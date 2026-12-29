#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 id; s16 val; u8 pad[12]; } Slot_800A8E94;
extern u16 weaponCount;
extern u16 lastActiveSlot;
extern Slot_800A8E94 weaponTable[];
void removeSlotOfKind(s32);

/* Adds delta to the value of the slot with the given id, clamped to 0..99. A slot that reaches 0 is removed
 * (slot 0 is never removed), and lastActiveSlot is re-pointed at the slot that was active before. */
void adjustSlotValue(u16 id, s32 delta) {
    u16 i;
    u16 keptId;
    for (i = 0; i < weaponCount; i++) {
        if (weaponTable[i].id == id) break;
    }
    if (i < weaponCount) if (i != 0) {
        weaponTable[i].val += delta;
        if (weaponTable[i].val >= 100) weaponTable[i].val = 99;
        else if (weaponTable[i].val < 0) weaponTable[i].val = 0;
        if (weaponTable[i].val == 0) {
            keptId = weaponTable[lastActiveSlot].id;
            removeSlotOfKind(id);
            for (i = 0; i < weaponCount; i++) {
                if (weaponTable[i].id == keptId) { lastActiveSlot = i; break; }
            }
        }
    }
}

