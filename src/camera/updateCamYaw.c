#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 atan2Rad(f32, f32);                        /* extern */
f32 wrapAngleDeg(f32);                             /* extern */
extern f64 kPiDoubleCopy10;
extern f64 kAngle270Double;
extern f32 camState;
extern f32 camPosZ;
extern f32 camYaw;
extern f32 viewOrigin;
extern f32 viewOriginZ;

/**
 * Recomputes the camera yaw so it points at the view origin.
 */
void updateCamYaw(void) {
    camYaw = wrapAngleDeg((f32) (((f64) (atan2Rad(viewOriginZ - camPosZ, camState - viewOrigin) * 180.0f) / kPiDoubleCopy10) + kAngle270Double));
}

