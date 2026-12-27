extern u16 activeSlot;
typedef struct { u16 ammo; u8 pad[14]; } WeaponSlot;
extern WeaponSlot weaponSlots[];

/* Spends one round of ammo from the active weapon slot. */
void consumeAmmo(void) {
    weaponSlots[activeSlot].ammo = weaponSlots[activeSlot].ammo - 1;
}
