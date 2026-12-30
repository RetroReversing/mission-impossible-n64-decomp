#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 cordicAtanVectoring(u64,u64,f64 *);
u64 doubleToFix64(f64);
extern f64 gAtanTinyThreshold,gAtanRatioLimit,gAtanFixedScale,gAtanFixedScale2p60;
/* Arctangent of x: CORDIC vectoring on a range-reduced fixed-point ratio, then sign restored. */
f64 atan(f64 x) {
    f64 angle;
    s32 sign;
    u64 fixedX, fixedY;
    f64 threshold;

    if (x < 0.0) {
        x = -x;
        sign = -1;
    } else {
        sign = 1;
    }
    threshold = gAtanTinyThreshold;
    if (threshold < x) {
        f64 ratio = gAtanRatioLimit;
        if (x >= ratio) {
            fixedY = 0x1000000000000000ULL;
            ratio /= x;
            threshold = gAtanFixedScale;
            fixedX = doubleToFix64(ratio * threshold);
        } else {
            fixedX = 0x1000000000000000ULL;
            fixedY = doubleToFix64(x * gAtanFixedScale2p60);
        }
        cordicAtanVectoring(fixedX, fixedY, &angle);
    } else {
        angle = x;
    }
    {
        f64 result = angle;
        if (sign < 0) {
            result = -result;
        }
        return result;
    }
}

