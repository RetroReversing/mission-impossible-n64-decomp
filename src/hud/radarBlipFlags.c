#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 bank; s32 lastFrame; s32 unk8; } RadarBlip;
s32 *getBankInfo(void *, u32);
s32 getFrameCount(void);
s32 loadBank(void *, s16);
void osWritebackDCache(s32, s32);
extern void *radarBlipBank;
extern RadarBlip *radarBlipSlots;

/* Marks radar blip blipId as used this frame, loads its bank on first use, and returns the
 * second halfword of the bank data (its flags; bit 0 is the ready bit). */
u16 radarBlipFlags(s16 blipId) {
    RadarBlip *r;

    radarBlipSlots[blipId].lastFrame = getFrameCount();
    if (radarBlipSlots[blipId].bank == 0) {
        radarBlipSlots[blipId].bank = loadBank(radarBlipBank, blipId);
        osWritebackDCache(radarBlipSlots[blipId].bank, *getBankInfo(radarBlipBank, blipId));
    }
    r = &radarBlipSlots[blipId];
    return ((u16 *)r->bank)[1];
}
