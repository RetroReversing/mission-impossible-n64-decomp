#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8003CE08();
s32 func_800629E0();

void func_800609A8(s32 arg0, s32 arg1) {
    func_8003CE08(func_800629E0(arg1, 2) & 0xFFFF, 0);
}
