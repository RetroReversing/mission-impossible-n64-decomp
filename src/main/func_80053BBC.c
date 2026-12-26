#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_80053BBC(u8 *arg0, s16 arg1, s16 arg2, s16 arg3) {
    u8 *var_a0;

    if (*(u16 *)(arg0 + 0x64) != 0) {
        var_a0 = arg0 + 0xA8;
    } else if (*(u16 *)(arg0 + 0x62) != 0) {
        var_a0 = arg0 + 0x88;
    } else {
        var_a0 = arg0 + 0x68;
    }
    *(s16 *)(var_a0 + 0x18) = arg1;
    *(s16 *)(var_a0 + 0x1A) = arg2;
    *(s16 *)(var_a0 + 0x1C) = arg3;
}

