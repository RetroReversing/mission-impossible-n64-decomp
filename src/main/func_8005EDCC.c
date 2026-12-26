#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800025CC(void *, s32);
void func_800040A0(void *, s32);
s32 func_8005A820(s32, s32);
s32 func_80062718(void *);
int func_80062734(char *);
void func_800025DC(void *, s32);
s16 func_800629E0(s32, s32);

void func_8005EDCC(void *arg0, s32 arg1) {
    s32 t0;
    void *p;
    s32 r;

    t0 = func_80062734(*(char **)((s8 *)arg0 + 0xAC));
    r = func_800629E0(arg1, 2);
    p = (void *) func_80062718((void *) func_8005A820(t0, (s16) r));
    if (*(u8 *)((s8 *)p + 0x12) == 1) {
        if ((func_800629E0(arg1, 3) << 0x10) > 0) {
            func_800025CC(p, 0x80);
            return;
        }
        func_800025DC(p, 0x80);
        return;
    }
    func_800040A0(p, func_800629E0(arg1, 3) & 0xFF);
}

