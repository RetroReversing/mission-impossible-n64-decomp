#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 romDmaRead(s32, s32, s32);
s32 inflateFromSource(s32, s32, u32, s32, u32);
s32 taskAlloc(u32);
s32 taskPoolFree(s32);
u32 heapLargestFree(void);

typedef struct { s32 m0; u32 size; s32 name; s32 data; u8 packed; } PakEntry;
typedef struct { u32 count; PakEntry *entries; s32 named; } PakTable;

static inline PakEntry *entry_at(PakTable *t, u32 i) {
    if (i < t->count) {
        return &t->entries[i];
    }
    return NULL;
}

static inline u8 load(PakTable *t, u32 i, s32 dst) {
    PakEntry *e = entry_at(t, i);
    PakEntry *f;
    u32 room;
    u32 n;
    s32 buf;

    if (e == NULL) {
        return 0;
    }
    if (e->packed == 0) {
        f = entry_at(t, i);
        if (f == NULL) {
            return 0;
        }
        romDmaRead(f->data, dst, f->size);
        return 1;
    }
    room = heapLargestFree();
    if (room > 0x8800U) {
        room -= 0x8000;
        if (e->size >= room) {
            n = room;
        } else {
            n = (e->size + 1) & ~1;
        }
        room = n;
        buf = taskAlloc(room);
        if (buf != 0) {
            inflateFromSource(e->data, dst, e->size, buf, room);
            return taskPoolFree(buf);
        }
    }
    return 0;
}

/* Allocates a task buffer for table entry index and loads it into the buffer; returns the buffer, or 0 if the entry is missing or the load fails. */ s32 loadBank(PakTable *table, u32 index) {
    s32 buf = 0;
    PakEntry *e = entry_at(table, index);

    if (e != NULL) {
        buf = taskAlloc(e->m0);
        if (buf != 0 && !load(table, index, buf)) {
            taskPoolFree(buf);
            buf = 0;
        }
    }
    return buf;
}

