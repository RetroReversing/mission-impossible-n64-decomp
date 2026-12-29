#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 cacheAcquireBank(u16);
extern void *bankSlotTable;

/* Resolves the bank ids at obj+4, +0xC and +0x14 into bank pointers at obj+0, +8 and +0x10. A bank that can't be loaded becomes NULL; the last two are skipped when their id is 0xFFFF. */ void resolveDispBanks(void *obj) {
    s32 slot0;
    s32 bank0;
    u16 id1;
    s32 slot;
    s32 bank1;
    u16 id2;
    s32 bank2;

    slot0 = cacheAcquireBank(*(u16 *)((u8 *)obj + 4)) & 0xFFFF;
    if (slot0 == 0xFFFF)
    {
      bank0 = 0;
    }
    else
    {
        bank0 = *(s32 *)((slot0 * 0x10) + *(s32 *)((u8 *)bankSlotTable + 8) + 8);
    }
    *(s32 *)obj = bank0;
    id1 = *(u16 *)((u8 *)obj + 0xC);
    if (id1 != 0xFFFF)
    {
        slot = cacheAcquireBank(id1) & 0xFFFF;
        bank1 = 0;
        if (slot != 0xFFFF)
        {
            bank1 = *(s32 *)((slot * 0x10) + *(s32 *)((u8 *)bankSlotTable + 8) + 8);
        }
        *(s32 *)((u8 *)obj + 8) = bank1;
    }
    id2 = *(u16 *)((u8 *)obj + 0x14);
    if (id2 != 0xFFFF)
    {
        slot = cacheAcquireBank(id2) & 0xFFFF;
        bank2 = 0;
        if (slot != 0xFFFF)
        {
            bank2 = *(s32 *)((slot * 0x10) + *(s32 *)((u8 *)bankSlotTable + 8) + 8);
        }
        *(s32 *)((u8 *)obj + 0x10) = bank2;
    }
}

