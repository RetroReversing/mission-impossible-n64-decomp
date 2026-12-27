#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_800939D8;

void func_8000E31C(s8 arg0) {
    s16 temp_v0;

    temp_v0 = D_800939D8 + arg0;
    if (temp_v0 >= 2) {
        D_800939D8 = 0;
        return;
    }
    if (temp_v0 < 0) {
        D_800939D8 = 1;
        return;
    }
    D_800939D8 = (u16) temp_v0;
}

