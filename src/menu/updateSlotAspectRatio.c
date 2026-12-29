#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
u8 getAspectRatioIdx(void);
void *getCurrentSlot(void);
/* Stores the current aspect ratio index in the current save slot if it changed; returns 1 when updated. */ s32 updateSlotAspectRatio(void) {
    u8 *slot;

    slot = (u8 *)getCurrentSlot();
    if (slot[0xE] != (getAspectRatioIdx() & 0xFF)) {
        slot[0xE] = getAspectRatioIdx();
        return 1;
    }
    return 0;
}

