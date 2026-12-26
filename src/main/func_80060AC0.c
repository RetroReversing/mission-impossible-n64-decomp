#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_800604D4 (matched), with its names changed by decompdecomp */
s16 func_800629E0(s32, s32);
s32 func_8005A820(s32, s16);
s32 func_80062718(s32);
s32 func_80062734(char *);
void func_80004640(s32, s32, s16);

void func_80060AC0(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s0_2;
    s32 temp_s0_3;

    temp_s0 = func_80062734(*(char **)((s8 *)arg0 + 0xAC));
    temp_s2 = func_80062718(func_8005A820(temp_s0, func_800629E0(arg1, 2)));
    temp_s0_2 = func_80062734(*(char **)((s8 *)arg0 + 0xAC));
    temp_s0_3 = func_80062718(func_8005A820(temp_s0_2, func_800629E0(arg1, 3)));
    func_80004640(temp_s2, temp_s0_3, func_800629E0(arg1, 4));
}

