#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 *radarBlipSlots;

/* Gets the data pointer of a radar blip slot: the slot's base pointer plus its offset word, stored to outData. */ void getRadarBlipSlotData(s16 slot, void **outData) {
    s32 *slotBase;
    s32 slotWordIndex;
    u8 *slotEntry;

    slotWordIndex = (slot * 2) + slot;
    slotEntry = radarBlipSlots + (slotWordIndex * 4);
    slotBase = *(s32 **)slotEntry;
    *outData = (void *) ((s32) slotBase + slotBase[1]);
}
