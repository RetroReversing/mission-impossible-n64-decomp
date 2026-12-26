#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_80093EF4;

void func_8003C5F4(s32 arg0) {
    s32 var_v0;
    s32 mask = ~0x400;

    if (arg0 & 0xFF) {
        var_v0 = D_80093EF4 | 0x400;
    } else {
        var_v0 = D_80093EF4 & mask;
    }
    D_80093EF4 = var_v0;
}

