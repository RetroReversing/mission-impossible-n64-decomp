#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"

s32 func_800470A4(f64 arg0) {
    f64 t;
    f64 u;
    s32 a;
    s32 b;

    t = arg0;
    arg0 = arg0 + 135.0;
    if (arg0 >= 360.0) {
        arg0 -= 360.0;
    }
    if ((arg0 >= 0.0) & (arg0 <= 90.0)) {
        return 2;
    }
    arg0 = t + -45.0;
    if (arg0 >= 360.0) {
        arg0 -= 360.0;
    }
    return (arg0 >= 0.0) & (arg0 <= 90.0);
}

