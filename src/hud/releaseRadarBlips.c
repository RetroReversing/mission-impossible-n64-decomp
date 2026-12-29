#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void taskPoolFree(s32);
extern u8 *radarBlipSlots;
extern u16 radarBlipCount;

/* Frees the loaded bank buffer of every radar blip slot and clears the slot. */
void releaseRadarBlips(void) {
    s16 index;

    index = 0;
    if (radarBlipCount != 0) {
        do {
            if (*(s32 *)(radarBlipSlots + ((s16)index * 12)) != 0) {
                taskPoolFree(*(s32 *)(radarBlipSlots + ((s16)index * 12)));
                *(s32 *)(radarBlipSlots + ((s16)index * 12)) = 0;
            }
            index++;
        } while (index < (s32)radarBlipCount);
    }
}
