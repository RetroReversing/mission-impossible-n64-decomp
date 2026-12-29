#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Slot {
    u8 pad0[0x18];
    void *owner;
    u8 pad1;
    u8 state;
    u8 partner;
    u8 pad2[5];
    s16 mark;
    u8 pad3[3];
    s8 flag;
    u8 pad4[2];
} Slot;

extern Slot *slotPool;
extern u8 wallSlotCount;

#define SLOT(i) ((Slot *)((s8 *)slotPool + ((i) * 0x2C)))

/* Releases collision slot slotIdx (-1 means none). Wall slots (state 1) reduce
   wallSlotCount. Slots in states 5 and 6 are marked 0xFE on both themselves and
   their partner, then done. Clears the partner's flag for states 5, 6 and 10.
   State 0x14 also clears the flag on its owner. */
void releaseCollisionSlot(s16 slotIdx) {

    if (slotIdx != -1) {
        if (SLOT(slotIdx)->state == 1) {
            wallSlotCount -= 1;
            slotPool[SLOT(slotIdx)->partner].flag = 0;
        }
        if (SLOT(slotIdx)->state == 5 || SLOT(slotIdx)->state == 6) {
            slotPool[SLOT(slotIdx)->partner].mark = 0xFE;
            SLOT(slotIdx)->mark = 0xFE;
            return;
        }
        if (SLOT(slotIdx)->state == 10 || SLOT(slotIdx)->state == 5 || SLOT(slotIdx)->state == 6) {
            slotPool[SLOT(slotIdx)->partner].flag = 0;
        }
        if (slotPool[slotIdx].state == 0x14) {
            if (slotPool[slotIdx].owner != NULL) {
                *((s8 *)slotPool[slotIdx].owner + 0xB6) = 0;
            }
        }
        slotPool[slotIdx].flag = 0;
    }
}

