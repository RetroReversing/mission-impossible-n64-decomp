#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3F;
typedef struct { Vec3F at; u8 pad0C[0x8C]; Vec3F eye; } CamView;
typedef struct { u16 *a; u16 *b; } CamPath;
typedef struct { s32 unk0; s32 unk4; } Act;
extern CamPath *camTrackState;
extern f64 kPiDoubleCopy11;
extern f64 kCamYawOffset270Double;
extern u16 camFlags;
extern u16 camFollowSuppressFlags;
extern f32 camState, camPosY, camPosZ;
extern CamView camDesiredX;
extern f32 camYaw;
extern u16 camMode;
extern u8 camIdleSweepPending;
extern s16 camModeId;
extern f32 viewOrigin, viewOriginY, viewOriginZ;
extern Act *camLimitRecs;
extern Act *camTargets;
extern Act *camTargetB;
extern u8 camUseOverride;
void setObjLinkedSlot(Act *, s32);
void resetIdleActors(void);
void camGetPathPoint(s32, s16, f32 *, f32 *, f32 *);
void resetCameraView(void);
void applyCameraMode(void);
void setCamPendingFlags(s32);
void clearMenuFlagBit0(void);
f32 atan2Rad(f32, f32);
f32 wrapAngleDeg(f32);
void taskPoolFree(CamPath *);
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }

/* Clears camera mode bit(s) arg0 and runs each mode's exit work: for the path-camera bit, snaps the eye and look points to the path's ends and frees the path; stops the related camera tasks; and chains to clearing the 0x800 bit when 0x400 is cleared with it unset. */ /* Clears camera mode bit(s) arg0 and runs each mode's exit work: restores the path camera's start and end points, stops the path's camera tasks, and recomputes the view when the last mode is cleared. */ void clearCameraMode(u16 arg0) {
    u16 *modePtr = &camMode;
    if ((*modePtr & arg0) || (arg0 == 0x400 && (*(s32 *)modePtr & 0x0C000000) == 0x08000000)) {
        if ((*modePtr & 0x40) && *modePtr < 0x80) {
            if (arg0 == 0x40) {
                clearMenuFlagBit0();
            }
        }
        if (arg0 == 0x4000) {
            if (camTrackState != NULL) {
                camGetPathPoint(0, *camTrackState->a - 1, &camDesiredX.eye.x, &camDesiredX.eye.y, &camDesiredX.eye.z);
                camGetPathPoint(1, *camTrackState->b - 1, &camDesiredX.at.x, &camDesiredX.at.y, &camDesiredX.at.z);
                viewOrigin = camDesiredX.eye.x;
                viewOriginY = camDesiredX.eye.y;
                viewOriginZ = camDesiredX.eye.z;
                camState = camDesiredX.at.x;
                camPosY = camDesiredX.at.y;
                camPosZ = camDesiredX.at.z;
                camYaw = wrapAngleDeg(atan2Rad(camDesiredX.eye.z - camDesiredX.at.z, camDesiredX.at.x - camDesiredX.eye.x) * 180.0f / kPiDoubleCopy11 + kCamYawOffset270Double);
                taskPoolFree(camTrackState);
            }
            camTrackState = NULL;
        }
        if (arg0 == 0x400) {
            if (camIdleSweepPending == 0) {
                setObjLinkedSlot(camTargets, 0xFF);
                setObjLinkedSlot(camTargetB, 0xFF);
            } else {
                resetIdleActors();
            }
        }
        if (arg0 == 0x400 && !(camMode & 0x400)) {
            clearCameraMode(0x800);
            return;
        }
        if (arg0 == 0x80) {
            u16 *flagsPtr = &camFollowSuppressFlags;
            if (*flagsPtr & 1) {
                *flagsPtr &= ~1;
            }
        }
        {
            u16 *clearedModePtr = &camMode;
            *clearedModePtr &= ~arg0;
            if ((*clearedModePtr & 0x40) && *clearedModePtr < 0x80) {
                if (arg0 > 0x40) {
                    setCamPendingFlags(1);
                }
            }
        }
        if ((arg0 == 0x400 && camMode < 0x800) || (arg0 == 0x200 && camMode < 0x400)) {
            camModeId = -1;
        }
        if (arg0 == 0x800) {
            setObjLinkedSlot(camLimitRecs, 0xFF);
        }
        { u16 *modeRef = &camMode; if (*modeRef < 4 || pred_a() || pred_b()) {
            if (!(camFlags & 1)) {
                resetCameraView();
            }
        }
        }applyCameraMode();
    }
}

