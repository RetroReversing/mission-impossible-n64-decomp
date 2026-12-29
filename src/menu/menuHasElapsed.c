#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getFrameCount(void);
extern s32 osTvType;
extern s32 menuResetFrame;
/* Returns 1 once the given number of seconds has passed since menuResetFrame. Video timing is 50 frames a second on PAL (osTvType 0) and 60 otherwise. */
s32 menuHasElapsed(s16 seconds) {
    s32 frames;

    frames = getFrameCount();
    if (osTvType == 0) {
        return (frames - menuResetFrame) / 50 >= seconds;
    }
    return (frames - menuResetFrame) / 60 >= seconds;
}
