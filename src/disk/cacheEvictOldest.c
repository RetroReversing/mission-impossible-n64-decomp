#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void cacheFreeSlot(void *, s32);

/* Frees the unlocked cache slot with the oldest timestamp and returns its index, or 0xFFFF if no slot can be freed. */
s32 cacheEvictOldest(CacheTable *table) {
    u16 i;
    u16 best = 0xFFFF;
    u32 minTime = -1;
    CacheEntry *entry;

    entry = table->entries;
    for (i = 0; i < table->n; i++, entry++) {
        if (entry->ptr != 0 && entry->busy == 0 && entry->time < minTime) {
            best = i;
            minTime = entry->time;
        }
    }
    if (best != 0xFFFF) {
        cacheFreeSlot(table, best);
    }
    return best;
}

