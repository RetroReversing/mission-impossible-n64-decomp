#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { void *obj; u16 kind; u8 pad[10]; } Slot;
extern u16 weaponCount;
extern u16 lastActiveSlot;
extern u16 activeWeaponSlot;
extern u16 selectedSlot;
extern Slot weaponRecords[];
void updateSelectedSlot(s32);
void rebuildSlotRings(void);
void memcpy(void *, void *, s32);

/* Removes the first slot of the given kind (slot 0 is never removed), shifts the later slots down and fixes the saved slot indices. */
void removeSlotOfKind(u16 kind) {
    u16 i;
    u16 keptKind;

    for (i = 0; i < weaponCount; i++) {
        if (weaponRecords[i].kind == kind) break;
    }
    if (i < weaponCount) if (i != 0) {
        if (lastActiveSlot == i) updateSelectedSlot(0);
        if (activeWeaponSlot == i) activeWeaponSlot = 0;
        else if (activeWeaponSlot > i) activeWeaponSlot--;
        if (selectedSlot == i) selectedSlot = 0;
        else if (selectedSlot > i) selectedSlot--;
        keptKind = weaponRecords[lastActiveSlot].kind;
        weaponCount--;
        if (i != weaponCount) {
            memcpy(&weaponRecords[i], &weaponRecords[i + 1], (weaponCount - i) * sizeof(Slot));
        }
        rebuildSlotRings();
        for (i = 0; i < weaponCount; i++) {
            if (weaponRecords[i].kind == keptKind) { lastActiveSlot = i; break; }
        }
    }
}

