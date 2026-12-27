#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80056F28(void *, s32);
void func_80056FAC(void *, s32, s32);
s32 func_80056FC0(char *);
extern s32 D_8008C510;
extern s32 D_8008C514;
extern s32 D_8008C518;
extern s8 D_800A9658;

s32 func_8005B55C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;

    if (func_80056F28(&D_800A9658, arg0) == 0) return 0;
    {
        i = 0;
        while (i < func_80056FC0(&D_800A9658)) {
            func_80056FAC(&D_800A9658, i, 0);
            i += 1;
        }
        D_8008C510 = arg1;
        D_8008C514 = arg2;
        D_8008C518 = arg3;
        return 1;
    }
    return 0;
}

