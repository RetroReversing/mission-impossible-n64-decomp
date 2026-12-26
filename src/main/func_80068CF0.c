#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80068638(s32, s32, s32);
s32 func_8006B5FC(s32, s32, u32, s32, u32);
s32 func_8006B790(u32);
s32 func_8006B8F8(s32);
u32 func_8006BD28(void);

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
        func_80068638(f->data, dst, f->size);
        return 1;
    }
    room = func_8006BD28();
    if (room > 0x8800U) {
        room -= 0x8000;
        if (e->size >= room) {
            n = room;
        } else {
            n = (e->size + 1) & ~1;
        }
        room = n;
        buf = func_8006B790(room);
        if (buf != 0) {
            func_8006B5FC(e->data, dst, e->size, buf, room);
            return func_8006B8F8(buf);
        }
    }
    return 0;
}

s32 func_80068CF0(PakTable *arg0, u32 arg1) {
    s32 buf = 0;
    PakEntry *e = entry_at(arg0, arg1);

    if (e != NULL) {
        buf = func_8006B790(e->m0);
        if (buf != 0 && !load(arg0, arg1, buf)) {
            func_8006B8F8(buf);
            buf = 0;
        }
    }
    return buf;
}

