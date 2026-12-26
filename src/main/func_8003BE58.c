#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80035D64(void); /* matched callee */
extern s8 D_80089350;
extern s16 D_80089352;
extern s8 D_80089354;

void func_8003BE58(void) {
    D_80089350 = 0;
    D_80089352 = 0;
    D_80089354 = 0;
    func_80035D64();
    D_80089352 = 2;
}
