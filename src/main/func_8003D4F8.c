#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x18];
    f32 x;
    f32 y;
    f32 z;
} Obj;
void func_8000FD40(s16, Obj *, s16, s16, s16, s16, s16, s16, s32);
f32 atan2Rad(f32, f32);
void rotateVec2Deg(f32, f32 *, f32 *);
extern Obj *shooterObj;
extern Obj *sightObj;
extern f32 sightAngle;
extern Obj *D_80093ED0;
extern f32 D_80093ED4;

void func_8003D4F8(u8 arg0) {
    f32 z;
    f32 y;
    f32 z2;
    f32 y2;

    if (arg0 == 0) {
        sightObj->y = shooterObj->y;
        y = 0.0f;
        z = 200.0f;
        rotateVec2Deg(sightAngle, &z, &y);
        if (sightObj->y - y < 145.0f) {
            y = sightObj->y - 145.0f;
            if (y > 200.0f) {
                z = -__builtin_sqrtf(y * y - 40000.0f);
            } else {
                z = __builtin_sqrtf(40000.0f - y * y);
            }
            sightAngle = -(atan2Rad(y, z) * 180.0f / 3.14159265358979323846);
        }
        func_8000FD40(0, sightObj, 0, -y, -z, 0, 0, 0, -1);
    } else {
        D_80093ED0->x = shooterObj->x;
        D_80093ED0->y = shooterObj->y;
        D_80093ED0->z = shooterObj->z;
        y = 13.0f;
        z = 150.0f;
        rotateVec2Deg(D_80093ED4, &z, &y);
        y2 = 13.0f;
        z2 = 10.0f;
        rotateVec2Deg(D_80093ED4, &z2, &y2);
        func_8000FD40(0, D_80093ED0, 0, y2, z2, 0, y, z, -1);
    }
}

