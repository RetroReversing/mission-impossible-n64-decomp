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
extern Tab *bankSlots;
extern void *bankDataBase;

static inline Bank *loadBankEntry(u32 id) {
    Bank *b;
    b = loadBank(bankDataBase, id);
    if (b != NULL) {
        func_80076B40(b, getBankInfo(bankDataBase, id)->size);
        b->name = (b->name & 0xFFFFFF) + (s32) b;
    }
    return b;
}

/* Makes bank id resident in the bank cache, evicting old entries if needed.
 * Returns the cache slot holding it, or 0xFFFF if no slot could be freed. */
u16 loadCachedBank(u32 id) {
    u16 slot;

    slot = cacheFindSlot(bankSlots, id);
    if (slot != 0xFFFF) {
        if (bankSlots->e[slot].ptr != NULL) {
            if (bankSlots->e[slot].id != id) {
                cacheFreeSlot(bankSlots, slot);
            }
        }
        if (bankSlots->e[slot].ptr == NULL) {
            bankSlots->e[slot].ptr = loadBankEntry(id);
            while (slot != 0xFFFF && bankSlots->e[slot].ptr == NULL) {
                if ((u16) cacheEvictOldest(bankSlots) == 0xFFFF) {
                    slot = 0xFFFF;
                } else {
                    bankSlots->e[slot].ptr = loadBankEntry(id);
                }
            }
            if (slot != 0xFFFF) {
                bankSlots->e[slot].id = id;
                bankSlots->e[slot].b2 = 1;
                bankSlots->e[slot].b3 = 0;
                bankSlots->e[slot].time = getFrameCount();
                bankSlots->e[slot].fC = getBankInfo(bankDataBase, id)->size;
            }
        } else {
            bankSlots->e[slot].b2 = 1;
        }
    }
    return slot;
}

