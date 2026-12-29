#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern volatile s32 gfxFrameCount;

/* Busy-waits until gfxFrameCount changes, i.e. until the next video frame. */ void waitForNextFrame(void) {
    s32 startFrame;
    startFrame = gfxFrameCount;
    do {
    } while (startFrame == gfxFrameCount);
}

