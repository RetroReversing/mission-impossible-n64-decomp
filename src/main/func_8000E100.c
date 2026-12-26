#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u16 func_8006E530();                                /* extern */
extern u16 D_800939D0;
extern s16 D_800939D2;

void func_8000E100(void) {
    u16 temp_v0;
    u16 temp_v1;

    temp_v0 = func_8006E530();
    temp_v1 = D_800939D0;
    D_800939D0 = temp_v0;
    D_800939D2 = temp_v0 & ~temp_v1;
}

