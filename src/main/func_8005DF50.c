#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8005A820(s32, s16);
s32 func_80062718(s32);
s32 func_80062734(void *);
s32 func_800108F0(s16, s32, s32);
s16 func_800629E0(s32, s32);
void func_8005DF50(void *arg0, s32 arg1) {
    s16 a;
    s32 b, c, d;
    a = func_800629E0(arg1, 2);
    b = func_80062734(*(void **)((s8 *)arg0 + 0xAC));
    c = func_80062718(func_8005A820(b, func_800629E0(arg1, 3)));
    d = func_80062734(*(void **)((s8 *)arg0 + 0xAC));
    func_800108F0(a, c, func_80062718(func_8005A820(d, func_800629E0(arg1, 4))));
}
