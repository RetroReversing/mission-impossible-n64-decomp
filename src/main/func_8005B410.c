#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80056EEC(void *, s32);
int func_80056F14(char *);
int func_80062614(char *);
s32 func_8006255C(s32, s32);

s32 func_8005B410(s8 *arg0, s32 arg1, s32 arg2) {
    s32 key;
    s32 var_a1;
    s32 var_s0;
    s8 *temp_s1;

    key = arg1 & 0xFFFF;
    temp_s1 = arg0 + 0x24;
    var_s0 = 0;
    for (;;) {
        if (!(var_s0 < func_80056F14(temp_s1))) {
            break;
        }
        if (func_80056EEC(temp_s1, var_s0) == 0) {
            var_s0 += 1;
            continue;
        }
        if (func_80062614((char *) func_80056EEC(temp_s1, var_s0)) == key) {
            break;
        }
        var_s0 += 1;
    }
    if (var_s0 != func_80056F14(temp_s1)) {
        var_a1 = var_s0 + 1;
    } else {
        var_a1 = 0;
    }
    return func_8006255C(func_80056EEC(arg0 + 0x24, var_a1 - 1), arg2 & 0xFFFF) & 0xFFFF;
}

