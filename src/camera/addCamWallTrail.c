#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } CamVec;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } CamWall;
typedef struct { u8 pad0[0x18]; CamVec pos; } CamOwner;
typedef struct {
    u8 pad0[0x198];
    CamVec eye;            /* 0x800BAB18 */
    u8 pad1A4[0x1B4 - 0x1A4];
    f32 h;                 /* 0x800BAB34 */
    u8 pad1B8[0x1FC - 0x1B8];
    CamOwner *owner;       /* 0x800BAB7C */
    u8 pad200[0x20B - 0x200];
    u8 floor;              /* 0x800BAB8B */
    u8 pad20C[0x21C - 0x20C];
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
s32 getCamWallSide(CamWall *);
u8 resolveSweepPosition(s16 *, CamVec *, CamVec *, f32 *, CamWall **, u8);
void clampCameraToWall(u8, CamWall *, CamVec *);
void addWallTrailPoints(s16, CamVec *);

/* Adds the trail points for a camera sweep that hit wall, placing them 10 units off the wall face and trimming back where another wall blocks the path. */
void addCamWallTrail(CamWall *wall, CamVec *pos) {
    CamVec prevPoint;
    f32 hitPos[3];
    u8 handled;
    s16 wallSide;

    cameraTrail.a[cameraTrail.n].y = cameraTrail.b[cameraTrail.n].y = cameraTrail.targetB.y;
    prevPoint.x = cameraTrail.b[cameraTrail.n - 1].x;
    prevPoint.y = cameraTrail.b[cameraTrail.n - 1].y;
    prevPoint.z = cameraTrail.b[cameraTrail.n - 1].z;
    handled = 0;
    wallSide = 0;
    if (!(wall->flags & 0x400)) {
        wallSide = getCamWallSide(wall);
    }
    if (wallSide == 3) {
        cameraTrail.floor = 1;
        cameraTrail.b[cameraTrail.n].y = cameraTrail.a[cameraTrail.n].y = wall->y1 + cameraTrail.h;
        if ((wall->flags & 3) == 0) {
            cameraTrail.b[cameraTrail.n].x = wall->x0;
            if (wall->x0 < cameraTrail.owner->pos.x) {
                cameraTrail.a[cameraTrail.n].x = wall->x0 + 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].x = wall->x0 - 10.0f;
            }
            cameraTrail.b[cameraTrail.n].z = cameraTrail.a[cameraTrail.n].z = pos->z;
        } else {
            cameraTrail.b[cameraTrail.n].x = cameraTrail.a[cameraTrail.n].x = pos->x;
            if (wall->z0 < cameraTrail.owner->pos.z) {
                cameraTrail.a[cameraTrail.n].z = wall->z0 + 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].z = wall->z0 - 10.0f;
            }
            cameraTrail.b[cameraTrail.n].z = wall->z0;
        }
        return;
    }
    if (wall->flags & 0x80) {
        handled = 1;
        if ((wall->flags & 3) == 0) {
            cameraTrail.b[cameraTrail.n].x = wall->x0;
            cameraTrail.b[cameraTrail.n].y = wall->y0 - 10.0f;
            cameraTrail.b[cameraTrail.n].z = pos->z;
            if (wall->x0 < prevPoint.x) {
                cameraTrail.a[cameraTrail.n].x = wall->x0 + 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].x = wall->x0 - 10.0f;
            }
            cameraTrail.a[cameraTrail.n].y = wall->y0 - 10.0f;
            cameraTrail.a[cameraTrail.n].z = pos->z;
        }
        if ((wall->flags & 3) == 1) {
            cameraTrail.b[cameraTrail.n].x = pos->x;
            cameraTrail.b[cameraTrail.n].y = wall->y0 - 10.0f;
            cameraTrail.b[cameraTrail.n].z = wall->z0;
            cameraTrail.a[cameraTrail.n].x = pos->x;
            cameraTrail.a[cameraTrail.n].y = wall->y0 - 10.0f;
            if (wall->z0 < prevPoint.z) {
                cameraTrail.a[cameraTrail.n].z = wall->z0 + 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].z = wall->z0 - 10.0f;
            }
        }
        if (cameraTrail.n > 1) {
            if (!resolveSweepPosition(&cameraTrail.kind, &cameraTrail.a[cameraTrail.n], &cameraTrail.a[cameraTrail.n - 2], hitPos, &wall, 1) &&
                !resolveSweepPosition(&cameraTrail.kind, &cameraTrail.eye, &cameraTrail.b[cameraTrail.n], hitPos, &wall, 0)) {
                cameraTrail.b[cameraTrail.n - 1].x = cameraTrail.b[cameraTrail.n].x;
                cameraTrail.b[cameraTrail.n - 1].y = cameraTrail.b[cameraTrail.n].y;
                cameraTrail.b[cameraTrail.n - 1].z = cameraTrail.b[cameraTrail.n].z;
                cameraTrail.a[cameraTrail.n - 1].x = cameraTrail.a[cameraTrail.n].x;
                cameraTrail.a[cameraTrail.n - 1].y = cameraTrail.a[cameraTrail.n].y;
                cameraTrail.a[cameraTrail.n - 1].z = cameraTrail.a[cameraTrail.n].z;
                cameraTrail.n--;
            }
        }
    }
    if (!handled) {
        f32 sweepOut[3];
        CamWall *blockBox;
        u8 clear;

        clear = 1;
        if ((wall->flags & 3) == 2) {
            if (wall->flags & 0x100) {
                if (wallSide == 1) {
                    cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = wall->x0 - 10.0f;
                    cameraTrail.a[cameraTrail.n].y = wall->y0 - 10.0f;
                    cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = pos->z;
                    cameraTrail.b[cameraTrail.n].y = wall->y0;
                } else {
                    cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = wall->x1 + 10.0f;
                    cameraTrail.a[cameraTrail.n].y = wall->y0 - 10.0f;
                    cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = pos->z;
                    cameraTrail.b[cameraTrail.n].y = wall->y0;
                }
            }
            if (wall->flags & 0x200) {
                if (wallSide == 1) {
                    cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = pos->x;
                    cameraTrail.a[cameraTrail.n].y = wall->y0 - 10.0f;
                    cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = wall->z0 - 10.0f;
                    cameraTrail.b[cameraTrail.n].y = wall->y0;
                } else {
                    cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = pos->x;
                    cameraTrail.a[cameraTrail.n].y = wall->y0 - 10.0f;
                    cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = wall->z1 + 10.0f;
                    cameraTrail.b[cameraTrail.n].y = wall->y0;
                }
            }
            if (wall->flags & 0x400) {
                clampCameraToWall(1, wall, pos);
            }
        }
        if (wall->flags & 0x800) {
            resolveSweepPosition(&cameraTrail.kind, &cameraTrail.targetB, &cameraTrail.b[cameraTrail.n - 1], sweepOut, &blockBox, 0);
            if (blockBox->flags & 0x400) {
                clear = 0;
                clampCameraToWall(0, blockBox, pos);
            }
        }
        if ((clear != 0) & ((wall->flags & 3) == 0)) {
            if (wall->x0 < prevPoint.x) {
                cameraTrail.a[cameraTrail.n].x = wall->x0 + 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].x = wall->x0 - 10.0f;
            }
            cameraTrail.b[cameraTrail.n].x = wall->x0;
            if (wallSide == 1) {
                cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = wall->z0 - 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].z = cameraTrail.b[cameraTrail.n].z = wall->z1 + 10.0f;
            }
            if (wall->y1 > cameraTrail.targetB.y) {
                cameraTrail.a[cameraTrail.n].y = cameraTrail.targetB.y;
            } else {
                cameraTrail.a[cameraTrail.n].y = wall->y1 - 10.0f;
            }
            cameraTrail.b[cameraTrail.n].y = cameraTrail.a[cameraTrail.n].y;
        }
        if ((clear != 0) & ((wall->flags & 3) == 1)) {
            if (wall->z0 < prevPoint.z) {
                cameraTrail.a[cameraTrail.n].z = wall->z0 + 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].z = wall->z0 - 10.0f;
            }
            cameraTrail.b[cameraTrail.n].z = wall->z0;
            if (wallSide == 1) {
                cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = wall->x0 - 10.0f;
            } else {
                cameraTrail.a[cameraTrail.n].x = cameraTrail.b[cameraTrail.n].x = wall->x1 + 10.0f;
            }
            if (wall->y1 > cameraTrail.targetB.y) {
                cameraTrail.a[cameraTrail.n].y = cameraTrail.targetB.y;
            } else {
                cameraTrail.a[cameraTrail.n].y = wall->y1 - 10.0f;
            }
            cameraTrail.b[cameraTrail.n].y = cameraTrail.a[cameraTrail.n].y;
        }
    }
    addWallTrailPoints(wallSide, &prevPoint);
}

