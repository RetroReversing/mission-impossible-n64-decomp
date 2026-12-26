#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_80096012;
extern s8 D_80096013;
extern s8 D_80096014;

void func_80046B5C(s8 arg0, s8 arg1, s8 arg2) {
    D_80096012 = arg0;
    D_80096013 = arg1;
    D_80096014 = arg2;
}
