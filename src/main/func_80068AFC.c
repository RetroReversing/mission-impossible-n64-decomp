#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 a, b, c, d, e; } Blk;

s32 func_80068AFC(void *arg0, u32 arg1, void *arg2) {
    Blk *var_a3;

    var_a3 = NULL;
    if (arg1 < *(u32 *)arg0) {
        var_a3 = (Blk *)(*(u8 **)((u8 *)arg0 + 4) + arg1 * 0x14);
    }
    *(Blk *)arg2 = *var_a3;
    return 1;
}

