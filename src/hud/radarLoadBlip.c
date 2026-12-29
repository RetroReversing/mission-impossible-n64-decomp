#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 data; s32 lastFrame; s32 unk8; } RadarBlipSlot;
s32 *getBankInfo(void *, u32);
s32 getFrameCount(void);
s32 loadBank(void *, s16);
void osWritebackDCache(s32, s32);
extern void *radarBlipBank;
extern RadarBlipSlot *radarBlipSlots;

/* Marks the blip slot as used this frame and loads its bank buffer if it is not loaded yet. */
void radarLoadBlip(s16 blipIndex) {
    radarBlipSlots[blipIndex].lastFrame = getFrameCount();
    if (radarBlipSlots[blipIndex].data == 0) {
        radarBlipSlots[blipIndex].data = loadBank(radarBlipBank, blipIndex);
        osWritebackDCache(radarBlipSlots[blipIndex].data, *getBankInfo(radarBlipBank, blipIndex));
    }
}
