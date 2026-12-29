#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getFrameCount(void);
extern s32 osTvType;
extern s32 playerRecoverFrame;
extern s32 playerFlags;

/* Sets the player's recover flag (0x4000), clears flag 8, and stores the frame when recovery ends: 10 frames on NTSC, 12 on PAL. */ void startPlayerRecover(void) {
    s32 frame;
    s32 deadline;
    s32 clearMask = ~8;

    playerFlags = (playerFlags & clearMask) | 0x4000;
    frame = getFrameCount();
    if (osTvType != 0) {
        deadline = frame + 0xA;
    } else {
        deadline = frame + 0xC;
    }
    playerRecoverFrame = deadline;
}

