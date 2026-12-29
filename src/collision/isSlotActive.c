#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s8 *slotPool;

/* Returns 1 if the slot at index in slotPool is in use (state byte +0x29 is 1). */ s32 isSlotActive(s16 index) {
    s8 *slot = slotPool + index * 0x2C;
    return slot[0x29] == 1;
}

