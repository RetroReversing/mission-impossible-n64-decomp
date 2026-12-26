#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80056EEC(void *, s32);
int func_80056F14(char *);
s32 func_80062614(void *);

s32 func_8005A78C(s32 arg0, s32 arg1) {
    s32 var_s0;
    s8 *temp_s1;

    temp_s1 = arg0 + 0x24;
    var_s0 = 0;
    while ((var_s0 < func_80056F14(temp_s1)) && ((func_80056EEC(temp_s1, var_s0) == 0) || (func_80062614(func_80056EEC(temp_s1, var_s0)) != arg1))) {
        var_s0 += 1;
    }
    return (var_s0 == func_80056F14(temp_s1)) ? 0 : var_s0 + 1;
}

