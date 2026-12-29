#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 activeWeaponSlot;
typedef struct { u16 f0; u8 pad[14]; } Slot_800A8E96;
extern Slot_800A8E96 weaponSlotTable[];

/**
 * Returns the id of the active weapon slot.
 */
u16 getActiveWeaponId(void) {
    return weaponSlotTable[activeWeaponSlot].f0;
}

