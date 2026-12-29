#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getFrameCount(void);
extern s32 osTvType;
extern s32 timerBaseFrame;

/* Returns how many timer ticks have passed since timerBaseFrame: one tick every 5 frames on NTSC, every 6 on PAL. */ u32 getElapsedTimerTicks(void) {
    u32 ticks;

    if (osTvType == 0) {
        ticks = (u32)(getFrameCount() - timerBaseFrame) / 5u;
    } else {
        ticks = (u32)(getFrameCount() - timerBaseFrame) / 6u;
    }
    return ticks;
}

