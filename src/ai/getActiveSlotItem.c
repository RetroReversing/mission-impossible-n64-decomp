#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 activeWeaponSlot;
typedef struct { u16 f0; u8 pad[14]; } Slot_800A8E9E;
extern Slot_800A8E9E slotItem[];

/* Returns the item id stored in the active slot's entry. */ u16 getActiveSlotItem(void) {
    return slotItem[activeWeaponSlot].f0;
}
