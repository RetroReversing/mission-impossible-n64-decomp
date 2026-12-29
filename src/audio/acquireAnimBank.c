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
void func_80076B40(void *, s32);
Info *getBankInfo(void *, u32);
s32 getFrameCount(void);
extern Tab *animCache;
extern void *animBankArchive;

typedef struct { s32 f0; s32 f4; void *ptr; } Slot;
extern Slot *animInfos;

static inline void *load(u32 id) {
    void *p;

    p = loadBank(animBankArchive, id);
    animInfos[id].ptr = p;
    return p;
}

/* Makes sure animation bank bankId is loaded into the anim cache, evicting old banks if needed. Returns its cache slot, or 0xFFFF if none fits. */
u16 acquireAnimBank(u32 bankId) {
    u16 slot;

    slot = cacheFindSlot(animCache, bankId);
    if (slot != 0xFFFF) {
        if (animCache->e[slot].ptr != NULL) {
            if (animCache->e[slot].id != bankId) {
                cacheFreeSlot(animCache, slot);
            }
        }
        if (animCache->e[slot].ptr == NULL) {
            animCache->e[slot].ptr = load(bankId);
            while (slot != 0xFFFF && animCache->e[slot].ptr == NULL) {
                if ((u16) cacheEvictOldest(animCache) == 0xFFFF) {
                    slot = 0xFFFF;
                } else {
                    animCache->e[slot].ptr = load(bankId);
                }
            }
            if (slot != 0xFFFF) {
                animCache->e[slot].id = bankId;
                animCache->e[slot].time = getFrameCount();
                animCache->e[slot].fC = getBankInfo(animBankArchive, bankId)->size;
            }
        }
    }
    return slot;
}
