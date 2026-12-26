#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80093EF4;

void func_8003C984(s32 arg0) {

    D_80093EF4 = (arg0 & 0xFF) ? (s32) (D_80093EF4 | 0x400000) : (s32) (D_80093EF4 & 0xFFBFFFFF);
}

