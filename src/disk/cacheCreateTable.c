#include "common.h"

void *taskAlloc(s32);
void taskPoolFree(void *);
void *memset(void *, s32, s32);

/* Allocates a disk cache table with count zeroed entries. Returns NULL when either allocation fails. */
CacheTable *cacheCreateTable(u16 count, s32 w4) {
    CacheTable *table;
    s32 entriesSize;
    void *entries;

    table = taskAlloc(sizeof(CacheTable));
    if (table != NULL) {
        entriesSize = count * sizeof(CacheEntry);
        table->n = count;
        table->w4 = w4;
        entries = taskAlloc(entriesSize);
        table->entries = entries;
        if (entries != NULL) {
            memset(entries, 0, entriesSize);
            return table;
        }
        taskPoolFree(table);
        table = NULL;
        goto block_4;
    }
block_4:
    return table;
}
