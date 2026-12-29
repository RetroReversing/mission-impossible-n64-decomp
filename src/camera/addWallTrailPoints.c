#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } CamVec;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } CamWall;
typedef struct {
    u8 pad0[0x198];
    CamVec eye;            /* 0x800BAB18 */
    u8 pad1A4[0x21C - 0x1A4];
    s16 kind;              /* 0x800BAB9C */
    u8 pad21E[0x224 - 0x21E];
    CamVec look;           /* 0x800BABA4 */
    CamVec target;         /* 0x800BABB0 */
    CamVec targetB;        /* 0x800BABBC */
    CamVec a[5];           /* 0x800BABC8 */
    CamVec b[5];           /* 0x800BAC04 */
    s16 n;                 /* 0x800BAC40 */
} CamTrail;
extern CamTrail cameraTrail;
u8 resolveSweepPosition(s16 *, CamVec *, CamVec *, f32 *, CamWall **, u8);
void clampCameraToWall(u8, CamWall *, CamVec *);
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void func_8001A71C(s16, CamVec *, CamWall *, CamVec *);

/* Sweeps the camera trail from the eye toward target and, for each wall hit, adds trail points that go around the wall's edge. */
void addWallTrailPoints(s16 side, CamVec *target) {
    CamVec hitPos;
    CamWall *wall;
    u8 handled;
    s16 hitCount;

    hitCount = 0;
    handled = 0;
    while (resolveSweepPosition(&cameraTrail.kind, &cameraTrail.eye, &cameraTrail.b[cameraTrail.n], (f32 *)&hitPos, &wall, 0) && hitCount < 10) {
        hitCount++;
    if (wall->flags & 0x80) {
        handled = 1;
        if ((wall->flags & 3) == 0) {
            cameraTrail.b[cameraTrail.n].x = wall->x0;
            cameraTrail.b[cameraTrail.n].y = wall->y0 - 10.0f;
            cameraTrail.b[cameraTrail.n].z = hitPos.z;
            if (wall->x0 < cameraTrail.eye.x) {
                cameraTrail.a[cameraTrail.n].x = wall->x0 + 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].x = wall->x0 - 10.0f;
            }
            cameraTrail.a[cameraTrail.n].y = wall->y0 - 10.0f;
            cameraTrail.a[cameraTrail.n].z = hitPos.z;
        }
        if ((wall->flags & 3) == 1) {
            cameraTrail.b[cameraTrail.n].x = hitPos.x;
            cameraTrail.b[cameraTrail.n].y = wall->y0 - 10.0f;
            cameraTrail.b[cameraTrail.n].z = wall->z0;
            cameraTrail.a[cameraTrail.n].x = hitPos.x;
            cameraTrail.a[cameraTrail.n].y = wall->y0 - 10.0f;
            if (wall->z0 < cameraTrail.eye.z) {
                cameraTrail.a[cameraTrail.n].z = wall->z0 + 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].z = wall->z0 - 10.0f;
            }
        }
    }
    if (!handled) {
        f32 sweepOut[3];
        CamWall *hitBox;
        u8 unblocked;

        unblocked = 1;
        if (wall->flags & 0x800) {
            resolveSweepPosition(&cameraTrail.kind, &cameraTrail.b[cameraTrail.n], &cameraTrail.eye, sweepOut, &hitBox, 0);
            if (hitBox->flags & 0x400) {
                unblocked = 0;
                clampCameraToWall(0, hitBox, &hitPos);
            }
        }
        if ((unblocked != 0) & ((wall->flags & 3) == 0)) {
            if (ABS(cameraTrail.look.z - wall->z0) < ABS(cameraTrail.look.z - wall->z1)) {
                cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = wall->z0 - 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = wall->z1 + 10.0f;
            }
            if (wall->x0 < cameraTrail.eye.x) {
                cameraTrail.a[cameraTrail.n].x = wall->x0 + 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].x = wall->x0 - 10.0f;
            }
            cameraTrail.b[cameraTrail.n].x = wall->x0;
            if (wall->y1 > cameraTrail.targetB.y) {
                cameraTrail.a[cameraTrail.n].y = cameraTrail.targetB.y;
            } else {
                cameraTrail.a[cameraTrail.n].y = wall->y1 - 10.0f;
            }
            cameraTrail.b[cameraTrail.n].y = cameraTrail.a[cameraTrail.n].y;
        }
        if ((wall->flags & 3) == 2) {
            if (wall->flags & 0x100) {
                if (side == 1) {
                    cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = wall->x0 - 10.0f;
                    cameraTrail.a[cameraTrail.n].y = wall->y0 - 10.0f;
                    cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = hitPos.z;
                    cameraTrail.b[cameraTrail.n].y = wall->y0;
                } else {
                    cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = wall->x1 + 10.0f;
                    cameraTrail.a[cameraTrail.n].y = wall->y0 - 10.0f;
                    cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = hitPos.z;
                    cameraTrail.b[cameraTrail.n].y = wall->y0;
                }
            }
            if (wall->flags & 0x200) {
                if (side == 1) {
                    cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = hitPos.x;
                    cameraTrail.a[cameraTrail.n].y = wall->y0 - 10.0f;
                    cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = wall->z0 - 10.0f;
                    cameraTrail.b[cameraTrail.n].y = wall->y0;
                } else {
                    cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = hitPos.x;
                    cameraTrail.a[cameraTrail.n].y = wall->y0 - 10.0f;
                    cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = wall->z1 + 10.0f;
                    cameraTrail.b[cameraTrail.n].y = wall->y0;
                }
            }
            if (wall->flags & 0x400) {
                clampCameraToWall(1, wall, &hitPos);
            }
        }
        if ((unblocked != 0) & ((wall->flags & 3) == 1)) {
            if (ABS(cameraTrail.look.x - wall->x0) < ABS(cameraTrail.look.x - wall->x1)) {
                cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = wall->x0 - 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = wall->x1 + 10.0f;
            }
            if (wall->z0 < cameraTrail.eye.z) {
                cameraTrail.a[cameraTrail.n].z = wall->z0 + 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].z = wall->z0 - 10.0f;
            }
            cameraTrail.b[cameraTrail.n].z = wall->z0;
            if (wall->y1 > cameraTrail.targetB.y) {
                cameraTrail.a[cameraTrail.n].y = cameraTrail.targetB.y;
            } else {
                cameraTrail.a[cameraTrail.n].y = wall->y1 - 10.0f;
            }
            cameraTrail.b[cameraTrail.n].y = cameraTrail.a[cameraTrail.n].y;
        }
    }
        while (resolveSweepPosition(&cameraTrail.kind, target, &cameraTrail.b[cameraTrail.n], (f32 *)&hitPos, &wall, 0) && hitCount < 10) {
            hitCount++;
            func_8001A71C(side, &hitPos, wall, target);
        }
    }
}
