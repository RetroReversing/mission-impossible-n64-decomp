#include "common.h"

extern s32 playerFlags;

void func_8003C4EC(s32 arg0) {
    s32 var_v0;
    s32 mask = ~0x80;

    if (arg0 & 0xFF) {
        var_v0 = playerFlags | 0x80;
    } else {
        var_v0 = playerFlags & mask;
    }
    playerFlags = var_v0;
}
