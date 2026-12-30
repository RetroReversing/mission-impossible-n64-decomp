#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void setCurrentActor(void *);
s32 getFrameCount(void);
void objClearFlags(void *, s32);
void setObjAnim(s32, s32);
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8003D100_arg0;

extern s16 camPathActive;
extern s32 shooterIdleFrames;
extern s16 idleStage;
extern Rec_func_8003D100_arg0 *shooterObj;
extern s32 shooterModel;
extern u16 lastWeaponId;
extern u16 curWeaponId;
extern s16 weaponPower;
extern s32 camPathStartFrame;
extern s32 gShooterVelocity;
extern s32 D_80093D74;
extern s32 D_80093D78;
extern s32 shooterBoneAngle;
extern s32 shooterLimbBend;
extern s32 shooterTiltSetting;
extern s32 shooterPitch;
extern s32 sightSway;
extern s32 D_80093EB0;
extern s32 D_80093EB4;
extern s32 shooterYawVelocity;
extern s32 savedMoveVec;
extern s32 D_80093EC0;
extern s32 D_80093EC4;
extern s8 shooterAltAnimMask;
extern s16 shooterAimOffset;
extern s16 D_80093EE4;
extern s32 shooterHoldCount;
extern s16 fireRumbleOn;
extern u16 selectedSlotId;
extern s32 playerFlags;
extern s32 nextShoutFrame;
extern s16 savedShooterY;

/* Resets the player's shooter for a new run: clears player flags and per-weapon counters, then attaches the shooter object. */
void resetPlayerShooter(Rec_func_8003D100_arg0 *shooter) {
    s32 var_a1;

    playerFlags &= ~1;
    playerFlags &= ~8;
    playerFlags &= ~4;
    playerFlags &= ~2;
    playerFlags &= ~0x10;
    playerFlags &= ~0x20;
    playerFlags &= ~0x40;
    playerFlags |= 0x80;
    playerFlags |= 0x100;
    playerFlags |= 0x200;
    playerFlags |= 0x400;
    playerFlags &= ~0x800;
    playerFlags &= ~0x2000;
    playerFlags &= ~0x4000;
    playerFlags &= ~0x10000;
    playerFlags &= ~0x20000;
    playerFlags &= ~0x40000;
    playerFlags &= ~0x80000;
    playerFlags &= ~0x100000;
    playerFlags &= ~0x200000;
    playerFlags &= ~0x400000;
    objClearFlags(shooter, 0x200);
    setCurrentActor(shooter);
    savedShooterY = 0x7FFF;
    shooterAltAnimMask = 0;
    lastWeaponId = 0xFFFF;
    curWeaponId = 0xFFFF;
    playerFlags |= 0x1000;
    camPathStartFrame = getFrameCount();
    shooterAimOffset = 0xA0;
    shooterHoldCount = 0;
    fireRumbleOn = 0;
    weaponPower = 0;
    shooterObj = shooter;
    shooterBoneAngle = 0;
    shooterLimbBend = 0;
    shooterTiltSetting = 0;
    shooterPitch = 0;
    D_80093EE4 = 0x78;
    gShooterVelocity = 0;
    D_80093D74 = 0;
    D_80093D78 = 0;
    savedMoveVec = 0;
    D_80093EC0 = 0;
    D_80093EC4 = 0;
    sightSway = 0;
    D_80093EB0 = 0;
    D_80093EB4 = 0;
    shooterYawVelocity = 0;
    shooterIdleFrames = 0;
    idleStage = 0;
    nextShoutFrame = 0;
    shooterModel = shooter->m4;
    var_a1 = 0x11;
    if (selectedSlotId != 0) { if (selectedSlotId == 1) { var_a1 = 0x12; } }
    setObjAnim(shooterModel, var_a1);
    camPathActive = 1;
}

