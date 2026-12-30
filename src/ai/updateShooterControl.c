#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x18];
    f32 x;
    f32 y;
    f32 z;
    char pad24[0x20];
    f32 angle;
} Obj;
typedef struct {
    char pad0[0x6C];
    u16 id0;
    char pad6E[0x1E];
    u16 id1;
} Model;
typedef struct { f32 x; f32 y; f32 z; } Vec;
typedef struct { s16 x; s16 y; s16 z; } SVec;
void setObjLinkedSlot(void *, s32);
u16 getButtonsPressed(void);
u16 getMenuDirsHeld(void);
void storeScriptFloat(s16);
void updateShooterAim(u8);
void playAnim(Model *, s32, u8, u16);
f32 sinRad(f32);
void rotateVec2Deg(f32, f32 *, f32 *);
f32 wrapAngleDeg(f32);
extern s32 osTvType;
extern Obj *shooterObj;
extern Model *shooterModel;
extern f32 shooterPitch;
extern SVec sightAnchor;
extern Vec sightSway;
extern f32 shooterYawVelocity;
extern Obj *sightObj;
extern f32 shooterSightPitch;
extern Obj *shooterAimMarkerObj;
extern f32 shooterAimPitch;
extern s32 playerFlags;
extern Vec savedMoveVec;

static inline u8 test(s32 mask) {
    if (playerFlags & mask) {
        return 1;
    }
    return 0;
}

/* Runs each frame with the stick (stickX, stickY) and the frame time. In aim mode the stick
 * and buttons turn the shooter, move the sight pitch and sway the sight; the aim animation
 * is picked from the sight pitch. */
void updateShooterControl(s8 stickX, s8 stickY, u32 frameDelta) {
    Vec offset;
    f32 dt;
    f32 yaw;
    f32 yawVel;
    f32 yawChange;
    f32 pitch;
    s8 turnDir;
    s8 pitchDir;
    u16 buttons;
    u16 id0;
    u16 id1;
    u16 animId;
    u8 aimHeld;

    if (sightObj != NULL && shooterAimMarkerObj != NULL) {
        id0 = shooterModel->id0;
        id1 = shooterModel->id1;
        dt = frameDelta;
        if (osTvType == 0) {
            dt *= 1.2;
        }
        pitchDir = stickY / 16;
        turnDir = stickX / 16;
        aimHeld = test(0x80);
        buttons = 0;
        if (aimHeld) {
            getButtonsPressed();
            buttons = getMenuDirsHeld();
        }
        if (test(0x80)) {
            if (buttons & 0x30) {
                shooterAimMarkerObj->angle = shooterObj->angle;
                shooterAimPitch = shooterPitch * 180.0f / 3.14159265358979323846;
                if (shooterAimPitch < -85.0f) {
                    shooterAimPitch = -85.0f;
                } else if (shooterAimPitch > 85.0f) {
                    shooterAimPitch = 85.0f;
                }
                setObjLinkedSlot(shooterObj, 0x64);
                storeScriptFloat(0x32);
                updateShooterAim(1);
            } else {
                if (buttons & 0x202) {
                    sightObj->angle = wrapAngleDeg(sightObj->angle - 2.0f * dt);
                }
                if (buttons & 0x101) {
                    sightObj->angle = wrapAngleDeg(sightObj->angle + 2.0f * dt);
                }
                if (buttons & 0x404) {
                    shooterSightPitch -= 2.0f * dt;
                    if (shooterSightPitch < -85.0f) {
                        shooterSightPitch = -85.0f;
                    }
                }
                if (buttons & 0x808) {
                    shooterSightPitch += 2.0f * dt;
                    if (shooterSightPitch > 85.0f) {
                        shooterSightPitch = 85.0f;
                    }
                }
                setObjLinkedSlot(shooterObj, 0xFF);
                storeScriptFloat(0x50);
                updateShooterAim(0);
            }
        }
        if (buttons & 0x8000) {
            savedMoveVec.y -= dt * 0.5;
            if (savedMoveVec.y < -16.0f) {
                savedMoveVec.y = -16.0f;
            }
        } else if (buttons & 0x4000) {
            savedMoveVec.y += dt * 0.5;
            if (savedMoveVec.y > 16.0f) {
                savedMoveVec.y = 16.0f;
            }
        } else {
            savedMoveVec.y -= savedMoveVec.y * 0.08 * dt;
        }
        yaw = shooterObj->angle * 3.14159265358979323846 / 180.0;
        yawVel = shooterYawVelocity;
        if (turnDir != 0) {
            yawVel -= turnDir * dt * 0.09817477042468103 / 64.0;
            if (yawVel > 0.09817477042468103) {
                yawVel = 0.09817477042468103;
            } else if (yawVel < -0.09817477042468103) {
                yawVel = -0.09817477042468103;
            }
        } else {
            yawVel -= yawVel * 0.02 * dt;
        }
        yaw += yawVel;
        yawChange = yawVel - shooterYawVelocity;
        shooterYawVelocity = yawVel;
        shooterObj->angle = wrapAngleDeg(yaw * 180.0f / 3.14159265358979323846);
        pitch = shooterPitch;
        if (pitchDir != 0) {
            pitch += pitchDir * dt * 0.09817477042468103 / 4.0;
            if (pitch > 1.5707963267948966) {
                pitch = 1.5707963267948966;
            } else if (pitch < -1.5707963267948966) {
                pitch = -1.5707963267948966;
            }
        } else {
            pitch -= pitch * 0.04 * dt;
        }
        offset.x = 0.0f;
        offset.z = sinRad(pitch - shooterPitch) * -4.0;
        rotateVec2Deg(shooterObj->angle, &offset.x, &offset.z);
        sightSway.x += offset.x;
        sightSway.z += offset.z;
        offset.x = sinRad(yawChange * 16.0f) * 4.0;
        offset.z = 0.0f;
        rotateVec2Deg(shooterObj->angle, &offset.x, &offset.z);
        sightSway.x += offset.x;
        sightSway.z += offset.z;
        sightSway.x -= (shooterObj->x - sightAnchor.x) * 0.02 + sightSway.x / 40.0;
        sightSway.z -= (shooterObj->z - sightAnchor.z) * 0.02 + sightSway.z / 40.0;
        shooterPitch = pitch;
        savedMoveVec.x = sightSway.x;
        savedMoveVec.z = sightSway.z;
        if (pitch < -0.39269908169872414) {
            if (pitch >= -0.7853981633974483) {
                animId = 0x42;
            } else if (pitch >= -1.1780972450961724) {
                animId = 0x43;
            } else {
                animId = 0x44;
            }
        } else if (pitch > 0.39269908169872414) {
            if (pitch <= 0.7853981633974483) {
                animId = 0x3F;
            } else if (pitch <= 1.1780972450961724) {
                animId = 0x40;
            } else {
                animId = 0x41;
            }
        } else {
            animId = 0x3E;
        }
        if ((id0 != animId) & (id1 != animId)) {
            playAnim(shooterModel, animId, 1, 0xF);
        }
    }
}

