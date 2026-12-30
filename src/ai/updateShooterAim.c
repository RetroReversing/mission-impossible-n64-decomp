#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x18];
    f32 x;
    f32 y;
    f32 z;
} Obj;
void setCameraSnapTarget(s16, Obj *, s16, s16, s16, s16, s16, s16, s32);
f32 atan2Rad(f32, f32);
void rotateVec2Deg(f32, f32 *, f32 *);
extern Obj *shooterObj;
extern Obj *sightObj;
extern f32 shooterSightPitch;
extern Obj *shooterAimMarkerObj;
extern f32 shooterAimPitch;

/* Places the shooter's aim markers. Index 0 is the sight, which is placed on the ground
   ahead of the shooter and raised to clear it at 145 units if needed. Any other index
   places the aim marker a short way out in front of the shooter. */
void updateShooterAim(u8 which) {
    f32 z;
    f32 y;
    f32 z2;
    f32 y2;

    if (which == 0) {
        sightObj->y = shooterObj->y;
        y = 0.0f;
        z = 200.0f;
        rotateVec2Deg(shooterSightPitch, &z, &y);
        if (sightObj->y - y < 145.0f) {
            y = sightObj->y - 145.0f;
            if (y > 200.0f) {
                z = -__builtin_sqrtf(y * y - 40000.0f);
            } else {
                z = __builtin_sqrtf(40000.0f - y * y);
            }
            shooterSightPitch = -(atan2Rad(y, z) * 180.0f / 3.14159265358979323846);
        }
        setCameraSnapTarget(0, sightObj, 0, -y, -z, 0, 0, 0, -1);
    } else {
        shooterAimMarkerObj->x = shooterObj->x;
        shooterAimMarkerObj->y = shooterObj->y;
        shooterAimMarkerObj->z = shooterObj->z;
        y = 13.0f;
        z = 150.0f;
        rotateVec2Deg(shooterAimPitch, &z, &y);
        y2 = 13.0f;
        z2 = 10.0f;
        rotateVec2Deg(shooterAimPitch, &z2, &y2);
        setCameraSnapTarget(0, shooterAimMarkerObj, 0, y2, z2, 0, y, z, -1);
    }
}
