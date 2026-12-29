#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x18]; f32 x; f32 y; f32 z; } Pos7C;
typedef struct { s16 x; s16 y; s16 z; } Vec3s;
typedef struct { Vec3s *path; f32 radius; f32 scale; f32 base; s16 mode; } Rail;
extern Rail camRail;
extern Pos7C *camTarget;
extern f32 viewOrigin;
extern f32 viewOriginZ;
extern f32 camSnapX;
extern f32 camSnapZ;
extern f32 camRailParam;

#define absf(v) (((v) < 0.0f) ? -(v) : (v))

/* Snaps the camera origin to the nearest edge of the target's dead zone along the rail axis (x for mode 0, z for mode 1) and recomputes the rail parameter from it. */
s32 snapCameraToRail(void) {
    if (camRail.mode == 0) {
        f32 a;
        f32 b;

        if (absf(camTarget->x - viewOrigin) > camRail.radius) {
            {
                a = camTarget->x - camRail.radius;
                b = camTarget->x + camRail.radius;

                if (absf(viewOrigin - a) < absf(viewOrigin - b)) {
                    camSnapX = a;
                } else {
                    camSnapX = b;
                }
            }
            camRailParam = (camSnapX - camRail.path->x) * camRail.scale + camRail.base;
        } else if (absf(camTarget->x - viewOrigin) < camRail.radius) {
            {
                a = camTarget->x + camRail.radius;
                b = camTarget->x - camRail.radius;

                if (absf(viewOrigin - a) < absf(viewOrigin - b)) {
                    camSnapX = a;
                } else {
                    camSnapX = b;
                }
            }
            camRailParam = (camSnapX - camRail.path->x) * camRail.scale + camRail.base;
        }
    }
    if (camRail.mode == 1) {
        f32 a;
        f32 b;

        if (absf(camTarget->z - viewOriginZ) > camRail.radius) {
            {
                a = camTarget->z - camRail.radius;
                b = camTarget->z + camRail.radius;

                if (absf(viewOriginZ - a) < absf(viewOriginZ - b)) {
                    camSnapZ = a;
                } else {
                    camSnapZ = b;
                }
            }
            camRailParam = (camSnapZ - camRail.path->z) * camRail.scale + camRail.base;
        } else if (absf(camTarget->z - viewOriginZ) < camRail.radius) {
            {
                a = camTarget->z + camRail.radius;
                b = camTarget->z - camRail.radius;

                if (absf(viewOriginZ - a) < absf(viewOriginZ - b)) {
                    camSnapZ = a;
                } else {
                    camSnapZ = b;
                }
            }
            camRailParam = (camSnapZ - camRail.path->z) * camRail.scale + camRail.base;
        }
    }
    return 1;
}
