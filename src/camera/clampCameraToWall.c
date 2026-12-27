#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } CamVec;
typedef struct { s16 x0, y, z0, x1, unk8, z1; } CamWall;
typedef struct {
    u8 pad0[0x23C];
    CamVec look;       /* 0x800BABBC */
    CamVec a[5];       /* 0x800BABC8 */
    CamVec b[5];       /* 0x800BAC04 */
    s16 n;             /* 0x800BAC40 */
} CamTrail;
extern CamTrail cameraTrail;

/* Moves the camera trail's next point (a[n], b[n]) to where the segment from the current look point
 * to target meets the wall box w. If the segment misses the box, the point is target itself. With
 * mode 0 the b point is pushed back out of the wall by the wall normal, otherwise it is lowered. */
void clampCameraToWall(u8 mode, CamWall *w, CamVec *target) {
    f32 invDx, invDz;
    f32 bestX, bestZ;
    f32 normX, normZ;
    f32 x, z;
    s32 side;

    if (target->x != cameraTrail.look.x) {
        invDx = 1.0f / (target->x - cameraTrail.look.x);
    } else {
        invDx = 0.0f;
    }
    if (target->z != cameraTrail.look.z) {
        invDz = 1.0f / (target->z - cameraTrail.look.z);
    } else {
        invDz = 0.0f;
    }
    side = 0;
    bestX = bestZ = 10000.0f;
    normX = normZ = 0.0f;
    if (cameraTrail.look.z < w->z0) side |= 4;
    if (cameraTrail.look.x < w->x0) side |= 1;
    if (target->z < w->z0) side |= 4;
    if (target->x < w->x0) side |= 1;
    if (cameraTrail.look.z > w->z1) side |= 8;
    if (cameraTrail.look.x > w->x1) side |= 2;
    if (target->z > w->z1) side |= 8;
    if (target->x > w->x1) side |= 2;
    if (side & 1) {
        bestX = w->x0 - 10.0f;
        bestZ = (target->z - cameraTrail.look.z) * (w->x0 - cameraTrail.look.x) * invDx + cameraTrail.look.z;
        normX = -10.0f;
    }
    if (side & 2) {
        x = w->x1 + 10.0f;
        z = (target->z - cameraTrail.look.z) * (w->x1 - cameraTrail.look.x) * invDx + cameraTrail.look.z;
        if ((x <= bestX) & (z <= bestZ)) {
            bestX = x;
            bestZ = z;
            normX = 10.0f;
            normZ = 0.0f;
        }
    }
    if (side & 4) {
        x = (target->x - cameraTrail.look.x) * (w->z0 - cameraTrail.look.z) * invDz + cameraTrail.look.x;
        z = w->z0 - 10.0f;
        if ((x <= bestX) & (z <= bestZ)) {
            bestX = x;
            bestZ = z;
            normX = 0.0f;
            normZ = -10.0f;
        }
    }
    if (side & 8) {
        x = (target->x - cameraTrail.look.x) * (w->z1 - cameraTrail.look.z) * invDz + cameraTrail.look.x;
        z = w->z1 + 10.0f;
        if ((x <= bestX) & (z <= bestZ)) {
            bestX = x;
            bestZ = z;
            normX = 0.0f;
            normZ = 10.0f;
        }
    }
    if ((bestX == 10000.0f) | (bestZ == 10000.0f)) {
        bestX = target->x;
        bestZ = target->z;
    }
    cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = bestX;
    cameraTrail.a[cameraTrail.n].y = cameraTrail.b[cameraTrail.n].y = w->y + 10.0f;
    cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = bestZ;
    if (mode == 0) {
        cameraTrail.b[cameraTrail.n].x -= normX;
        cameraTrail.b[cameraTrail.n].z -= normZ;
    } else {
        cameraTrail.b[cameraTrail.n].y -= 10.0f;
    }
}

