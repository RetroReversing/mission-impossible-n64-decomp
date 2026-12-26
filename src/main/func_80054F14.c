#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_800290CC (matched), with its names changed by decompdecomp */
s32 func_80054C8C();
extern s32 *D_8009C760;

s32 func_80054F14(void) {
    s32 temp_a0;
    s32 var_v0;
    s32 var_v02;

    temp_a0 = func_80054C8C() & 0xFFFF;
    if (temp_a0 != 0xFFFF) {
        var_v02 = ((s32 *)(temp_a0 * 0x10 + D_8009C760[2]))[2];
    } else {
        var_v02 = 0;
    }
    return var_v02;
}

