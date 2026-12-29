#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 ptr; s32 time; s32 other; } RadarBlip;
extern RadarBlip *radarBlipSlots;
extern u16 radarBlipCount;
extern s32 osTvType;
s32 getFrameCount(void);
void taskPoolFree(s32);

/* Frees each radar blip whose age passes its limit (601 frames on NTSC, 501 on PAL)
 * and clears its slot. */
void expireRadarBlips(void) {
    RadarBlip *blip = radarBlipSlots;
    s16 index = 0;
    s32 next;
    s32 now = getFrameCount();
    if (radarBlipCount) {
        do {
            if (blip->ptr) {
                u32 age = now - blip->time;
                if (osTvType) {
                    if (age >= 0x259U) goto free_entry;
                } else if (age >= 0x1F5U) {
free_entry:
                    taskPoolFree(blip->ptr);
                    blip->ptr = 0;
                }
            }
            index++;
            blip++;
        } while ((s16)index < radarBlipCount);
    }
}
