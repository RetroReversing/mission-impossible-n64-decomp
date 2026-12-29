#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { char pad[0x6A]; u16 state6A; } SlotObj;
typedef struct { SlotObj *obj; char pad[12]; } SlotEntry;
extern u16 weaponCount;
extern u16 emptySlotRingLen;
extern SlotEntry weaponRecords[];
extern s16 emptySlotRing[];
extern s16 liveSlotRing[];
extern u16 liveSlotRingLen;

/* Rebuilds the two slot index rings: liveSlotRing lists the slots whose object is live (state at 0x6A is not 0xFFFF), emptySlotRing lists the rest. */
void rebuildSlotRings(void) {
    s16 i;

    emptySlotRingLen = 0;
    liveSlotRingLen = 0;
    for (i = 0; i < weaponCount; i++) {
        if (weaponRecords[i].obj != NULL && weaponRecords[i].obj->state6A != 0xFFFF) {
            *(liveSlotRing + liveSlotRingLen) = i; liveSlotRingLen++;
        } else {
            *(emptySlotRing + emptySlotRingLen) = i; emptySlotRingLen++;
        }
    }
}

