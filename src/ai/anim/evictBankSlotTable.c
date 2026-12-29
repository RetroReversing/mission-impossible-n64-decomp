#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 cacheEvictOldest(s32);                             /* extern */
extern s32 bankSlotTable;

/* Evicts the oldest unlocked entry from the bank slot table and returns its index as a 16-bit value (0xFFFF if none). */ s32 evictBankSlotTable(void) {
    return cacheEvictOldest(bankSlotTable) & 0xFFFF;
}

