#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns 1 if either of the two player flag bits (0x20000 or 0x10000) is set, else 0. */
s32 testPlayerFlag(s32);

s32 hasEitherPlayerFlag(void) {
    if (testPlayerFlag(0x20000) & 255) {
        goto yes;
    }
    if (testPlayerFlag(0x10000) & 255) {
        goto yes;
    }
    return 0;
yes:
    return 1;
}
