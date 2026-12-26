#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8005A820(s32, s32);
s32 func_80062718(void *);
int func_80062734(char *);
s16 func_800629E0(void *, s32);
void func_80003A48(s32, f32 *);

void func_8005E848(void *arg0, s32 arg1) {
    f32 sp10[3];
    s32 temp_s0;
    s32 temp_s0_2;

    temp_s0 = func_80062734(*(s8 **)((s8 *)arg0 + 0xAC));
    temp_s0_2 = func_80062718((void *) func_8005A820(temp_s0, (s32) func_800629E0(arg1, 2)));
    sp10[0] = (f32) func_800629E0(arg1, 3);
    sp10[1] = (f32) func_800629E0(arg1, 4);
    sp10[2] = (f32) func_800629E0(arg1, 5);
    func_80003A48(temp_s0_2, sp10);
}
