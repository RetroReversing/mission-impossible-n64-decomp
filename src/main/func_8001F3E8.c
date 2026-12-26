#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800A9228;
extern s32 D_800A922C;

s32 func_8001F3E8(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a1;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a0 <= 0) {
        var_a0 = 1;
    }
    if (var_a1 <= 0) {
        var_a1 = 1;
    }
    if (var_a0 >= D_800A9228) {
        var_a0 = D_800A9228 - 1;
    }
    if (var_a1 >= D_800A922C) {
        var_a1 = D_800A922C - 1;
    }
    return (var_a1 * D_800A9228) + var_a0;
}

