#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 arccosTable[];

static inline f32 arccos(f32 a) {
    if (a < -1.0f) {
        a = -1.0f;
    } else if (a > 1.0f) {
        a = 1.0f;
    }
    if (a < 0.0f) {
        return 3.14159265358979323846 - arccosTable[(u16)(u32)(-a * 4095.0f)] * (1.0 / 32767.0);
    }
    return arccosTable[(u16)(u32)(a * 4095.0f)] * (1.0 / 32767.0);
}

/* Returns the angle in radians of the XZ vector (dx, dz), measured from +Z toward +X, using an arccos lookup table. */ f32 atan2Rad(f32 dx, f32 dz) {
    f32 angle;

    if (dz == 0.0f && dx == 0.0f) {
        return 0.0f;
    }
    angle = arccos(dz / __builtin_sqrtf(dz * dz + dx * dx));
    if (dx < 0.0f) {
        angle = -angle;
    }
    return angle;
}

