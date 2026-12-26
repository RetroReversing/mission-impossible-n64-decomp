#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern f64 D_80092030;
extern f64 D_80092038;
extern f64 D_80092040;
extern f64 D_80092048;

s32 func_80046FC4(f64 arg0) {
    f64 x;
    s32 a;
    s32 b;
    s32 r;

    x = arg0;
    arg0 = arg0 + 45.0;
    if (arg0 >= D_80092038) {
        arg0 -= D_80092038;
    }
    a = 1;
    if (!(arg0 >= 0.0)) {
        a = 0;
    }
    b = 1;
    if (!(arg0 <= 90.0)) {
        b = 0;
    }
    r = 1;
    if (!(!(a & b))) {
        return r;
    }
    arg0 = (x - D_80092048);
    arg0 += 45.0;
    if (arg0 >= D_80092038) {
        arg0 -= D_80092038;
    }
    a = 1;
    if (!(arg0 >= 0.0)) {
        a = 0;
    }
    b = 1;
    if (!(arg0 <= 90.0)) {
        b = 0;
    }
    r = (a & b) * 2;
    return r;
}

