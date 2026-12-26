#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8005A820(s32 a, s16 b);
s32 func_80062718(s32 a);
s32 func_80062734(void *a);
s16 func_800629E0(s32 a, s32 b);
void *func_80046710(void *a, u16 b);
s32 func_80003E4C(s32 a, u16 *b, s16 c);
extern void *D_800A98CC;

void func_80060C98(void *arg0, s32 arg1) {
    u16 sp10[3];
    s32 temp_s0;
    s32 temp_s0_2;
    u8 *temp_v0;

    temp_s0 = func_80062734(*(void **)((s8 *)arg0 + 0xAC));
    temp_s0_2 = func_80062718(func_8005A820(temp_s0, func_800629E0(arg1, 2)));
    temp_v0 = func_80046710(D_800A98CC, func_800629E0(arg1, 3));
    sp10[0] = *(u16 *)(temp_v0 + 2);
    sp10[1] = *(u16 *)(temp_v0 + 4);
    sp10[2] = *(u16 *)(temp_v0 + 6);
    func_80003E4C(temp_s0_2, sp10, func_800629E0(arg1, 4));
}

