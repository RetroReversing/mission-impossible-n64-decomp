#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void taskPoolFree(s32, s32);

/* Frees the cached data in one slot of a cache table and clears the slot. Empty slots are left alone. */
void cacheFreeSlot(CacheTable *table, s32 slotIndex) {
    s32 index;

    index = slotIndex & 0xFFFF;
    if (table->entries[index].ptr != 0) {
        taskPoolFree(table->entries[index].ptr, index);
        table->entries[index].id = 0;
        table->entries[index].busy = 0;
        table->entries[index].b3 = 0;
        table->entries[index].ptr = 0;
        table->entries[index].time = 0;
        table->entries[index].c = 0;
    }
}
