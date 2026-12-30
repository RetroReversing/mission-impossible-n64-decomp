#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
f32 getCamYaw(void);
s32 getPlayer(void);
s32 getFrameCount(void);
void objClearFlags(s32, s32);
void applyWeaponSettings(void);
void queueRumble(s32);
extern s16 camPathActive;
extern s32 shooterIdleFrames;
extern s16 idleStage;
extern s32 camPathStartFrame;
extern f32 shooterSpeedBoost;
extern s32 gShooterVelocity;
extern s32 D_80093D74;
extern s32 D_80093D78;
extern f32 camPathRefYaw;
extern s32 shooterCamYawDelta;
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
extern s32 shooterHoldCount;
extern s16 fireRumbleOn;
extern s32 playerFlags;
extern s32 pathCellFlagGrid;

static inline u8 playerHasFlag(s32 f) { if (playerFlags & f) { return 1; } return 0; }

/* Turns the camera path on or off. Turning it on clears the player's path-related
 * flags and counters; either way the path timers are reset. */
void setCameraPathActive(s16 active) {
    s32 player;

    camPathActive = active;
    if (active != 0) {
        player = getPlayer();
        if (playerHasFlag(0x10)) {
            applyWeaponSettings();
        }
        objClearFlags(player, 0x200);
        shooterBoneAngle = 0;
        shooterLimbBend = 0;
        shooterTiltSetting = 0;
        shooterPitch = 0;
        gShooterVelocity = 0;
        D_80093D74 = 0;
        D_80093D78 = 0;
        playerFlags &= ~0x20;
        playerFlags &= ~8;
        playerFlags &= ~1;
        playerFlags &= ~0x800;
        playerFlags &= ~0x4000;
        playerFlags &= ~0x200000;
        if (playerHasFlag(0x100000)) {
            sightSway = 0;
            D_80093EB0 = 0;
            D_80093EB4 = 0;
            savedMoveVec = 0;
            D_80093EC0 = 0;
            D_80093EC4 = 0;
            shooterYawVelocity = 0;
        }
        queueRumble(0);
        shooterHoldCount = 0;
        fireRumbleOn = 0;
        ((u8 *) pathCellFlagGrid)[*(u16 *) (getPlayer() + 0x78)] &= 0xFE;
    }
    shooterIdleFrames = 0;
    idleStage = 0;
    shooterCamYawDelta = 0;
    playerFlags &= ~0x10000;
    playerFlags &= ~0x20000;
    playerFlags &= ~0x40000;
    camPathRefYaw = getCamYaw();
    camPathStartFrame = getFrameCount();
    shooterSpeedBoost = 1.0f;
}

