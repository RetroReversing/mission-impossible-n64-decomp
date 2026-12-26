#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8002727C(s32);
s32 func_8006C364(void);
void func_8000D014(s32, s32, s32);
extern s32 D_80000300;
extern s32 D_800A964C;
extern s32 D_800A9660;
extern s32 D_800A9688;

void func_80028528(void) {
    s32 temp_v0;

    func_8002727C(0);
    D_800A9660 = D_800A9688;
    temp_v0 = func_8006C364();
    if (D_80000300 != 0) {
        temp_v0 += 0x258;
    } else {
        temp_v0 += 0x1F4;
    }
    D_800A964C = temp_v0;
    func_8000D014(0x15, 0, 0);
}

