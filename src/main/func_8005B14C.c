#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80056EEC(void *, s32);
int func_80056F14(char *);
int func_80062614(s32);
s32 func_800627DC(void *, s32);
void func_80057130(char *);
void func_8006273C(s32, s32);

void func_8005B14C(s32 arg0, u16 arg1, s32 arg2, s32 arg3) {
    s32 var_s0;
    s32 temp_s2;
    char *temp_s1;

    temp_s2 = arg1 & 0xFFFF;
    temp_s1 = (char *)(arg0 + 0x24);
    var_s0 = 0;
    while (var_s0 < func_80056F14(temp_s1) && (func_80056EEC(temp_s1, var_s0) == 0 || func_80062614(func_80056EEC(temp_s1, var_s0)) != temp_s2)) {
        var_s0++;
    }
    if (var_s0 == func_80056F14(temp_s1)) {
        func_80057130("SOOL Engine: impossible to access an interactor with an incorrect interactor number.");
    }
    func_8006273C(func_80056EEC(temp_s1, var_s0), arg2 & 0xFFFF);
    temp_s2 = arg1 & 0xFFFF;
    temp_s1 = (char *)(arg0 + 0x24);
    var_s0 = 0;
    while (var_s0 < func_80056F14(temp_s1) && (func_80056EEC(temp_s1, var_s0) == 0 || func_80062614(func_80056EEC(temp_s1, var_s0)) != temp_s2)) {
        var_s0++;
    }
    if (var_s0 == func_80056F14(temp_s1)) {
        func_80057130("SOOL Engine: impossible to access an interactor with an incorrect interactor number.");
    }
    *(s16 *)func_800627DC(func_80056EEC(temp_s1, var_s0), arg2 & 0xFFFF) = arg3;
}

