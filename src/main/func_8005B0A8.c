#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80056EEC(void *, s32); /* matched callee */
int func_80056F14(char *); /* matched callee */
int func_80062614(char *); /* matched callee */
s32 func_80062718(void *); /* matched callee */
s32 func_8005B0A8(s32 arg0, s32 arg1) {
    s32 var_s0;
    s8 *temp_s1;

    temp_s1 = arg0 + 0x24;
    var_s0 = 0;
loop_1:
    if ((var_s0 < func_80056F14(temp_s1)) && ((func_80056EEC(temp_s1, var_s0) == 0) || (func_80062718(func_80056EEC(temp_s1, var_s0)) != arg1))) {
        var_s0 += 1;
        goto loop_1;
    }
    if (var_s0 != func_80056F14(temp_s1)) {
        return func_80062614(func_80056EEC(temp_s1, var_s0));
    }
    return -1;
}

