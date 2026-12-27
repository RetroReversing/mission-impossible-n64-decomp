#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 fadeAlpha;
extern s32 fadeStep;

void func_800331E0(s32 arg0) {
    fadeAlpha = (f32) (arg0 & 0xFF);
    fadeStep = 0;
}

