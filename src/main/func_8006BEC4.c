#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u32 D_8008E6C0;

s32 func_8006BEC4(void) {
    u32 temp_a0;
    u32 temp_v1;
    u32 temp_v0;
    u32 var_a1;

    var_a1 = 0;
    do {
        var_a1 += 1;
        temp_a0 = D_8008E6C0;
        temp_v1 = temp_a0 >> 0x10;
        temp_v0 = (temp_v1 << 1) ^ temp_v1;
        temp_a0 = temp_a0 << 1;
        temp_v0 = (temp_v0 >> 0xE) & 1;
        temp_a0 = temp_a0 | temp_v0;
        D_8008E6C0 = temp_a0;
    } while (var_a1 < 0x10U);
    return temp_a0 & 0xFFFF;
}

