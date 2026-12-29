#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 selectedSlot;
extern u16 activeWeaponSlot;

/* Returns nonzero when the active slot differs from the selected slot. */ s32 hasSlotChanged(void) {
    return activeWeaponSlot != selectedSlot;
}
