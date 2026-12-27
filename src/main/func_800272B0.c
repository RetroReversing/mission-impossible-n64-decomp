#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_800862B0;

void func_800272B0(s32 arg0) {
    u8 var_v0;

    if (arg0 & 0xFF) {
        var_v0 = D_800862B0 | 2;
    } else {
        var_v0 = D_800862B0 & 0xFD;
    }
    D_800862B0 = var_v0;
}
