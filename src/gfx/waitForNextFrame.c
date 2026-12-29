#include "common.h"

extern volatile s32 gfxFrameCount;

/* Busy-waits until gfxFrameCount changes, i.e. until the next video frame. */ void waitForNextFrame(void) {
    s32 startFrame;
    startFrame = gfxFrameCount;
    do {
    } while (startFrame == gfxFrameCount);
}
