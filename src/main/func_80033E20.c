#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern f64 D_80091910;

s32 func_80033E20(f32 arg0) {
    s32 var_v0;

    if (arg0 >= 337.5f || arg0 < 22.5f) {
        return 8;
    }
    if (arg0 >= 292.5f) {
        return 4;
    }
    if (arg0 >= 247.5f) {
        return 2;
    }
    if (arg0 >= 202.5f) {
        return 1;
    }
    if (D_80091910 <= (f64) arg0) {
        return 0x80;
    }
    if (arg0 >= 112.5f) {
        return 0x40;
    }
    if (arg0 >= 67.5f) {
        return 0x20;
    }
    return 0x10;
}

