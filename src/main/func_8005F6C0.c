#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8005A820(s32, s32);
s32 func_80062718(void *);
int func_80062734(char *);
s32 func_80028B98(s32, s16 *, s16 *);
s16 func_800629E0(s32, s32);

void func_8005F6C0(void *arg0, s32 arg1) {
    s16 sp10[3];
    s16 sp18[3];
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = func_80062734(*(char **)((s8 *)arg0 + 0xAC));
    temp_s0_2 = func_80062718((void *) func_8005A820(temp_s0, (s16) func_800629E0(arg1, 2)));
    sp10[0] = func_800629E0(arg1, 3);
    sp18[0] = func_800629E0(arg1, 4);
    sp10[1] = func_800629E0(arg1, 5);
    sp18[1] = func_800629E0(arg1, 6);
    sp10[2] = func_800629E0(arg1, 7);
    sp18[2] = func_800629E0(arg1, 8);
    func_80028B98(temp_s0_2, sp10, sp18);
}

