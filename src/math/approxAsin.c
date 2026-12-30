#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 arccosTable[];
extern f64 arccosScaleNeg;
extern f64 negHalfPi;
extern f64 arccosScalePos;
extern f64 kHalfPi;

/* Approximates asin(x) in radians: clamps x to [-1, 1] and looks up arccos in arccosTable. */ f32 approxAsin(f32 x) {
    if (x < -1.0f) {
        x = -1.0f;
    } else if (x > 1.0f) {
        x = 1.0f;
    }
    if (x < 0.0f) {
        return arccosTable[(u16)(u32)(-x * 4095.0f)] * arccosScaleNeg + negHalfPi;
    }
    return kHalfPi - arccosTable[(u16)(u32)(x * 4095.0f)] * arccosScalePos;
}

