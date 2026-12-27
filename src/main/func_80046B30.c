#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 splitTolerance;
extern s16 D_8009600C;

void func_80046B30(s16 arg0, s16 arg1) {
    D_8009600C = arg0;
    splitTolerance = arg1;
}
