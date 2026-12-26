#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u16 D_8008C530[];

static inline f32 arccos(f32 a) {
    if (a < -1.0f) {
        a = -1.0f;
    } else if (a > 1.0f) {
        a = 1.0f;
    }
    if (a < 0.0f) {
        return 3.14159265358979323846 - D_8008C530[(u16)(u32)(-a * 4095.0f)] * (1.0 / 32767.0);
    }
    return D_8008C530[(u16)(u32)(a * 4095.0f)] * (1.0 / 32767.0);
}

f32 func_80066FAC(f32 arg0, f32 arg1) {
    f32 v;

    if (arg1 == 0.0f && arg0 == 0.0f) {
        return 0.0f;
    }
    v = arccos(arg1 / __builtin_sqrtf(arg1 * arg1 + arg0 * arg0));
    if (arg0 < 0.0f) {
        v = -v;
    }
    return v;
}

