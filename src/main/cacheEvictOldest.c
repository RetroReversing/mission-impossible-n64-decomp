#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 id; u8 b2; u8 b3; u32 time; s32 ptr; s32 c; } Ent;
typedef struct { u16 n; s32 w4; Ent *e; } Tab;
void cacheFreeSlot(void *, s32);

s32 cacheEvictOldest(Tab *t) {
    u16 i;
    u16 best = 0xFFFF;
    u32 min = -1;
    Ent *e;

    e = t->e;
    for (i = 0; i < t->n; i++, e++) {
        if (e->ptr != 0 && e->b2 == 0 && e->time < min) {
            best = i;
            min = e->time;
        }
    }
    if (best != 0xFFFF) {
        cacheFreeSlot(t, best);
    }
    return best;
}

