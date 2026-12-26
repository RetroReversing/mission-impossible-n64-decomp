#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8005A820(s32 a, s32 b);
s32 func_80062718(s32 a);
s32 func_80062734(void *a);
s16 func_800629E0(s32 a, s32 b);
void func_80003B8C(void *a, f32 b);
void func_800025DC(void *a, s32 b);

void func_8005CE38(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = func_80062734(*(void **)((s8 *)arg0 + 0xAC));
    temp_v0 = func_80062718(func_8005A820(temp_s0, (s32) func_800629E0(arg1, 2)));
    if (temp_v0 != 0) {
        *(s32 *)((s8 *)temp_v0 + 0x48) = 0;
        *(s32 *)((s8 *)temp_v0 + 0x40) = 0;
        *(s16 *)((s8 *)temp_v0 + 0x32) = 0;
        func_800025DC((void *)temp_v0, 4);
        func_80003B8C((void *)temp_v0, (f32) func_800629E0(arg1, 3));
    }
}

