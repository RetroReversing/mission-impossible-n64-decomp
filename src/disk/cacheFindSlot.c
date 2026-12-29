#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 id; u8 pinned; u8 unk3; u32 lastUsed; void *data; s32 unkC; } CacheEnt;
typedef struct { u16 n; u32 t; CacheEnt *e; } CacheTab;
s32 getFrameCount(void);

/* Finds the slot for bank id in table t: the entry holding id, else the first empty slot, else the
 * oldest unpinned entry. The chosen slot is stamped with the current frame count. */
s32 cacheFindSlot(CacheTab *t, u16 id) {
    u16 slot = 0xFFFF;
    u32 oldestTime = -1;
    u8 haveEmpty = 0;
    u16 i;
    CacheEnt *ent;

    ent = t->e;
    for (i = 0; i < t->n; i++, ent++) {
        if (ent->data != 0) {
            if (ent->id == id) {
                slot = i;
                break;
            }
            if (!haveEmpty && ent->pinned == 0 && ent->lastUsed < oldestTime) {
                slot = i;
                oldestTime = ent->lastUsed;
            }
        } else {
            slot = i;
            haveEmpty = 1;
        }
    }
    if (slot != 0xFFFF) t->e[slot].lastUsed = getFrameCount();
    return slot;
}

