#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 playerFlags;

void func_8003C54C(u8 arg0) {
    s32 var_v0;
    s32 mask;

    mask = -0x101;
    if (arg0) {
        var_v0 = playerFlags | 0x100;
    } else {
        var_v0 = playerFlags & mask;
    }
    playerFlags = var_v0;
}
