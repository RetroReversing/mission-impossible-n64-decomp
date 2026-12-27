#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void osContSetCh(s32);
extern u8 D_8008E721;

void func_8006E810(u8 arg0) {
    u8 var_a0;
    u32 temp_v1;

    var_a0 = arg0;
    temp_v1 = var_a0;
    if (temp_v1 >= 5) {
        var_a0 = 4;
    } else if (temp_v1 == 0) {
        var_a0 = 1;
    }
    D_8008E721 = var_a0;
    osContSetCh(var_a0);
}

