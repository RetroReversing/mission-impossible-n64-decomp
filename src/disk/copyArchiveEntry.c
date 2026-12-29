#include "common.h"

/* Copies entry index of an archive table into dest. Returns 1. An index past the count copies from NULL. */
s32 copyArchiveEntry(ArchiveTable *table, u32 index, ArchiveEntry *dest) {
    ArchiveEntry *entry;

    entry = NULL;
    if (index < table->count) {
        entry = &table->entries[index];
    }
    *dest = *entry;
    return 1;
}
