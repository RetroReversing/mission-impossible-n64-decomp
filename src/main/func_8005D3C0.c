#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80003B8C(void *, f32);
s32 func_8005A820(s32, s32);
s32 func_80062718(void *);
int func_80062734(char *);
f32 func_80067D04(f32);
s32 func_80003C28(s32, s16, s16);
s16 func_800629E0(s32, s32);
f32 func_80066FAC(f32, f32);
extern f64 D_80092638;

void func_8005D3C0(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    void *temp_v0;
    f32 temp_fs0;
    s16 temp_v0_2;

    temp_s0 = func_80062734(*(char **)((u8 *)arg0 + 0xAC));
    temp_s1 = func_80062718(func_8005A820(temp_s0, (s32) func_800629E0(arg1, 2)));
    temp_s0_2 = func_80062734(*(char **)((u8 *)arg0 + 0xAC));
    temp_v0 = (void *) func_80062718(func_8005A820(temp_s0_2, (s32) func_800629E0(arg1, 3)));
    temp_fs0 = (f32) -((f64) (func_80066FAC(*(f32 *)((u8 *)temp_s1 + 0x20) - *(f32 *)((u8 *)temp_v0 + 0x20), *(f32 *)((u8 *)temp_s1 + 0x18) - *(f32 *)((u8 *)temp_v0 + 0x18)) * 180.0f) / D_80092638);
    temp_fs0 -= 90.0f;
    func_80067D04(temp_fs0);
    temp_v0_2 = func_800629E0(arg1, 4);
    if (temp_v0_2 == 0) {
        func_80003B8C((void *) temp_s1, temp_fs0);
        return;
    }
    func_80003C28(temp_s1, (s16) (s32) temp_fs0, temp_v0_2);
}

