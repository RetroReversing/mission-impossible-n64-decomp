#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800627F4(void *arg0, s32 arg1, s32 arg2) {
    s32 mask;
    s32 var_v0;

    mask = ~arg1;
    if (arg2 != 0) {
        var_v0 = *(u8 *)((u8 *)arg0 + 0xB4) | arg1;
    } else {
        var_v0 = *(u8 *)((u8 *)arg0 + 0xB4) & mask;
    }
    *(u8 *)((u8 *)arg0 + 0xB4) = var_v0;
}
