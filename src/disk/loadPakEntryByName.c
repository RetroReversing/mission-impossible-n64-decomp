#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 romDmaRead(s32, s32, s32);
s32 inflateFromSource(s32, s32, u32, s32, u32);
s32 taskAlloc(u32);
s32 taskPoolFree(s32);
u32 heapLargestFree(void);
s32 strCompare(s32, s32);

typedef struct { s32 m0; u32 size; s32 name; s32 data; u8 packed; } PakEntry;
typedef struct { u32 count; PakEntry *entries; s32 named; } PakTable;

static inline PakEntry *entry_at(PakTable *t, u32 i) {
    if (i < t->count) {
        return &t->entries[i];
    }
    return NULL;
}

static inline s32 name_at(PakTable *t, u32 i) {
    if (t->named != 0) {
        if (i < t->count) {
            return t->entries[i].name;
        }
        return 0;
    }
    return 0;
}

static inline s32 find(PakTable *t, s32 name) {
    u32 i;

    for (i = 0; i < t->count; i++) {
        if (strCompare(name, name_at(t, i)) == 0) {
            break;
        }
    }
    if (i < t->count) {
        return i;
    }
    return -1;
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
        if (e->size >= room) { n = room; } else { n = (e->size + 1) & ~1; } room = n;
        buf = taskAlloc(room);
        if (buf != 0) {
            inflateFromSource(e->data, dst, e->size, buf, room);
            return taskPoolFree(buf);
        }
    }
    return 0;
}

/* Finds the pak entry with the given name and DMAs it to the destination address arg2, returning 1 on success or 0 if it is missing or fails. */ /* Finds the pak entry with the given name and loads it into dst, returning 1 on success or 0 if it is missing or fails. */ s32 loadPakEntryByName(PakTable *pak, s32 arg1, s32 arg2) {
    s32 idx = find(pak, arg1);

    if (idx != -1) {
        return load(pak, idx, arg2) & 0xFF;
    }
    return 0;
}

