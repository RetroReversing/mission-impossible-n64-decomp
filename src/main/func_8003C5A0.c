#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 playerFlags;

void func_8003C5A0(s32 arg0) {
    s32 var_v0;
    s32 mask = ~0x200;

    if (arg0 & 0xFF) {
        var_v0 = playerFlags | 0x200;
    } else {
        var_v0 = playerFlags & mask;
    }
    playerFlags = var_v0;
}

