#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80028D84();
extern s32 *D_80093ACC;

s32 func_800290CC(void) {
    s32 temp_a0;
    s32 var_v0;
    s32 var_v02;

    temp_a0 = func_80028D84() & 0xFFFF;
    if (temp_a0 != 0xFFFF) {
        var_v02 = ((s32 *)(temp_a0 * 0x10 + D_80093ACC[2]))[2];
    } else {
        var_v02 = 0;
    }
    return var_v02;
}

