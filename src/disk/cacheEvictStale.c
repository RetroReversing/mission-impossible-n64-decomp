#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 id; u8 b2; u8 b3; u32 time; s32 ptr; s32 c; } Ent;
typedef struct { u16 n; s32 w4; Ent *e; } Tab;
void cacheFreeSlot(void *, s32);
s32 getFrameCount(void);

/* Frees every unlocked cache slot in the table that has not been used in the last 10 frames. */
void cacheEvictStale(Tab *table) {
    u16 index;
    u32 cutoff;
    Ent *entry;

    cutoff = getFrameCount() - 10;
    entry = table->e;
    for (index = 0; index < table->n; index++, entry++) {
        if (entry->ptr != 0 && entry->b2 == 0 && entry->time < cutoff) {
            cacheFreeSlot(table, index);
        }
    }
}
