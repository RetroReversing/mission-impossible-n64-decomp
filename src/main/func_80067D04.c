#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 func_80067D04(f32 arg0) {
    f32 var_fv0;

    var_fv0 = arg0;
    if (var_fv0 >= 360.0f) {
        do {
            var_fv0 -= 360.0f;
        } while (var_fv0 >= 360.0f);
    }
    if (var_fv0 < 0.0f) {
        do {
            var_fv0 += 360.0f;
        } while (var_fv0 < 0.0f);
    }
    return var_fv0;
}

