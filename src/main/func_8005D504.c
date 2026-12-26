#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80062734(char *);
s32 func_8005A820(s32, s32);
s32 func_80062718(void *);
s16 func_800629E0(s32, s32);
s32 func_80046710(void *, s32);
f32 func_80066FAC(f32, f32);
f32 func_80067D04(f32);
s32 func_80003C28(s32, s16, s16);
extern void *D_800A98CC;
void func_8005D504(void *arg0, s32 arg1) {
    f32 sp10[3];
    s32 temp_s0;
    s32 temp_s0_2;
    s16 *rec;
    f32 temp_fs0;

    temp_s0 = func_80062734(*(char **)((u8 *)arg0 + 0xAC));
    temp_s0_2 = func_80062718((void *) func_8005A820(temp_s0, func_800629E0(arg1, 2)));
    rec = (s16 *) func_80046710(D_800A98CC, (u16) func_800629E0(arg1, 3));
    sp10[0] = rec[1];
    sp10[2] = rec[3];
    temp_fs0 = -(func_80066FAC(*(f32 *)((u8 *)temp_s0_2 + 0x20) - sp10[2], *(f32 *)((u8 *)temp_s0_2 + 0x18) - sp10[0]) * 180.0f / 3.14159265358979323846);
    temp_fs0 -= 90.0f;
    func_80067D04(temp_fs0);
    func_80003C28(temp_s0_2, (s16) (s32) temp_fs0, func_800629E0(arg1, 4));
}

