#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80068638(s32, s32, s32);
s32 func_8006B5FC(s32, s32, u32, s32, u32);
s32 func_8006B790(u32);
s32 func_8006B8F8(s32);
u32 func_8006BD28(void);
s32 func_80083610(s32, s32);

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
        if (func_80083610(name, name_at(t, i)) == 0) {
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
        func_80068638(f->data, dst, f->size);
        return 1;
    }
    room = func_8006BD28();
    if (room > 0x8800U) {
        room -= 0x8000;
        if (e->size >= room) { n = room; } else { n = (e->size + 1) & ~1; } room = n;
        buf = func_8006B790(room);
        if (buf != 0) {
            func_8006B5FC(e->data, dst, e->size, buf, room);
            return func_8006B8F8(buf);
        }
    }
    return 0;
}

s32 func_80068FA0(PakTable *arg0, s32 arg1, s32 arg2) {
    s32 idx = find(arg0, arg1);

    if (idx != -1) {
        return load(arg0, idx, arg2) & 0xFF;
    }
    return 0;
}

