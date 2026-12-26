#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8000EF90();
s32 func_8000F0F0();
s16 func_800629E0();

void func_8005D95C(s32 arg0, s32 arg1) {
    if ((func_800629E0(arg1, 2) << 0x10) != 0) {
        func_8000EF90(func_800629E0(arg1, 3));
        return;
    }
    func_8000F0F0(func_800629E0(arg1, 3) & 0xFFFF);
}

