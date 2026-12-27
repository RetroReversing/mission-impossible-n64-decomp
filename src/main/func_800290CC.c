#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 requestBank();
extern s32 *bankCache;

s32 func_800290CC(void) {
    s32 temp_a0;
    s32 var_v0;
    s32 var_v02;

    temp_a0 = requestBank() & 0xFFFF;
    if (temp_a0 != 0xFFFF) {
        var_v02 = ((s32 *)(temp_a0 * 0x10 + bankCache[2]))[2];
    } else {
        var_v02 = 0;
    }
    return var_v02;
}

