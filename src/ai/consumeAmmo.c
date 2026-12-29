#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 activeWeaponSlot;
typedef struct { u16 ammo; u8 pad[14]; } WeaponSlot;
extern WeaponSlot weaponSlotTable[];

/* Spends one round of ammo from the active weapon slot. */
void consumeAmmo(void) {
    weaponSlotTable[activeWeaponSlot].ammo = weaponSlotTable[activeWeaponSlot].ammo - 1;
}
