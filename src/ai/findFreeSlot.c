#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 slotPoolCount;
extern s8 *slotPool;

/**
 * Finds the first free entry in slotPool.
 */
void *findFreeSlot(s16 *indexOut) {
    u8 frame[8];
    s32 i;
    s32 count;

    i = 0;
    count = slotPoolCount;
    if (count > 0) {
        do {
            if ((((s8 *)((u8 *)slotPool + i * 44))[0x29] == 0) || ((u8)((s8 *)((u8 *)slotPool + i * 44))[0x1D] == 0x28)) {
                break;
            }
            i++;
        } while (i < count);
    }
    if (i == slotPoolCount) {
        return NULL;
    }
    *indexOut = i;
    return slotPool + (i * 0x2C);
}

