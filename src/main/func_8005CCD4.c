#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800025CC(void *, s32);
s32 func_800025F0(void *, s32);
s32 func_8005A820(s32, s32);
s8 func_800625DC(void *, s32);
s32 func_80062718(void *);
int func_80062734(char *);
s32 func_800536B0(s32, s16, s32);
s32 func_800627F4(void *, s32, s32);
s16 func_800629E0(s32, s32);

void func_8005CCD4(void *arg0, s32 arg1) {
    s32 temp_s0;
    void *temp_a0;
    void *temp_v0;

    temp_s0 = func_80062734(*(char **)((u8 *)arg0 + 0xAC));
    temp_v0 = (void *) func_80062718((void *) func_8005A820(temp_s0, (s32) func_800629E0(arg1, 2)));
    if (*(s32 *)((u8 *)temp_v0 + 4) != 0) {
        temp_a0 = *(void **)temp_v0;
        if ((temp_a0 != NULL) && ((func_800625DC(temp_a0, 1) << 0x18) == 0) && !(func_800025F0(temp_v0, 1) & 0xFF)) {
            func_800536B0(*(s32 *)((u8 *)temp_v0 + 4), func_800629E0(arg1, 3), 4);
            func_800627F4(*(void **)temp_v0, 8, 0);
            func_800025CC(temp_v0, 1);
            func_800627F4(*(void **)temp_v0, 1, 1);
        }
    }
}

