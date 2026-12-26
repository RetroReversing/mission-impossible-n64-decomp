#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_80060098 (matched), with its names changed by decompdecomp */
s16 func_800629E0(s32, s32);
s32 func_8005A820(s32, s16);
s32 func_80062718(s32);
s32 func_80062734(char *);
s32 func_80003E4C(s32, s16 *, s16);

void func_80060148(void *arg0, s32 arg1) {
    s16 sp10[3];
    s32 temp_s0;
    s32 temp_s0_2;

    sp10[0] = func_800629E0(arg1, 3);
    sp10[1] = func_800629E0(arg1, 4);
    sp10[2] = func_800629E0(arg1, 5);
    temp_s0 = func_80062734(*(char **)((s8 *)arg0 + 0xAC));
    temp_s0_2 = func_80062718(func_8005A820(temp_s0, func_800629E0(arg1, 2)));
    func_80003E4C(temp_s0_2, sp10, func_800629E0(arg1, 6));
}

