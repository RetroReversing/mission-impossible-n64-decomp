#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80063A10(s32, s16, u8);
s32 func_80052400(s32, s32, s16 *, u8);
void func_800564D0(s32, s16, s16, s16, s16, u8, u8, u8, u8);
extern s16 D_80089314;
extern s16 D_8008931A;
extern s16 D_80089320;

s32 func_8003BA38(s32 arg0, s32 arg1, s16 *arg2, s16 *arg3, u8 *arg4) {
    switch (*arg2) {
    case 0:
        func_80063A10(arg0, D_80089314, 0xFF);
        func_80063A10(arg0, D_8008931A, 0xFF);
        func_80063A10(arg0, D_80089320, 0xFF);
func_80052400(arg0, arg1, arg3, *arg4);
        if (*arg4 > 0x80) { (*arg2)++; }
        (*arg4)++; break;
    case 1:
        func_80063A10(arg0, D_80089314, 0xFF);
        func_80063A10(arg0, D_8008931A, 0xFF);
        func_80063A10(arg0, D_80089320, 0xFF);
func_80052400(arg0, arg1, arg3, 0x80);
        break;
    case 5:
        func_80063A10(arg0, D_80089314, 0xFF);
        func_80063A10(arg0, D_8008931A, 0xFF);
        func_80063A10(arg0, D_80089320, 0xFF);
func_80052400(arg0, arg1, arg3, *arg4);
        func_800564D0(arg0, 0x26, 0x44, 0x11C, 0xBD, 0x1E, 0x1E, 0xFF, 0xCD - *arg4);
        if (*arg4 == 0) { return 1; } *arg4 -= 2; break;
    }
    return 0;
}

