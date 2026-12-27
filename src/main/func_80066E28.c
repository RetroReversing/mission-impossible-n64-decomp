#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u16 D_8008C530[];
extern f64 D_80092B38;
extern f64 D_80092B40;
extern f64 D_80092B48;
extern f64 D_80092B50;

f32 func_80066E28(f32 arg0) {
    if (arg0 < -1.0f) {
        arg0 = -1.0f;
    } else if (arg0 > 1.0f) {
        arg0 = 1.0f;
    }
    if (arg0 < 0.0f) {
        return D_8008C530[(u16)(u32)(-arg0 * 4095.0f)] * D_80092B38 + D_80092B40;
    }
    return D_80092B50 - D_8008C530[(u16)(u32)(arg0 * 4095.0f)] * D_80092B48;
}

