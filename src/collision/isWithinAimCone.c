#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 objHasFlagBits(void *, s32);
f32 wrapAngleDeg(f32);
f32 atan2Rad(f32, f32);
f32 sinRad(f32);
s32 rotateVec2Deg(f32, f32 *, f32 *);
extern f64 kPiDoubleIsWithinAimCone;
extern f64 kAngle180DoubleIsWithinAimCone;

/* Returns 1 if the target at targetPos is in range of the shooter and inside its aim cone,
 * so a shot can be fired at it. Range is 50 units for plain objects, or the object's own
 * extents for type 1. facing is in degrees. mode picks which flag bit (1 or 2) the
 * shooter's data needs set. */
s32 isWithinAimCone(void *shooter, void *targetPos, f32 *facing, s32 mode) {
    f32 work[8];
    f32 maxDistSq;
    f32 distSq;
    f32 angleSin;
    f32 bearing;
    f64 pi;
    void *shooterData;
    u8 objType;

    objType = *(u8 *)((u8 *)shooter + 0x12);
    if (objType == 1) {
        shooterData = *(void **)((u8 *)shooter + 4);
        if (mode & 0xFF) {
            if (!(*(u8 *)((u8 *)shooterData + 0x1D) & 1)) {
                return 0;
            }
        } else {
            if (!(*(u8 *)((u8 *)shooterData + 0x1D) & 2)) {
                return 0;
            }
        }
        work[4] = (f32) (((s16 *) shooterData)[2] + ((s16 *) shooterData)[5]) / 2.0f;
        work[6] = (f32) (((s16 *) shooterData)[4] + ((s16 *) shooterData)[7]) / 2.0f;
        maxDistSq = (*(f32 *)((u8 *)shooterData + 0x10) * *(f32 *)((u8 *)shooterData + 0x10)) +
                    (*(f32 *)((u8 *)shooterData + 0x18) * *(f32 *)((u8 *)shooterData + 0x18));
    } else {
        if (objType == 0) {
            if (objHasFlagBits(shooter, 2) & 0xFF) {
                return 0;
            }
            if (objHasFlagBits(shooter, 0x200) & 0xFF) {
                return 0;
            }
        }
        {
            void *targetData = *(void **)((u8 *)shooter + 4);
            work[4] = *(f32 *)((u8 *)shooter + 0x18) + *(f32 *)((u8 *)targetData + 0x44);
            maxDistSq = 2500.0f;
            work[6] = *(f32 *)((u8 *)shooter + 0x20) + *(f32 *)((u8 *)targetData + 0x4C);
        }
    }

    work[0] = work[4] - *(f32 *)targetPos;
    work[2] = work[6] - *(f32 *)((u8 *)targetPos + 8);
    if (work[0] == 0.0f && work[2] == 0.0f) {
        return 1;
    }
    distSq = (work[0] * work[0]) + (work[2] * work[2]);
    if (distSq <= maxDistSq) {
        return 1;
    }
    bearing = atan2Rad(work[0], work[2]) * 180.0f;
    pi = kPiDoubleIsWithinAimCone;
    angleSin = sinRad((f32) (((f64) wrapAngleDeg(wrapAngleDeg((f32) ((f64) bearing / pi)) - *facing) * pi) / kAngle180DoubleIsWithinAimCone));
    if (maxDistSq < distSq * angleSin * angleSin) {
        return 0;
    }
    rotateVec2Deg(-*facing, &work[0], &work[2]);
    if (work[2] < 0.0f) {
        return 0;
    }
    return 1;
}

