#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 numControllers;
extern char padSlots[];

/* Returns the slot record for pad padIndex, or NULL if the index is past numControllers. */ void *getPadSlot(s32 padIndex) {
    u32 index;

    index = padIndex & 0xFFFF;
    if (index < (u8) numControllers) {
        return (index * 0x68) + padSlots;
    }
    return NULL;
}
