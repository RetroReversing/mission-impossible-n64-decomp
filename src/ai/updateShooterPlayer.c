#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u32 shooterIdleFrames;
extern u16 idleStage;
extern u16 lastWeaponId;
extern u16 shooterLaunchAnimId;
typedef struct {
    s32 f0;
    u16 id;
    u8 f6;
    u8 f7;
    f32 f8;
    f32 fC;
    s32 f10;
    u16 f14;
    u16 f16;
    s16 f18;
    s16 f1A;
    s16 f1C;
    s16 f1E;
} Track;
typedef struct {
    char pad0[0x38];
    s16 y;
    char pad3A[0x2E];
    Track t[3];
} Model;
typedef struct { char pad0[0xC]; u16 height; } Floor;
typedef struct { char pad0[4]; Floor *floor; } Stand;
typedef struct {
    char pad0[4];
    Model *model;
    char pad8[0x10];
    f32 x;
    f32 y;
    f32 z;
    char pad24[0x20];
    f32 angle;
    char pad48[0x18];
    Stand *stand;
    char pad64[0x10];
    s32 noise;
    char pad78[2];
    u16 sound;
} Actor;
typedef struct { char pad0[4]; u16 id; } Item;
typedef struct { f32 x; f32 y; f32 z; } Vec;

u8 objHasFlags(void *, s32);
void objClearFlagBits(void *, s32);
u8 objHasFlagBits(void *, s32);
u16 playSoundAt(u16, void *, u16);
void objSetSoundId(void *, u16);
u16 getButtonsPressed(void);
u16 getMenuDirsHeld(void);
f32 getViewFovDeg(void);
u8 getStickAimMode(void);
f32 getCamYaw(void);
void setCountScale(f32);
void setShooterValueSq(s32);
s8 updateMenuInput(void);
s32 findAreaHeight(s32, s32, s32, s32);
s32 floorHeightAt(s32, s32, s32);
void applyWeaponSettings(void);
u8 shooterTryAltAnim(u16);
void updateShooterControl(s8, s8, u32);
void fireWeapon(u16);
u8 getMenuState(void);
Item *getWeaponRecord(void);
void actorInitTask(Model *, s16, s8);
void playAnim(Model *, s32, u8, u16);
void setActorAnimSpeed(Model *, f32);
void setActorSpeed(Model *, f32);
void setModelTrack0Flags(Model *, s32);
void setModelTrackFlags(Model *, s32);
void setActorTargetPos(Model *, s16, s16, s16);
s16 getSlotAnimPercent(Model *, s32);
f32 getAnimSpeed(s32);
f32 atan2Rad(f32, f32);
f32 cosRad(f32);
void rotateVec2Deg(f32, f32 *, f32 *);
f32 wrapAngleDeg(f32);
f32 angleDiffDeg(f32, f32);
s32 randomU16(void);
u32 getFrameCount(void);
void getPadStick(s8 *, s8 *);
void startRumble(s8);

extern s32 osTvType;
extern f32 shooterLevelSpeedScale[];
extern s8 soundSetting;
extern f32 shooterStickTurnCurve[];
extern s8 shooterStickCurve[];
extern f32 shooterTiltSequence[];
extern s32 interactorParam;
extern u32 D_80093D50;
extern u16 D_80093D54;
extern Actor *shooterObj;
extern Model *shooterModel;
extern u16 D_80093D60;
extern u16 curWeaponId;
extern u32 camPathStartFrame;
extern f32 shooterSpeedBoost;
extern Vec gShooterVelocity;
extern f32 shooterLaunchHeading;
extern u16 D_80093D80;
extern f32 camPathRefYaw;
extern f32 shooterCamYawDelta;
extern u16 equippedWeaponId;
extern f32 shooterBoneAngle;
extern f32 shooterLimbBend;
extern f32 shooterTiltSetting;
extern u16 shooterSpecialAnimId;
extern u32 playerRecoverFrame;
extern u8 shooterAltAnimMask;
extern u8 shooterPrevAltAnimMask;
typedef struct { s16 x; s16 y; } Point;
extern Point shooterAimOffset;
extern u32 shooterHoldCount;
extern s32 shooterFireCooldownFrames;
extern u16 fireRumbleOn;
extern s32 playerFlags;
extern u16 shooterTiltSequenceIndex;
extern f32 driftStepX;
extern f32 driftStepZ;
extern u8 playerStateBits;
extern s16 savedShooterY;

