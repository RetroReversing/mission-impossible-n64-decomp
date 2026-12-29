#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 curWeaponId;
extern s16 weaponPower;
extern s32 shooterFireCooldownFrames;
extern s32 playerFlags;

void setRangeSquared(s32);
void setAimRange(f32);
void setSecondaryRange(f32);
void *getPlayer(void);
void setActorPairValue(void *, s32);
void actorInitTask(void *, s32, s32);

/* Script command: turns the gadget weapon on (equipping it and its settings) or off. */
void setGadgetActive(s32 active) {
    u8 *playerAnim;

    if (active & 0xFF) {
        curWeaponId = 0x8000;
        playerFlags |= 0x80000;
        playerFlags &= ~0x200;
        playerFlags &= ~0x400;
        playerFlags |= 6;
        setRangeSquared(0x46);
        setAimRange(5000.0f);
        setSecondaryRange(55.0f);
        weaponPower = 0x14;
        shooterFireCooldownFrames = 0xE;
        playerAnim = *(u8 **)((u8 *)getPlayer() + 4);
        if (*(u16 *)(playerAnim + 4) != 0x32) {
            setActorPairValue(playerAnim, 0x32);
        }
        *(u16 *)(playerAnim + 0xC) = 0xFFFF;
        actorInitTask(playerAnim, 0x9D, 0);
        return;
    }
    playerFlags &= 0xFFF7FFFF;
}

