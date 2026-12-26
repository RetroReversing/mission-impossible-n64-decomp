#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_800862A0;

void func_8000EA9C(void) {
    D_800862A0 ^= 1;
}
