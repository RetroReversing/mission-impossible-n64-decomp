#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80062718(void *);
s32 func_8000382C(void *, s16, s16);
s16 func_8005A12C(void *);
s32 func_800629E0(s32, s32);

void func_8005C684(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = (s16) func_800629E0(arg1, 2);
    temp_s0_2 = (s16) func_800629E0(arg1, 3);
    func_8000382C(arg0, temp_s0, temp_s0_2);
    temp_s0_2 = func_80062718(arg0);
    *(s32 *)(temp_s0_2 + 0x50) = (s32) func_8005A12C(arg0);
}