#define PI 3.14159265358979323846
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

static inline u8 test(s32 mask) {
    if (playerFlags & mask) {
        return 1;
    }
    return 0;
}

static inline u8 level(void) {
    f32 rate;

    rate = getAnimSpeed(shooterModel->t[0].id) * shooterModel->t[0].f8;
    if (shooterModel->t[1].id != 0xFFFF) {
        rate = (rate + getAnimSpeed(shooterModel->t[1].id) * shooterModel->t[1].f8) * 0.5;
    }
    if (rate >= 14.5) {
        return 3;
    } else if (rate >= 10.0) {
        return 2;
    } else if (rate >= 6.5) {
        return 1;
    }
    return 0;
}

static inline void launch(s16 dir, s16 turnLevel) {
    s32 animId;

    if (dir < 0) {
        turnLevel = 0;
    }
    if (shooterLaunchAnimId == 0xAF) {
        switch (turnLevel) {
        case 0:
            animId = 0xF3;
            break;
        default:
            animId = 0xAD;
            break;
        case 1:
            animId = 0x93;
            break;
        case 2:
            animId = 0xAD;
            break;
        }
    } else {
        switch (turnLevel) {
        case 0:
            animId = 0;
            break;
        case 1:
            animId = 0xF3;
            break;
        default:
            animId = 0x93;
            break;
        }
    }
    gShooterVelocity.x = 0.0f;
    gShooterVelocity.z = getAnimSpeed(animId);
    rotateVec2Deg(shooterLaunchHeading, &gShooterVelocity.x, &gShooterVelocity.z);
}

static inline u16 idle(u16 animId, u16 cur, u32 frames, u8 *animFlags) {
    u32 frameNow;

    if (idleStage >= 3) {
        if (shooterObj->sound == 0) {
            objSetSoundId(shooterObj, 0x17);
        }
        return 0xC7;
    }
    frameNow = shooterIdleFrames;
    if (osTvType != 0 ? frameNow > 3600 : frameNow > 3000) {
        if (cur == 0x9A && shooterModel->t[0].f6 != 0) {
            idleStage++;
            shooterIdleFrames = 0;
        } else {
            if (cur != 0x9A && shooterModel->t[1].id != 0x9A) {
                playSoundAt(0x5A, shooterObj, 0);
            }
            *animFlags &= ~1;
            return 0x9A;
        }
    }
    shooterIdleFrames += frames;
    return animId;
}

/* Per-frame control of the player's shooter: reads the stick and buttons, steers and drives the
 * shooter, handles firing, recoil and weapon switching, and picks the animation to play. */
