#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000D5B0(s32);
void func_8006FA68(s32, s32);
extern s8 D_80086234;
extern s32 D_800938E8;

void func_8000D73C(s32 arg0, s32 arg1) {
    func_8000D5B0(arg0 & 0xFFFF);
    if (D_800938E8 != 0) {
        func_8006FA68(D_800938E8, arg1 & 0xFF);
    }
    D_80086234 = arg1;
}

