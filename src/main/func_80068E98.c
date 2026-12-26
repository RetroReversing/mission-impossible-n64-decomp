#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; } Rec;
typedef struct { u32 count; Rec *recs; s32 unk8; } Tab;
s32 func_80083610(s32, s32);
void func_80068638(s32, s32, u32);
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
    while (i < t->count && func_80083610(name, get(t, i)) != 0) i++;
    if (i < t->count) return i;
    return -1;
}
static inline Rec *rec(Tab *t, u32 i) {
    if (i < t->count) return &t->recs[i];
    return 0;
}
s32 func_80068E98(Tab *arg0, s32 arg1, s32 arg2) {
    s32 i;
    Rec *r;
    i = find(arg0, arg1);
    if (i != -1) {
        r = rec(arg0, i);
        if (r != 0) {
            func_80068638(r->unkC, arg2, r->unk4);
            return 1;
        }
    }
    return 0;
}

