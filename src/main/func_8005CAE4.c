#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_8005A820(s32, s32);
s32 func_80062718(void *);
int func_80062734(char *);
s8 func_800625DC(void *, s32);
s32 func_800025F0(void *, s32);
void func_800025CC(void *, s32);
void func_80053764(s32, s16, s32, s32);
void func_800627F4(void *, s32, s32);
s16 func_800629E0(s32, s32);

void func_8005CAE4(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 *p;

    temp_s0 = func_80062734(*(char **)((u8 *)arg0 + 0xAC));
    p = (s32 *)func_80062718((void *)func_8005A820(temp_s0, (s16)func_800629E0(arg1, 2)));
    if (p[1] != 0) {
        if (p[0] != 0 && (func_800625DC((void *)p[0], 1) << 24) == 0 && !(func_800025F0(p, 1) & 0xFF)) {
            func_80053764(p[1], (s16)func_800629E0(arg1, 3), 4, 10);
            func_800627F4((void *)p[0], 8, 0);
            func_800025CC(p, 1);
            func_800627F4((void *)p[0], 1, 1);
        }
    }
}

