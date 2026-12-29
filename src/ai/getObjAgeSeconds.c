#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getFrameCount(void);
extern s32 osTvType;

/**
 * Seconds elapsed since an object was created, timed by the TV-standard frame rate.
 */
s16 getObjAgeSeconds(void *obj) {
    s32 elapsedFrames;

    elapsedFrames = getFrameCount() - *(s32 *)((s8 *)obj + 0x70);
    return (osTvType == 0) ? (s16) (elapsedFrames / 50) : (s16) (elapsedFrames / 60);
}

