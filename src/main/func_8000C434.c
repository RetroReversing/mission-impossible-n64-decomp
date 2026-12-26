#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800861B0;
extern s32 D_800861B4;
extern s32 D_800A9228;

s32 func_8000C434(s32 arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg1 & 0xFFFF;
    if (((arg0 & 0xFFFF) >= D_800861B0) || (temp_a1 >= D_800861B4)) {
        return 0;
    }
    return (arg0 + (temp_a1 * D_800A9228)) & 0xFFFF;
}

