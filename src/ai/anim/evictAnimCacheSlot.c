#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 cacheEvictOldest(s32);                             /* extern */
extern s32 animCache;

/* Evicts the oldest unlocked slot from the animation cache and returns its index as a 16-bit value (0xFFFF if none). */ s32 evictAnimCacheSlot(void) {
    return cacheEvictOldest(animCache) & 0xFFFF;
}

