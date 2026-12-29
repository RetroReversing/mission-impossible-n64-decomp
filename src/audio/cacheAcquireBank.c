#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 id; u8 b2; u8 b3; u32 time; void *ptr; s32 fC; } Ent;
typedef struct { u16 n; u32 t; Ent *e; } Tab;
typedef struct { s32 p0; s32 p4; s32 p8; } Bank;
typedef struct { s32 size; } Info;
s32 cacheFindSlot(Tab *, u16);
s32 cacheEvictOldest(Tab *);
void cacheFreeSlot(Tab *, u16);
Bank *loadBank(void *, u32);
void func_80076B40(void *, s32);
Info *getBankInfo(void *, u32);
s32 getFrameCount(void);
extern Tab *bankSlotTable;
extern void *bankArchiveBase;

static inline Bank *load(u32 id) {
    Bank *b;
    b = loadBank(bankArchiveBase, id);
    if (b != NULL) {
        b->p0 = (b->p0 & 0xFFFFFF) + (s32) b;
        b->p4 = (b->p4 & 0xFFFFFF) + (s32) b;
        b->p8 = (b->p8 & 0xFFFFFF) + (s32) b;
        func_80076B40(b, getBankInfo(bankArchiveBase, id)->size);
    }
    return b;
}

/* Finds or loads a bank into the slot cache, evicting the oldest entry when full; returns the slot index or 0xFFFF on failure. */ u16 cacheAcquireBank(u32 bankId) {
    u16 slot;

    slot = cacheFindSlot(bankSlotTable, bankId);
    if (slot != 0xFFFF) {
        if (bankSlotTable->e[slot].ptr != NULL) {
            if (bankSlotTable->e[slot].id != bankId) {
                cacheFreeSlot(bankSlotTable, slot);
            }
        }
        if (bankSlotTable->e[slot].ptr == NULL) {
            bankSlotTable->e[slot].ptr = load(bankId);
            while (slot != 0xFFFF && bankSlotTable->e[slot].ptr == NULL) {
                if ((u16) cacheEvictOldest(bankSlotTable) == 0xFFFF) {
                    slot = 0xFFFF;
                } else {
                    bankSlotTable->e[slot].ptr = load(bankId);
                }
            }
            if (slot != 0xFFFF) {
                bankSlotTable->e[slot].id = bankId;
                bankSlotTable->e[slot].b2 = 1;
                bankSlotTable->e[slot].b3 = 0;
                bankSlotTable->e[slot].time = getFrameCount();
                bankSlotTable->e[slot].fC = getBankInfo(bankArchiveBase, bankId)->size;
            }
        } else {
            bankSlotTable->e[slot].b2 = 1;
        }
    }
    return slot;
}

