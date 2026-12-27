#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 listGet(void *, s32); /* matched callee */
int listCount(char *); /* matched callee */
int taskIdOf(char *); /* matched callee */
s32 getActor(void *); /* matched callee */
s32 func_8005B0A8(s32 arg0, s32 arg1) {
    s32 var_s0;
    s8 *temp_s1;

    temp_s1 = arg0 + 0x24;
    var_s0 = 0;
loop_1:
    if ((var_s0 < listCount(temp_s1)) && ((listGet(temp_s1, var_s0) == 0) || (getActor(listGet(temp_s1, var_s0)) != arg1))) {
        var_s0 += 1;
        goto loop_1;
    }
    if (var_s0 != listCount(temp_s1)) {
        return taskIdOf(listGet(temp_s1, var_s0));
    }
    return -1;
}

