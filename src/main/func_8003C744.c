#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_80093EF4;

void func_8003C744(u8 arg0) {
    s32 var_v0;
    s32 mask;

    mask = ~0x1000;
    if (arg0) {
        var_v0 = D_80093EF4 | 0x1000;
    } else {
        var_v0 = D_80093EF4 & mask;
    }
    D_80093EF4 = var_v0;
}
