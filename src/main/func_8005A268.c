#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void *memcpy(void *, void *, u32);

s32 func_8005A268(u8 *arg0, void *arg1, s32 arg2, s32 arg3) {
    u8 *temp_a3;

    temp_a3 = arg0 + arg3;
    memcpy(arg1, temp_a3, arg2);
    return arg2;
}

