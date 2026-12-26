#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800566B0(s32, s16);
s32 func_80046778(s32);
s32 func_80068CF0(s32, s32);
extern s32 D_800A98C4;
extern s32 D_800A98CC;
extern s32 D_800BA8FC;

s32 func_8005A1D8(s32 arg0) {
    s32 ret;
    s32 temp;

    ret = 0;
    if (D_800A98C4 != 0) {
        func_800566B0(arg0, 2);
        temp = func_80068CF0(arg0, 3);
        D_800A98CC = temp;
        if (temp != 0) {
            func_80046778(temp);
            ret = 1;
            D_800BA8FC = func_80068CF0(arg0, 7);
            if (D_800BA8FC == 0) {
                return 0;
            }
        } else {
            return 0;
        }
    }
    return ret;
}

