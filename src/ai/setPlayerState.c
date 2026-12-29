#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 playerFlags;
extern u8 playerStateBits;

/* Sets or clears the player state. A nonzero state sets the player flag 0x40 and the two state bits selected by state bits 1 and 2. Zero clears all of them. */ void setPlayerState(u8 state) {
    if (state) {
        playerFlags |= 0x40;
        if (state & 2) {
            playerStateBits |= 2;
        } else {
            playerStateBits &= 0xFD;
        }
        if (state & 4) {
            playerStateBits |= 4;
        } else {
            playerStateBits &= 0xFB;
        }
    } else {
        playerStateBits = 0;
        playerFlags &= ~0x40;
    }
}

