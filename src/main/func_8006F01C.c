#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u8 D_8008E721;
extern char D_800A2F58[];

void *func_8006F01C(s32 arg0) {
    u32 temp_a0;

    temp_a0 = arg0 & 0xFFFF;
    if (temp_a0 < (u8) D_8008E721) {
        return (temp_a0 * 0x68) + D_800A2F58;
    }
    return NULL;
}
