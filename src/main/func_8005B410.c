#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 listGet(void *, s32);
int listCount(char *);
int taskIdOf(char *);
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
        if (!(var_s0 < listCount(temp_s1))) {
            break;
        }
        if (listGet(temp_s1, var_s0) == 0) {
            var_s0 += 1;
            continue;
        }
        if (taskIdOf((char *) listGet(temp_s1, var_s0)) == key) {
            break;
        }
        var_s0 += 1;
    }
    if (var_s0 != listCount(temp_s1)) {
        var_a1 = var_s0 + 1;
    } else {
        var_a1 = 0;
    }
    return func_8006255C(listGet(arg0 + 0x24, var_a1 - 1), arg2 & 0xFFFF) & 0xFFFF;
}

