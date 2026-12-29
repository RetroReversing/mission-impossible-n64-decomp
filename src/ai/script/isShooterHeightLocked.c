#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 testPlayerFlag(s32);

/* Returns 1 when the player's shooter height is locked (player flag 0x800000), otherwise 0. */
s32 isShooterHeightLocked(void) {
    return testPlayerFlag(0x800000) & 0xFF;
}

