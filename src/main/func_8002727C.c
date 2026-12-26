#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_800862B0;

void func_8002727C(s32 arg0) {
    u8 var_v0;

    if (arg0 & 0xFF) {
        var_v0 = D_800862B0 | 4;
    } else {
        var_v0 = D_800862B0 & 0xFB;
    }
    D_800862B0 = var_v0;
}

