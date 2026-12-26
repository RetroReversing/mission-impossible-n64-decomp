#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_800290CC (matched), with its names changed by decompdecomp */
s32 func_80053388();
extern s32 *D_8009C740;

s32 func_80053648(void) {
    s32 temp_a0;
    s32 var_v0;
    s32 var_v02;

    temp_a0 = func_80053388() & 0xFFFF;
    if (temp_a0 != 0xFFFF) {
        var_v02 = ((s32 *)(temp_a0 * 0x10 + D_8009C740[2]))[2];
    } else {
        var_v02 = 0;
    }
    return var_v02;
}