void updateShooterPlayer(s16 arg0) {
    s8 stickX;
    s8 stickY;
    u8 animFlags;
    u32 frames;
    f32 speed;
    f32 targetAngle;
    s16 turnLevel;
    u16 curAnim;
    u16 blendAnim;
    u16 heldButtons;
    u16 pressedButtons;
    u16 weaponId;
    u16 animId;
    u8 blendKind;
    s32 rnd;
    s32 angleDelta;
    s32 absStickX;
    s32 absStickY;
    s32 soundId;
    u8 shotLevel;
    s16 delta;
    u32 frameNow;
    s32 anim;

    randomU16();
    shooterModel = shooterObj->model;
    frames = getFrameCount() - camPathStartFrame;
    if (frames == 0) {
        frames++;
    }
    camPathStartFrame = getFrameCount();
    if (test(0x80) && !test(0x800)) {
        getPadStick(&stickX, &stickY);
        heldButtons = getButtonsPressed();
        pressedButtons = getMenuDirsHeld();
    } else {
        pressedButtons = 0;
        heldButtons = 0;
        stickX = 0;
        stickY = 0;
    }
    if (test(0x100000)) {
        updateShooterControl(stickX, stickY, frames);
        return;
    }
    speed = frames;
    if (test(0x80000) || (test(4) && test(2))) {
        shooterCamYawDelta = 0.0f;
        shooterAimOffset.y += shooterStickCurve[soundSetting * stickY / 10];
        if (!test(0x80000)) {
            if (shooterAimOffset.y > 200) {
                shooterAimOffset.y = 200;
            } else if (shooterAimOffset.y < 20) {
                shooterAimOffset.y = 20;
            }
            setCountScale(shooterAimOffset.y);
        } else {
            if (shooterAimOffset.y > 200) {
                shooterAimOffset.y = 200;
            } else if (shooterAimOffset.y < 20) {
                shooterAimOffset.y = 20;
            }
        }
        turnLevel = 0;
        stickY = 0;
        if (!test(0x30000)) {
            s8 k = stickX / 10;

            speed *= shooterStickCurve[k];
            if (getViewFovDeg() < 55.0) {
                speed = speed / 16.0;
            } else {
                speed = speed / 8.0f;
            }
            shooterObj->angle = wrapAngleDeg(shooterObj->angle - speed);
        }
        if (test(0x80000)) {
            if (shooterObj->angle < 90.0f) {
                shooterObj->angle = 90.0f;
            } else if (shooterObj->angle > 270.0f) {
                shooterObj->angle = 270.0f;
            }
        }
        if (test(0x80000)) {
            shooterLimbBend = 0.0f;
            shooterBoneAngle = (shooterAimOffset.y - 180) * PI / 8.0 * 0.011;
        } else {
            if (curWeaponId != 0xB) {
                if (test(1)) {
                    shooterLimbBend = shooterBoneAngle = (shooterAimOffset.y - (195.0f - getViewFovDeg())) * PI / 8.0 * (getViewFovDeg() + 5.0f) / 3600.0;
                } else {
                    shooterBoneAngle = (shooterAimOffset.y - 120) * PI / 8.0 * getViewFovDeg() / 3300.0;
                    shooterLimbBend = 0.0f;
                }
            }
            if ((getMenuDirsHeld() & 2) && !getMenuState()) {
                driftStepX = 4.0f;
                driftStepZ = 0.0f;
                playerFlags |= 0x2000;
                rotateVec2Deg(shooterObj->angle, &driftStepX, &driftStepZ);
            } else if ((getMenuDirsHeld() & 1) && !getMenuState()) {
                driftStepX = -4.0f;
                driftStepZ = 0.0f;
                playerFlags |= 0x2000;
                rotateVec2Deg(shooterObj->angle, &driftStepX, &driftStepZ);
            }
        }
    } else {
        if (getStickAimMode() == 0) {
            shooterAimOffset.x = 0xA0;
            shooterAimOffset.y = 0x78;
            shooterBoneAngle = 0.0f;
            shooterLimbBend = 0.0f;
            shooterCamYawDelta = 0.0f;
            if (!test(0x30000)) {
                s8 k = stickX / 10;

                speed *= shooterStickTurnCurve[k];
                speed *= shooterLevelSpeedScale[level()];
                if (speed != 0.0f) {
                    shooterObj->angle = wrapAngleDeg(shooterObj->angle - speed);
                }
            } else {
                stickX /= 8;
            }
            turnLevel = stickY;
        } else {
            shooterAimOffset.x = 0xA0;
            shooterAimOffset.y = 0x78;
            shooterBoneAngle = 0.0f;
            shooterLimbBend = 0.0f;
            absStickY = __builtin_abs(stickY);
            absStickX = __builtin_abs(stickX);
            turnLevel = MAX(absStickX, absStickY);
            stickX /= 8;
            stickY /= 8;
            if (stickX != 0 || stickY != 0) {
                shooterCamYawDelta = shooterCamYawDelta - (f32) frames * 0.08 * shooterCamYawDelta;
                shooterCamYawDelta += angleDiffDeg(getCamYaw(), camPathRefYaw);
                targetAngle = wrapAngleDeg(atan2Rad(stickY, stickX) * 180.0f / PI - 90.0);
                targetAngle = wrapAngleDeg(getCamYaw() + targetAngle - 540.0f);
                if (test(0x30000)) {
                    turnLevel = turnLevel * cosRad(angleDiffDeg(shooterLaunchHeading, targetAngle) * PI / 180.0);
                    if (turnLevel < 0) {
                        turnLevel = 0;
                    }
                } else {
                    angleDelta = __builtin_abs((s32) (targetAngle - shooterObj->angle));
                    if (angleDelta <= 30 || angleDelta >= 330) {
                        shooterObj->angle = targetAngle + shooterCamYawDelta;
                    } else {
                        shooterObj->angle = wrapAngleDeg(shooterObj->angle + shooterCamYawDelta + angleDiffDeg(shooterObj->angle, targetAngle) / 2.0);
                    }
                }
            } else {
                shooterCamYawDelta = 0.0f;
            }
        }
    }
    camPathRefYaw = getCamYaw();
    curAnim = shooterModel->t[0].id;
    blendAnim = shooterModel->t[1].id;
    weaponId = getWeaponRecord()->id;
    if (turnLevel < 0) {
        speed = -1.0f;
        turnLevel = -turnLevel;
    } else {
        speed = 1.0f;
    }
    turnLevel /= 20;
    if (turnLevel != 0 || pressedButtons != 0) {
        idleStage = 0;
        shooterIdleFrames = 0;
        if (shooterObj->sound == 0x17) {
            objSetSoundId(shooterObj, 0);
        }
    }
    if (turnLevel < 3) {
        shooterSpeedBoost = 1.0f;
    } else {
        shooterSpeedBoost = shooterSpeedBoost + (f32) frames * 0.01;
        if (shooterSpeedBoost > 1.25) {
            shooterSpeedBoost = 1.25f;
        }
    }
    if (test(0x800)) {
        switch (curAnim) {
        case 0x25:
            if (shooterModel->t[0].f6 != 0) {
                actorInitTask(shooterModel, 0x23, 0);
            }
            return;
        case 0x23:
            if (shooterModel->t[0].f6 == 0) {
                return;
            }
            playerFlags &= ~0x800;
            break;
        default:
            return;
        }
    }
    if (test(0x40) && curAnim != 0x22 && curAnim != 0x1D && curAnim != 0x1F && curAnim != 0x20) {
        if ((playerStateBits & 4) || test(4)) {
            rnd = randomU16();
            delta = (rnd & 3) * cosRad(getFrameCount() * 5 % 360 * PI / 180.0);
            shooterObj->angle = wrapAngleDeg(shooterObj->angle + delta);
        }
        if ((playerStateBits & 2) && shooterAltAnimMask != shooterPrevAltAnimMask && (shooterAltAnimMask & 0x1B) && shooterTryAltAnim(curAnim)) {
            return;
        }
    }
    if (test(0x20)) {
        shooterTiltSetting = shooterTiltSequence[shooterTiltSequenceIndex++];
        if (shooterTiltSetting == 0.0f) {
            playerFlags &= ~0x20;
        } else {
            startRumble(0);
        }
    }
    if (objHasFlagBits(shooterObj, 0x40)) {
        objClearFlagBits(shooterObj, 0x40);
        if (!test(0x80000)) {
            switch ((u16) randomU16() % 5) {
            case 0:
                soundId = 0x12;
                break;
            case 1:
                soundId = 0x13;
                break;
            case 2:
            case 3:
            default:
                soundId = 0x5B;
                break;
            case 4:
                soundId = 0x5C;
                break;
            case 5:
                soundId = 0x5D;
                break;
            }
            playSoundAt(soundId, shooterObj, 0);
        } else {
            playSoundAt(0x4E, shooterObj, 0);
        }
        startRumble(0);
        if (!test(0x80000)) {
            if (!test(0x20)) {
                if (randomU16() & 1) {
                    shooterTiltSequenceIndex = 8;
                } else {
                    shooterTiltSequenceIndex = 0;
                }
                playerFlags |= 0x20;
            } else {
                if (shooterTiltSetting >= 0.0f) {
                    shooterTiltSequenceIndex = 8;
                } else {
                    shooterTiltSequenceIndex = 0;
                }
            }
            shooterTiltSetting = shooterTiltSequence[shooterTiltSequenceIndex++];
        }
    }
    if (test(0x40000)) {
        if (test(0x20000)) {
            playerFlags &= ~0x20000;
            playerFlags &= ~8;
            animId = (curAnim == 0xAE || curAnim == 0xAF) ? 0xB1 : 0xE0;
            actorInitTask(shooterModel, animId, 0);
            startRumble(0);
            playSoundAt(0x2D, shooterObj, 0);
            return;
        }
        if (curAnim == 0xE0 || curAnim == 0xB1) {
            if (getSlotAnimPercent(shooterModel, curAnim) < 10) {
                startRumble(0);
            }
            if (shooterModel->t[0].f6 != 0) {
                playerFlags &= ~0x40000;
            }
        } else {
            playerFlags &= ~0x40000;
        }
    }
    if (test(0x20000)) {
        if (test(0x10)) {
            applyWeaponSettings();
        }
        playerFlags &= ~1;
        playerFlags &= ~0x10000;
        if (curAnim != 0xAE && blendAnim != 0xAE && shooterModel->y > savedShooterY + 0x96 && gShooterVelocity.y <= -6.0f) {
            playAnim(shooterModel, 0xDC, 0, 5);
        }
        launch(speed, turnLevel);
        return;
    }
    if (test(0x10000)) {
        if (curAnim == shooterLaunchAnimId) {
            if (!test(0x20000) && shooterModel->t[0].f6 != 0) {
                playerFlags |= 0x20000;
                anim = curAnim == 0xAF ? 0xAE : 0xDB;
                actorInitTask(shooterModel, anim, 0);
            }
            if (!test(0x20000) && shooterLaunchAnimId == 0xDF && getSlotAnimPercent(shooterModel, 0xDF) < 0x19) {
                gShooterVelocity.x = gShooterVelocity.z = 0.0f;
            } else {
                launch(speed, turnLevel);
            }
            return;
        }
        if (blendAnim == shooterLaunchAnimId || shooterModel->t[2].id == shooterLaunchAnimId) {
            return;
        }
        playerFlags &= ~0x10000;
    }
    if (test(0x200000)) {
        if (curAnim == equippedWeaponId || blendAnim == equippedWeaponId || shooterModel->t[2].id == equippedWeaponId) {
            u16 cur = curAnim;

            if (cur != equippedWeaponId || shooterModel->t[0].f6 == 0) {
                return;
            }
        }
        playerFlags &= ~0x200000;
    }
    if (test(8)) {
        if (curAnim != shooterSpecialAnimId) {
            return;
        }
        delta = getSlotAnimPercent(shooterModel, curAnim);
        if (delta >= 0x28 && delta <= 0x32) {
            startRumble(0);
        }
        if (shooterModel->t[0].f6 == 0) {
            return;
        }
        playerFlags &= ~8;
        playerFlags |= 0x4000;
        frameNow = getFrameCount();
        playerRecoverFrame = (osTvType != 0) ? frameNow + 10 : frameNow + 12;
    }
    if (test(0x10)) {
        if (curAnim != 0xD9) {
            return;
        }
        if (getSlotAnimPercent(shooterModel, 0xD9) <= 0x50) {
            return;
        }
        shooterModel->t[0].f6 = 0;
        applyWeaponSettings();
    }
    if (!test(0x80000) && weaponId != lastWeaponId) {
        playerFlags |= 0x10;
        playerFlags &= ~1;
        playerFlags &= ~0x4000;
        playerFlags &= ~0x40000;
        playAnim(shooterModel, 0xD9, 0, 0xA);
        setActorSpeed(shooterModel, 1.0f);
        lastWeaponId = curWeaponId = weaponId;
        return;
    }
    lastWeaponId = weaponId;
    shooterLaunchAnimId = 0xFFFF;
    if (test(0x80) && updateMenuInput() == 2 && test(0x200) && curAnim != 0xDF && !(test(4) && test(2))) {
        playerFlags &= ~0x40000;
        shooterLaunchHeading = shooterObj->angle;
        shotLevel = level();
        if ((!test(0x400000) && shotLevel > 1) || shotLevel > 0) {
            shooterLaunchAnimId = 0xAF;
            launch(speed, turnLevel);
        } else {
            shooterLaunchAnimId = 0xDF;
            gShooterVelocity.x = gShooterVelocity.z = 0.0f;
        }
        playAnim(shooterModel, shooterLaunchAnimId, 0, 5);
        if (shooterObj->stand != NULL) {
            savedShooterY = shooterObj->stand->floor->height;
        } else if (savedShooterY == 0x7FFF) {
            savedShooterY = floorHeightAt(shooterObj->x, shooterObj->z, shooterObj->y);
        } else {
            savedShooterY = findAreaHeight(shooterObj->x, shooterObj->z, shooterObj->y, 10);
        }
        playerFlags &= ~1;
        playerFlags &= ~0x4000;
        playerFlags |= 0x10000;
        return;
    }
    blendKind = 0;
    if (!test(2) && !test(8) && test(0x400)) {
        if (heldButtons & 0x2000) {
            anim = (shooterSpecialAnimId == 0xA5) ? 0xA4 : 0xA5;
            playerFlags |= 8;
            playerFlags &= ~1;
            playerFlags &= ~0x4000;
            playerFlags &= ~0x40000;
            shooterSpecialAnimId = anim;
            if (curAnim == shooterSpecialAnimId) {
                actorInitTask(shooterModel, shooterSpecialAnimId, 0);
                setActorAnimSpeed(shooterModel, 1.5f);
            } else {
                playAnim(shooterModel, shooterSpecialAnimId, 0, 0xA);
                setActorSpeed(shooterModel, 1.5f);
            }
            return;
        }
        if (pressedButtons & 0x2000) {
            playerFlags |= 0x4000;
            playerFlags &= ~1;
            playerFlags &= ~0x40000;
            frameNow = getFrameCount();
            playerRecoverFrame = (osTvType != 0) ? frameNow + 10 : frameNow + 12;
        } else if (getFrameCount() >= playerRecoverFrame) {
            playerFlags &= ~0x4000;
        }
    }
    if (!(pressedButtons & 0x2000)) {
        shooterHoldCount = 0;
    }
    if (test(2) && (pressedButtons & 0x2000) && getFrameCount() >= shooterHoldCount) {
        playerFlags &= ~0x40000;
        shooterHoldCount = getFrameCount() + shooterFireCooldownFrames;
        fireWeapon(curWeaponId);
        if (objHasFlags(shooterObj, 0x200)) {
            if (test(0x80000)) {
                playAnim(shooterModel, 0x9E, 0, 0xA);
                return;
            }
            if (curWeaponId != 0xB) {
                if (test(4)) {
                    anim = test(1) ? 0x64 : 0x7B;
                    playAnim(shooterModel, anim, 0, 1);
                    return;
                }
            } else {
                anim = test(1) ? 1 : 2;
                playAnim(shooterModel, anim, 0, 5);
                return;
            }
        }
    } else if (fireRumbleOn != 0) {
        startRumble(0);
        fireRumbleOn--;
    }
    if (test(0x80000)) {
        return;
    }
    animFlags = 1;
    if ((heldButtons & 4) && !getMenuState()) {
        playerFlags &= ~0x40000;
        playerFlags &= ~0x4000;
        if (!test(1)) {
            playerFlags |= 1;
            speed = 1.0f;
            turnLevel = 0;
        } else {
            playerFlags &= ~1;
        }
    }
    if (test(0x40000) && turnLevel == 0) {
        return;
    }
    playerFlags &= ~0x40000;
    if ((getStickAimMode() == 0 && speed < 0.0f) || test(0x4000) || test(8)) {
        if (turnLevel >= 2) {
            turnLevel = 1;
        }
    }
    if (!test(0x100) || test(0x400000) || test(0x40)) {
        if (turnLevel >= 3) {
            if (test(0x40)) {
                turnLevel = 1;
                speed *= shooterSpeedBoost;
            } else {
                if (turnLevel > 3) {
                    speed = speed * 1.2;
                }
                turnLevel = 2;
            }
        } else if (turnLevel != 0) {
            if (turnLevel == 2) {
                speed = speed * 1.3;
            }
            turnLevel = 1;
        }
    }
    switch (turnLevel) {
    case 0:
        setShooterValueSq(0);
        if (!test(1)) {
            if (!test(2)) {
                if (!test(0x40)) {
                    if (test(0x4000)) {
                        animId = 0x7D;
                    } else if (!test(2) || curWeaponId == 0xB) {
                        if (test(0x400000)) {
                            animId = 0xEF;
                        } else {
                            animId = idle(0, curAnim, frames, &animFlags);
                        }
                    } else {
                        if (test(0x400000)) {
                            animId = 0xED;
                        } else {
                            animId = idle(0x79, curAnim, frames, &animFlags);
                        }
                    }
                } else {
                    animId = idle(0x22, curAnim, frames, &animFlags);
                }
            } else if (curWeaponId != 0xB) {
                if (test(4)) {
                    animId = 0x7A;
                } else if (!test(0x40)) {
                    if (test(0x400000)) {
                        animId = 0xED;
                    } else {
                        animId = idle(0x79, curAnim, frames, &animFlags);
                    }
                } else {
                    animId = idle(0x20, curAnim, frames, &animFlags);
                }
            } else {
                if (test(4)) {
                    animId = 2;
                } else {
                    animId = idle(0, curAnim, frames, &animFlags);
                }
            }
        } else {
            if (!test(2)) {
                if (!test(0x40)) {
                    animId = 0x26;
                } else {
                    animId = 0x1D;
                }
            } else if (curWeaponId != 0xB) {
                if (test(4)) {
                    animId = 0x62;
                } else {
                    if (!test(0x40)) {
                        animId = 0x61;
                    } else {
                        animId = 0x1F;
                    }
                }
            } else {
                if (!test(4)) {
                    animId = 0x26;
                } else {
                    animId = 1;
                }
            }
        }
        break;
    case 1:
        setShooterValueSq(shooterObj->noise);
        playerFlags &= ~1;
        if (!test(2) || curWeaponId == 0xB) {
            if (test(0x40)) {
                animId = 0x24;
            } else if (test(0x4000)) {
                animId = 0x7E;
            } else {
                animId = test(0x400000) ? 0xF0 : 0xF3;
            }
        } else {
            if (test(0x40)) {
                animId = 0x21;
            } else if (test(0x4000)) {
                animId = 0x7E;
            } else {
                if (!test(0x400000)) {
                    animId = 0x7F;
                } else {
                    animId = 0xEE;
                }
            }
        }
        blendKind = 2;
        break;
    case 2:
        setShooterValueSq(interactorParam / 2);
        playerFlags &= ~1;
        if (!test(2) || curWeaponId == 0xB) {
            if (!test(0x100)) {
                animId = 0xF7;
            } else {
                if (!test(0x400000)) {
                    animId = 0x93;
                } else {
                    animId = 0xEA;
                }
            }
        } else {
            if (!test(0x400000)) {
                animId = 0x72;
            } else {
                animId = 0x7C;
            }
        }
        blendKind = 2;
        break;
    default:
        speed *= shooterSpeedBoost;
        setShooterValueSq(interactorParam);
        playerFlags &= ~1;
        if (!test(2) || curWeaponId == 0xB) {
            animId = 0xAD;
        } else {
            animId = 0x77;
        }
        blendKind = 2;
        break;
    }
    if (animId != curAnim && blendAnim != animId) {
        playAnim(shooterModel, animId, animFlags | blendKind, 0xA);
        setActorSpeed(shooterModel, speed);
        if (animId == 0xC7) {
            setActorTargetPos(shooterModel, 0, 5, 0);
        }
    } else if (animId == curAnim) {
        setActorAnimSpeed(shooterModel, speed);
        setModelTrack0Flags(shooterModel, animFlags | blendKind);
    } else {
        setActorSpeed(shooterModel, speed);
        setModelTrackFlags(shooterModel, animFlags | blendKind);
    }
}

