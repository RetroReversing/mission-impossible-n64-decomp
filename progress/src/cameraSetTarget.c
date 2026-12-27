typedef struct { s32 p0; s32 p4; } Obj;
extern u16 camFlags;
extern f32 D_800BAB30;
extern f32 D_800BAB34;
extern f32 D_800BAB38;
extern s16 D_800BAB94;
extern s32 D_800BAB80;
extern f32 viewFovDeg;
extern f32 D_800BAB4C;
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
 D_800BAB30 = offsetX;
 D_800BAB34 = offsetY;
 D_800BAB38 = dist;
 camFlags |= 2;
 D_800BAB94 = -1;
 D_800BAB80 = savedField;
 viewFovDeg = 55.0f;
 D_800BAB4C = dist * 10.0f / 15.0f;
}
