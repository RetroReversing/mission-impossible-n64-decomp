#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 playerFlags;

/* Sets bit 0x200 of playerFlags when on is nonzero, clears it otherwise. */ void setPlayerFlag200(s32 on) {
    s32 flags;
    s32 mask = ~0x200;

    if (on & 0xFF) {
        flags = playerFlags | 0x200;
    } else {
        flags = playerFlags & mask;
    }
    playerFlags = flags;
}

