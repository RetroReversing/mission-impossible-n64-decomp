#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 arccosTable[];

extern f64 arccosScaleNegSide;
extern f64 mathPi;
extern f64 arccosScale;

/* Arccosine of x (clamped to [-1, 1]) in radians, looked up from a 4096-entry table. */
f32 fastArccos(f32 x) {
    if (x < -1.0f) {
        x = -1.0f;
    } else if (x > 1.0f) {
        x = 1.0f;
    }
    if (x < 0.0f) {
        return mathPi - arccosTable[(u16)(u32)(-x * 4095.0f)] * arccosScaleNegSide;
    }
    return arccosTable[(u16)(u32)(x * 4095.0f)] * arccosScale;
}

