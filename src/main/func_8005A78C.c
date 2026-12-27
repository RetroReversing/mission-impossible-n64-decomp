#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 listGet(void *, s32);
int listCount(char *);
s32 taskIdOf(void *);

s32 func_8005A78C(s32 arg0, s32 arg1) {
    s32 var_s0;
    s8 *temp_s1;

    temp_s1 = arg0 + 0x24;
    var_s0 = 0;
    while ((var_s0 < listCount(temp_s1)) && ((listGet(temp_s1, var_s0) == 0) || (taskIdOf(listGet(temp_s1, var_s0)) != arg1))) {
        var_s0 += 1;
    }
    return (var_s0 == listCount(temp_s1)) ? 0 : var_s0 + 1;
}

