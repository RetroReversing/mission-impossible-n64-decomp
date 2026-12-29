#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to requestBankPointer (matched), with its names changed by decompdecomp */
s32 cacheAcquireBank();
extern s32 *bankSlotTable;

/* Acquires a bank through the slot cache and returns its cached data pointer, or 0 when no slot is available. */
s32 acquireBankData(void) {
    s32 slot;
    s32 dataPtr;

    slot = cacheAcquireBank() & 0xFFFF;
    if (slot != 0xFFFF) {
        dataPtr = ((s32 *)(slot * 0x10 + bankSlotTable[2]))[2];
    } else {
        dataPtr = 0;
    }
    return dataPtr;
}
