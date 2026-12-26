#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8005A820(s32, s16);
s32 func_80062718(s32);
s32 func_80062734(char *);
s32 func_8000F7A0(s32, s16, s16, s16, s16);
s32 func_800629E0(s32, s32);

void func_8005DC64(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s4;

    temp_s0 = func_80062734(*(s8 **)((s8 *)arg0 + 0xAC));
    temp_s4 = func_80062718(func_8005A820(temp_s0, func_800629E0(arg1, 2)));
    func_8000F7A0(temp_s4, func_800629E0(arg1, 3), func_800629E0(arg1, 4), func_800629E0(arg1, 5), func_800629E0(arg1, 6));
}

