#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8005A820(s32, s16);
s32 func_80062718(s32);
s32 func_80062734(void *);
s32 func_8000D014(s32, s32, s32);
s16 func_800629E0(s32, s32);

s16 func_8005901C(void *arg0, s32 arg1) {
    s32 var_s2;
    s32 temp_s0;
    s32 first;
    if (func_800629E0(arg1, 2) == -1) {
        var_s2 = 0;
    } else {
        temp_s0 = func_80062734(*(void **)((s8 *)arg0 + 0xAC));
        var_s2 = func_80062718(func_8005A820(temp_s0, func_800629E0(arg1, 2)));
    }
    first = func_800629E0(arg1, 3) & 0xFFFF;
    return (s16)func_8000D014(first, var_s2, func_800629E0(arg1, 4) & 0xFFFF);
}
