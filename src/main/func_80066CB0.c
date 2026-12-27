#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u16 D_8008C530[];

extern f64 D_80092B20;
extern f64 D_80092B28;
extern f64 D_80092B30;
f32 func_80066CB0(f32 arg0) {
    if (arg0 < -1.0f) {
        arg0 = -1.0f;
    } else if (arg0 > 1.0f) {
        arg0 = 1.0f;
    }
    if (arg0 < 0.0f) {
        return D_80092B28 - D_8008C530[(u16)(u32)(-arg0 * 4095.0f)] * D_80092B20;
    }
    return D_8008C530[(u16)(u32)(arg0 * 4095.0f)] * D_80092B30;
}

