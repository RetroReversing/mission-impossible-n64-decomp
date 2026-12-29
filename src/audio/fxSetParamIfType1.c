#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Stores value in the effect parameter only when the effect type is 1; always returns 0. */ s32 fxSetParamIfType1(s32 *param, s32 type, s32 value) {
    if (type == 1) {
        *param = value;
    }
    return 0;
}

