#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getFrameCount(void);
s32 cacheFreeSlot(void *, s32);
typedef struct { u16 u0; u8 b2; u8 b3; u32 w4; s32 w8; s32 wC; } Ent;
typedef struct { u16 n; u32 t; Ent *e; } Pool;
/* Ages a cache pool once per frame: clears the in-use flags, and frees entries that are unused for too long or past the time limit. */ void ageCacheEntries(void *arg0) {
    Pool *a = arg0;
    Ent *entry;
    u32 frameAge;
    u32 frame;
    u16 index;
    frameAge = 0;
    if (a->t != 0) {
        frame = getFrameCount();
        if (frame >= a->t) { frameAge = frame - a->t; }
    }
    for (index = 0, entry = a->e; index < a->n; index++, entry++) {
        if (entry->b2 == 0) {
            if (entry->w8 != 0) {
                if (entry->b3 != 0) { entry->b3++; }
                if ((a->t != 0 && entry->w4 < frameAge) || entry->b3 >= 3) { cacheFreeSlot(a, index); }
            }
        } else {
            if (entry->b3 != 0) { entry->b3 = 1; }
            entry->b2 = 0;
        }
    }
}

