#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8005A820(s32 a, s16 b);
s32 func_80062718(s32 a);
s32 func_80062734(void *a);
s16 func_800629E0(s32 a, s32 b);
void func_8000D784(s32 a, s32 b);

void func_800608DC(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 temp_s0;

    if (func_800629E0(arg1, 2) == -1) {
        var_s0 = 0;
    } else {
        temp_s0 = func_80062734(*(void **)((s8 *)arg0 + 0xAC));
        var_s0 = func_80062718(func_8005A820(temp_s0, func_800629E0(arg1, 2)));
    }
    func_8000D784(var_s0, func_800629E0(arg1, 3) & 0xFF);
}

