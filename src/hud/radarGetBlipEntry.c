#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct RadarBlipHdr { u16 count; u16 flags; s32 off[1]; } RadarBlipHdr;
typedef struct RadarBlipSlot { RadarBlipHdr *hdr; s32 p4; s32 p8; } RadarBlipSlot;
extern RadarBlipSlot *radarBlipSlots;

/* Points entryOut at entry entryIndex of a slot's blip table, or NULL when it is out of range.
 * Flag bits 0x30 shift the index by one. */
void radarGetBlipEntry(s16 slotIndex, s32 entryIndex, void **entryOut) {
    RadarBlipSlot *slot;
    RadarBlipHdr *hdr;
    u16 n;
    s32 *offsets;

    slot = &radarBlipSlots[slotIndex];
    hdr = slot->hdr;
    n = entryIndex;
    if (hdr->flags & 0x30) n++;
    offsets = hdr->off;
    if (hdr->count >= n) *entryOut = (u8 *)hdr + offsets[n];
    else *entryOut = NULL;
}

