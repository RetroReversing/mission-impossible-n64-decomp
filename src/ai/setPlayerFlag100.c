#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 playerFlags;

/* Sets bit 0x100 of playerFlags when on is nonzero, clears it otherwise. */ void setPlayerFlag100(u8 on) {
    s32 flags;
    s32 mask;

    mask = -0x101;
    if (on) {
        flags = playerFlags | 0x100;
    } else {
        flags = playerFlags & mask;
    }
    playerFlags = flags;
}
