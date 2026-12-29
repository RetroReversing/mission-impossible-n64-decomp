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
 * first halfword of the bank data once its ready bit (bit 0 of the second halfword) is set. */
u16 radarTouchBlip(s16 blipId) {
    RadarBlip *r;

    radarBlipSlots[blipId].lastFrame = getFrameCount();
    if (radarBlipSlots[blipId].bank == 0) {
        radarBlipSlots[blipId].bank = loadBank(radarBlipBank, blipId);
        osWritebackDCache(radarBlipSlots[blipId].bank, *getBankInfo(radarBlipBank, blipId));
    }
    r = &radarBlipSlots[blipId];
    if (((u16 *)r->bank)[1] & 1) {
        return *(u16 *)r->bank;
    }
    return 0;
}

