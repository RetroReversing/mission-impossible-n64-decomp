#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to requestBankPointer (matched), with its names changed by decompdecomp */
s32 loadCachedBank();
extern s32 *bankSlots;

/* Loads a bank through the slot cache and returns the display list pointer stored in its slot, or 0 when no slot is available. */
s32 getObjDisplayList(void) {
    s32 slot;
    s32 displayList;

    slot = loadCachedBank() & 0xFFFF;
    if (slot != 0xFFFF) {
        displayList = ((s32 *)(slot * 0x10 + bankSlots[2]))[2];
    } else {
        displayList = 0;
    }
    return displayList;
}
