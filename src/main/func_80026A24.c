#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8006C364(void); /* matched callee */
extern s32 D_80000300;
extern s32 D_800A9278;

void func_80026A24(void) {
    s32 var_v0;

    if (D_80000300 != 0) {
        var_v0 = func_8006C364() + 0x12C;
    } else {
        var_v0 = func_8006C364() + 0xFA;
    }
    D_800A9278 = var_v0;
}

