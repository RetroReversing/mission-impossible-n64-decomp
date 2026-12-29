#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; } Rec;
typedef struct { u32 count; Rec *recs; s32 unk8; } Tab;
s32 strCompare(s32, s32);
void romDmaRead(s32, s32, u32);
static inline s32 get(Tab *t, u32 i) {
    if (t->unk8 != 0) {
        if (i < t->count) {
            return t->recs[i].unk8;
        }
        return 0;
    }
    return 0;
}
static inline s32 find(Tab *t, s32 name) {
    u32 i;
    i = 0;
    while (i < t->count && strCompare(name, get(t, i)) != 0) i++;
    if (i < t->count) return i;
    return -1;
}
static inline Rec *rec(Tab *t, u32 i) {
    if (i < t->count) return &t->recs[i];
    return 0;
}
/* Finds the table entry whose name matches nameId, then DMAs its data from ROM into dest. Returns 1 if the entry was found and read, else 0. */ s32 dmaReadNamedEntry(Tab *table, s32 nameId, s32 dest) {
    s32 i;
    Rec *entry;
    i = find(table, nameId);
    if (i != -1) {
        entry = rec(table, i);
        if (entry != 0) {
            romDmaRead(entry->unkC, dest, entry->unk4);
            return 1;
        }
    }
    return 0;
}

