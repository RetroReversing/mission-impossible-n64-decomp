#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 curWeaponId;

/* Returns the ID of the current weapon, used by the area blip drawing. */ u16 getCurWeaponId(void) {
    return curWeaponId;
}
