#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 playerFlags;

/* Sets or clears bit 0x1000 of playerFlags, depending on whether enable is nonzero. */ void setPlayerFlag1000(u8 enable) {
    s32 newFlags;
    s32 clearMask;

    clearMask = ~0x1000;
    if (enable) {
        newFlags = playerFlags | 0x1000;
    } else {
        newFlags = playerFlags & clearMask;
    }
    playerFlags = newFlags;
}
