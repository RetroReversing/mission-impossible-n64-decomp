#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getFrameCount(void);
extern s32 osTvType;
extern s32 camLastFrameCount;

/* Divides value by the frames elapsed since camLastFrameCount (PAL frames scaled by 1.2), with the divisor and result clamped to at least 1. */ s16 divideByFrameDelta(s16 value) {
    u32 divisor;
    u32 elapsed;
    s16 result;
    elapsed = getFrameCount() - camLastFrameCount;
    if (osTvType != 0) {
        divisor = elapsed;
    } else {
        divisor = (f32) elapsed * 1.2;
    }
    if (divisor == 0) {
        divisor = 1;
    }
    result = value / (f32) divisor;
    if (result <= 0) {
        result = 1;
    }
    return result;
}

