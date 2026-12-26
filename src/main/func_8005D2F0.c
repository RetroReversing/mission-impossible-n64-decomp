#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800025CC(void *, s32);
s32 func_800025F0(void *, s32);
s32 func_800025DC(s32, s32);
s32 func_8000C090(s32);
s32 func_80021B54(s32, s32);
s32 func_8005A820(s32, s32);
s32 func_80062718(s32);
int func_80062734(char *);
s16 func_800629E0(s32, s32);
extern u8 *D_800A9238;

void func_8005D2F0(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v0;
    u8 *temp_v1_2;
    u8 temp_v1;

    temp_s0 = func_80062734(*(s8 **)((s8 *)arg0 + 0xAC));
    temp_v0 = func_80062718(func_8005A820(temp_s0, (s32) func_800629E0(arg1, 2)));
    if ((temp_v0 != 0) && !(func_800025F0((void *) temp_v0, 0x20) & 0xFF)) {
        temp_v1 = *(u8 *)(temp_v0 + 0x12);
        if (temp_v1 == 0) {
            temp_v1_2 = D_800A9238 + (func_8000C090(temp_v0 + 0x18) & 0xFFFF);
            *temp_v1_2 &= 0xFB;
        } else if (temp_v1 == 1) {
            func_80021B54(*(s32 *)(temp_v0 + 4), 0);
        }
        func_800025DC(temp_v0, 2);
        func_800025CC((void *) temp_v0, 0x20);
    }
}

