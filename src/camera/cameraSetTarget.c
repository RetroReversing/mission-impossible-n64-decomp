#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 p0; s32 p4; } Obj;
extern u16 camFlags;
extern f32 scriptPointX;
extern f32 scriptPointY;
extern f32 scriptPointZ;
extern s16 camModeId;
extern s32 camFollowTargetRec;
extern f32 viewFovDeg;
extern f32 slideMargin;
extern u16 camMode;
extern Obj * camTarget;

/* Sets the camera's target object and its three offset values, sets the camera flag
 * bit 2, and resets the view to a 55-degree field of view. */
void cameraSetTarget(Obj *target, f32 offsetX, f32 offsetY, f32 dist) {
 u16 *modePtr = &camMode;
 s32 savedField;
 s32 *field = &target->p4;

 *modePtr |= 0;
 camTarget = target;
 savedField = *field;
 scriptPointX = offsetX;
 scriptPointY = offsetY;
 scriptPointZ = dist;
 camFlags |= 2;
 camModeId = -1;
 camFollowTargetRec = savedField;
 viewFovDeg = 55.0f;
 slideMargin = dist * 10.0f / 15.0f;
}
