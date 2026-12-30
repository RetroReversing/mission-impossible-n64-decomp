#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void applyCameraMode(void);
extern f32 viewOrigin, viewOriginY, viewOriginZ, savedViewX, savedViewY, savedViewZ, viewFovDeg;
extern u16 camMode;
extern u8 camUseOverride;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }
extern f32 camGoalX, camGoalY, camGoalZ; extern s16 camPointFlags; extern s32 camTargetCachedWord, camSnapFlag; extern void *camFollowObj;
void *getPlayer(void);

/* Sets the camera goal position and the object it follows. flags bit 4 snaps the camera straight
 * to the goal. The current view is saved first when the camera is not in a mode that keeps it. */
void setCamFollowGoal(void *target, s16 goalX, s16 goalY, s16 goalZ, s16 flags) {
    if (camMode < 4 || pred_a() || pred_b()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
    { u16 *p = &camMode; *p |= 8; }
    camGoalX = goalX;
    camGoalY = goalY;
    camGoalZ = goalZ;
    camPointFlags = flags;
    camFollowObj = target;
    if (((u8 *) target)[0x12] == 0) {
        camTargetCachedWord = *(s32 *) ((s8 *) target + 4);
    }
    camUseOverride = 1;
    if (flags & 4) {
        camSnapFlag = 1;
        camPointFlags = 3;
    } else {
        camSnapFlag = 0;
    }
    if (!((camMode & 0x20) && camMode < 0x40 && camFollowObj == getPlayer())) {
        viewFovDeg = 55.0f;
    }
    applyCameraMode();
}
