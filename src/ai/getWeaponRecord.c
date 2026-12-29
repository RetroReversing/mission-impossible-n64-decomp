#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 activeWeaponSlot;
extern char weaponRecords[];

/* Returns the 16-byte weapon record for the currently active weapon slot. */ void *getWeaponRecord(void) {
    return (activeWeaponSlot * 0x10) + weaponRecords;
}
