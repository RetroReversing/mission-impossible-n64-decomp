#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8000EB14();
s32 func_800629E0();

void func_8005E50C(s32 arg0, s32 arg1) {
    func_8000EB14(func_800629E0(arg1, 2) & 0xFF);
}
