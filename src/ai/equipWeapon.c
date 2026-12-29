#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void applyWeaponSettings(void);
void actorInitTask(s32, u16, s32);
void playAnim(s32, u16, s32, s32);
extern s32 shooterModel;
extern u16 equippedWeaponId;
extern s32 playerFlags;

static inline u8 hasFlag(s32 f) { if (playerFlags & f) { return 1; } return 0; }

/* Equips a weapon by id, clearing the weapon flags first. 0xFFFF unequips it. An instant swap skips the
 * animation and uses the state setter instead. */
void equipWeapon(u16 weaponId, u8 instant) {
    if (weaponId == 0xFFFF) {
        playerFlags &= ~0x200000;
        return;
    }
    playerFlags |= 0x200000;
    playerFlags &= ~1;
    playerFlags &= ~0x4000;
    playerFlags &= ~0x40000;
    playerFlags &= ~8;
    if (hasFlag(0x10)) {
        applyWeaponSettings();
    }
    equippedWeaponId = weaponId;
    if (instant) {
        actorInitTask(shooterModel, weaponId, 0);
    } else {
        playAnim(shooterModel, weaponId, 0, 0xA);
    }
}

