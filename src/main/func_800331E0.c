#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_80093CC0;
extern s32 D_80093CC4;

void func_800331E0(s32 arg0) {
    D_80093CC0 = (f32) (arg0 & 0xFF);
    D_80093CC4 = 0;
}
