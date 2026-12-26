#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80056F98(void *, s32);
void func_80056FAC(void *, s32, s32);
int func_80056FC0(char *);
void func_8005A510(s32, s32, s32);
void func_8005A5C8(s32);
s32 func_8006B790(s32);
void func_8006B8F8(s32);
extern s8 D_800A9658;

s32 func_8005B610(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = func_8006B790(0x2C);
    if (temp_v0 != 0) {
        func_8005A510(temp_v0, arg0, arg1);
        var_s0 = 0;
for (;;)
{
        if (var_s0 < func_80056FC0(&D_800A9658)) {
            if (func_80056F98(&D_800A9658, var_s0) != 0) {
                var_s0 += 1;
                continue;
            }
            func_80056FAC(&D_800A9658, var_s0, temp_v0);
        }
break;
}
        if (var_s0 != func_80056FC0(&D_800A9658)) {
            return var_s0 + 1;
        }
        func_8005A5C8(temp_v0);
        func_8006B8F8(temp_v0);
    }
    return 0;
}

