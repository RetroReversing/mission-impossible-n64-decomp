#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 pendingImageWaitSecs;
extern s8 pendingParamsFlag;
extern s16 pendingImageY;
extern s16 pendingImageX;
extern s16 pendingImageId;

/* Stores four 16-bit parameters for a later step and sets the pending flag pendingParamsFlag to 1. */ void storePendingParams(s16 p0, s16 p1, s16 p2, s16 p3) {
    pendingParamsFlag = 1;
    pendingImageId = p0;
    pendingImageWaitSecs = p1;
    pendingImageX = p2;
    pendingImageY = p3;
}

