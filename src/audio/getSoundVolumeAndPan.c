#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 musicToggle;
extern f32 drawDistSq;
void getViewOrigin(f32 *, f32 *, f32 *);
f32 getCamYaw(void);
f32 wrapAngleDeg(f32);
f32 atan2Rad(f32, f32);
void rotateVec2Deg(f32, f32 *, f32 *);

typedef struct {
    u8 pad[0x18];
    f32 x;
    f32 y;
    f32 z;
} PosObj;

/* Computes a sound's volume (0-128, falling to 0 at the range limit drawDistSq) and stereo pan (0-255, 0x80 is centre) from the listener's position and heading. */
void getSoundVolumeAndPan(PosObj *src, u8 *volume, u8 *pan)
{
    f32 x;
    f32 y;
    f32 z;
    f32 angle;
    u32 distSq;

    getViewOrigin(&x, &y, &z);
    x -= src->x;
    y -= src->y;
    z -= src->z;
    distSq = (x * x) + (y * y) + (z * z);
    if ((f32) distSq >= drawDistSq) {
        *volume = 0;
    } else {
        *volume = (u32) (((drawDistSq - (f32) distSq) * 128.0) / drawDistSq);
    }
    if (*volume != 0) {
        if ((musicToggle == 0) && ((x != 0.0f) || (z != 0.0f))) {
            rotateVec2Deg(-wrapAngleDeg(getCamYaw() - 180.0f), &x, &z);
            angle = (atan2Rad(x, z) * 180.0f) / 3.141592653589793;
            angle = wrapAngleDeg(angle - 90.0f);
            if (angle > 180.0f) {
                angle = 360.0f - angle;
            }
            *pan = (u32) (((180.0 - angle) * 255.0) / 180.0);
        } else {
            *pan = 0x80;
        }
    }
}
