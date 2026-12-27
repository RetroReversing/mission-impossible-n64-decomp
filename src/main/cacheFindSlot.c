#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 id; u8 b2; u8 b3; u32 time; void *ptr; s32 fC; } Ent;
typedef struct { u16 n; u32 t; Ent *e; } Tab;
s32 getFrameCount(void);
s32 cacheFindSlot(Tab *t, u16 id) {
    u16 best = 0xFFFF;
    u32 min = -1;
    u8 empty = 0;
    u16 i;
    Ent *e;
    e = t->e;
    for (i = 0; i < t->n; i++, e++) {
        if (e->ptr != 0) {
            if (e->id == id) {
                best = i;
                break;
            }
            if (!empty && e->b2 == 0 && e->time < min) {
                best = i;
                min = e->time;
            }
        } else {
            best = i;
            empty = 1;
        }
    }
    if (best != 0xFFFF) t->e[best].time = getFrameCount();
    return best;
}

