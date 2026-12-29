#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void radarGetBlipPos(s16, u16 *, u16 *);
s32 radarLoadBlip(s16);
s32 radarCenterBlip(s16);
s32 radarGetBlipEntry(s16, s32, void *);

/* Refreshes the radar blip for obj: loads its bank, recenters the blip, and sets obj's position and offsets from the blip's bounds. When halve is set, the sizes are halved. */ void radarUpdateBlip(void *obj, s32 halve) {
    u16 blipX;
    u16 blipY;
    s32 offX;

    radarLoadBlip(*(s16 *)((s8 *)obj + 0));
    radarCenterBlip(*(s16 *)((s8 *)obj + 0));
    radarGetBlipPos(*(s16 *)((s8 *)obj + 0), &blipX, &blipY);
    radarGetBlipEntry(*(s16 *)((s8 *)obj + 0), 0, (s8 *)obj + 0x10);
    *(u16 *)((s8 *)obj + 0x1A) = blipX;
    offX = (u16) (**(u16 **)((s8 *)obj + 0x10) - blipX);
    *(u16 *)((s8 *)obj + 0x1C) = blipY;
    *(u16 *)((s8 *)obj + 0x14) = ((u16) offX);
    *(u16 *)((s8 *)obj + 0x16) = (u16) ((*(u16 **)((s8 *)obj + 0x10))[1] - blipY);
    if (halve & 0xFF) {
        *(u16 *)((s8 *)obj + 0x1A) = (u16) ((s32) (*(u16 *)((s8 *)obj + 0x1A) << 0x10) >> 0x11);
        *(u16 *)((s8 *)obj + 0x14) = (u16) ((s32) (*(u16 *)((s8 *)obj + 0x14) << 0x10) >> 0x11);
        *(u16 *)((s8 *)obj + 0x1C) = (u16) ((s32) (*(u16 *)((s8 *)obj + 0x1C) << 0x10) >> 0x11);
        *(u16 *)((s8 *)obj + 0x16) = (u16) ((s32) (*(u16 *)((s8 *)obj + 0x16) << 0x10) >> 0x11);
    }
}

