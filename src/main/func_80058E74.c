#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8005A820(s32, s32);
s32 func_80062718(s32);
int func_80062734(char *);
s16 func_8001DBA0(s32, s32, s32 *, s16);
s16 func_800629E0(s32, s32);

s16 func_80058E74(void *arg0, s32 arg1) {
    s32 sp10[4];
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s2;

    sp10[0] = 0;
    sp10[2] = 0;
    temp_s0_2 = func_80062734(*(s8 **)((s8 *)arg0 + 0xAC));
    temp_s2 = func_80062718(func_8005A820(temp_s0_2, (s32) func_800629E0(arg1, 2)));
    temp_s0_3 = func_80062734(*(s8 **)((s8 *)arg0 + 0xAC));
    temp_s0 = func_80062718(func_8005A820(temp_s0_3, (s32) func_800629E0(arg1, 3)));
    return func_8001DBA0(temp_s2, temp_s0, sp10, func_800629E0(arg1, 4));
}

