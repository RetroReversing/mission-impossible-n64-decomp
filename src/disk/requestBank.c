#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 id; u8 b2; u8 b3; u32 time; void *ptr; s32 fC; } Ent;
typedef struct { u16 n; u32 t; Ent *e; } Tab;
typedef struct { s32 name; s32 pad4; u32 n; s32 *list; } Bank;
typedef struct { s32 size; } Info;
s32 cacheFindSlot(Tab *, u16);
s32 cacheEvictOldest(Tab *);
void cacheFreeSlot(Tab *, u16);
Bank *loadBank(void *, u32);
void osWritebackDCache(void *, s32);
Info *getBankInfo(void *, u32);
s32 getFrameCount(void);
extern Tab *bankCache;
extern void *bankArchive;

/* Loads bank `id` from the archive and fixes its name and list pointers up
 * from file offsets to real addresses. */
static inline Bank *loadRelocBank(u32 id) {
    Bank *b;
    u16 i;
    b = loadBank(bankArchive, id);
    if (b != NULL) {
        osWritebackDCache(b, getBankInfo(bankArchive, id)->size);
        b->name = (b->name & 0xFFFFFF) + (s32) b;
        if (b->n != 0) {
            b->list = (s32 *) (((s32) b->list & 0xFFFFFF) + (s32) b);
            for (i = 0; i < b->n; i++) {
                b->list[i] = (b->list[i] & 0xFFFFFF) + (s32) b;
            }
        }
    }
    return b;
}

/* Makes bank `id` resident in the bank cache and marks its slot in use.
 * Evicts the oldest unlocked slot when the cache is full. Returns the slot
 * index, or 0xFFFF if no slot could be found. */
u16 requestBank(u32 id) {
    u16 slot;

    slot = cacheFindSlot(bankCache, id);
    if (slot != 0xFFFF) {
        if (bankCache->e[slot].ptr != NULL) {
            if (bankCache->e[slot].id != id) {
                cacheFreeSlot(bankCache, slot);
            }
        }
        if (bankCache->e[slot].ptr == NULL) {
            bankCache->e[slot].ptr = loadRelocBank(id);
            while (slot != 0xFFFF && bankCache->e[slot].ptr == NULL) {
                if ((u16) cacheEvictOldest(bankCache) == 0xFFFF) {
                    slot = 0xFFFF;
                } else {
                    bankCache->e[slot].ptr = loadRelocBank(id);
                }
            }
            if (slot != 0xFFFF) {
                bankCache->e[slot].id = id;
                bankCache->e[slot].b2 = 1;
                bankCache->e[slot].b3 = 0;
                bankCache->e[slot].time = getFrameCount();
                bankCache->e[slot].fC = getBankInfo(bankArchive, id)->size;
            }
        } else {
            bankCache->e[slot].b2 = 1;
        }
    }
    return slot;
}

