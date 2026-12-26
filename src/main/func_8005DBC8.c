#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80062718(void *);
int func_80062734(char *);
void func_8000F598(s32, s16, s16, s32);
void *func_8005A820(s32, s16);
s16 func_800629E0(s32, s32);

void func_8005DBC8(void *arg0, s32 arg1) {
    s32 temp_s0_2;
    s32 temp_s0;
    s32 temp_s2;
    s16 r4;

    temp_s0 = func_80062734(*(char **)((u8 *)arg0 + 0xAC));
    temp_s2 = func_80062718(func_8005A820(temp_s0, func_800629E0(arg1, 2)));
    temp_s0_2 = (s16)func_800629E0(arg1, 3);
    r4 = func_800629E0(arg1, 4);
    func_8000F598(temp_s2, (s16)temp_s0_2, r4, 1);
}

