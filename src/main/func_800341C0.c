#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800341C0(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s32 arg6, s32 arg7) {
    s32 var_v0;
    int temp ;

    if (arg2 < arg4) {
        var_v0 = 0;
    } else if ((s16) arg6 < arg0) {
        var_v0 = 0;
    } else if ((s16) arg5 > arg3) {
        var_v0 = 0;
    } else {
        { do { temp = (s16) arg7; } while (0); }
        var_v0 = temp >= arg1;
    }
    return var_v0;
}

