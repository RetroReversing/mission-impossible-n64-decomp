#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void applyCameraMode(void);
extern f32 viewOrigin, viewOriginY, viewOriginZ, savedViewX, savedViewY, savedViewZ, viewFovDeg;
extern u16 camMode;
extern u8 camUseOverride;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && camUseOverride == 0) { return 1; } return 0; }
extern f32 camFromX, camFromY, camFromZ, camToX, camToY, camToZ; extern s16 camPathTime; extern s8 camPathMoveActive;
typedef struct { s16 id, x, y, z; } Pt; typedef struct { s32 pad[3]; Pt *pts; } Map; extern Map *camPathTable; void setCamPathResetFlag(void);
/* Starts a camera path segment between two path points, saving the current view first when the camera mode needs it. */
void startCamPathSegment(s16 pathTime, s16 fromIndex, s16 toIndex) {
    s16 *fromPt;
    s16 *toPt;
    if (camMode < 4 || pred_a() || pred_b()) {
        savedViewX = viewOrigin;
        savedViewY = viewOriginY;
        savedViewZ = viewOriginZ;
    }
    if ((camMode & 0x40) && camMode < 0x80) {
        setCamPathResetFlag();
    }
    { u16 *modeP = &camMode; *modeP |= 0x200; }
    fromPt = (s16 *) &camPathTable->pts[fromIndex];
    toPt = (s16 *) &camPathTable->pts[toIndex];
    camFromX = *(s16 *) ((s8 *) fromPt + 2);
    camFromY = *(s16 *) ((s8 *) fromPt + 4);
    camFromZ = *(s16 *) ((s8 *) fromPt + 6);
    camToX = *(s16 *) ((s8 *) toPt + 2);
    camToY = *(s16 *) ((s8 *) toPt + 4);
    camToZ = *(s16 *) ((s8 *) toPt + 6);
    camPathTime = pathTime;
    camPathMoveActive = 1;
    viewFovDeg = 55.0f;
    applyCameraMode();
}
