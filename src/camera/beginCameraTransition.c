#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void applyCameraMode(void);
extern f32 viewOrigin, viewOriginY, viewOriginZ, savedViewX, savedViewY, savedViewZ;
extern u16 camMode;
extern u8 camUseOverride;
typedef struct { s32 unk0; s32 unk4; } Act;
extern Act *camLimitRecs, *camTargets;
extern s32 camLimitRecSize, camTransMode;
extern s16 camLimitParam, camTransModeCur;
extern s8 camLimitActive;
u8 placeTwoShotCamera(void); u8 pickUnblockedCamFraming(void); void clearCameraMode(s32);
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }
static inline void start(Act *arg0, s16 arg1) {
    if (camMode < 4 || pred_a() || pred_b()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
camMode |= 0x800;
camLimitRecs = arg0;
camLimitRecSize = *(s32 *)((s8 *)arg0 + 4);
camLimitParam = arg1;
camLimitActive = 1;
    applyCameraMode();
}
/* Starts a camera transition: tries the two-shot camera first, otherwise switches to the target camera and marks the transition as in progress. */ void beginCameraTransition(void) {
    s32 *transMode = &camTransMode;
    if (!(*transMode & 4)) {
        camTransModeCur = *transMode;
        if (placeTwoShotCamera()) { return; }
        *transMode = 4;
        if (pickUnblockedCamFraming()) { return; }
        clearCameraMode(0x400); start(camTargets, 0);
    } else {
        camTransModeCur = 0;
        if (pickUnblockedCamFraming()) { return; }
        clearCameraMode(0x400); start(camTargets, 0);
    }
}

