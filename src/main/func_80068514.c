#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 func_80068514(f32 arg0, f32 arg1) {
    f32 var_fa1;

    var_fa1 = arg1 - arg0;
    if (var_fa1 > 180.0f) {
        var_fa1 -= 360.0f;
    }
    if (var_fa1 < -180.0f) {
        var_fa1 += 360.0f;
    }
    return var_fa1;
}

