#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 cacheEvictOldest(s32);                             /* extern */
extern s32 bankSlots;

/* Evicts the oldest cached bank slot and returns its index, truncated to 16 bits. */ s32 evictOldestBankSlot(void) {
    return cacheEvictOldest(bankSlots) & 0xFFFF;
}

