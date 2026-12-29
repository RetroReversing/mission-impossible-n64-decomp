#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } CamVec;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } CamWall;
typedef struct { s16 x0, y, z0, x1, z1; } CamFloor;
typedef struct {
    u8 pad0[0x198];
    CamVec eye;            /* 0x800BAB18 */
    u8 pad1A4[0x20B - 0x1A4];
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
u8 resolveSweepPosition(s16 *, CamVec *, CamVec *, f32 *, CamWall **, u8);
u8 sweepAreaHit(CamVec *, CamVec *, CamFloor **);
void addCamWallTrail(CamWall *, CamVec *);
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

/* Builds the camera trail from the eye towards the target. Each segment is swept against walls
   and the floor; at each hit the trail gets an extra point just clear of the wall or ledge.
   Sets cameraTrail.n to the number of points, ending at the target. */
void buildCamTrail(CamVec *from) {
    CamVec sweepPos;
    CamWall *hitWall;
    CamFloor *hitFloor;
    u8 finished;

    finished = 0;
    cameraTrail.floor = 0;
    cameraTrail.n = 1;
    cameraTrail.b[0].x = from->x;
    cameraTrail.b[0].y = from->y;
    cameraTrail.b[0].z = from->z;
    if (resolveSweepPosition(&cameraTrail.kind, &cameraTrail.eye, &cameraTrail.targetB, (f32 *)&sweepPos, &hitWall, 1)) {
        cameraTrail.targetB.x = sweepPos.x;
        cameraTrail.targetB.y = sweepPos.y;
        cameraTrail.targetB.z = sweepPos.z;
    }
    while ((cameraTrail.n != 3) & !finished) {
        if (resolveSweepPosition(&cameraTrail.kind, &cameraTrail.b[cameraTrail.n - 1], &cameraTrail.targetB, (f32 *)&sweepPos, &hitWall, 0)) {
            if (hitWall->flags & 0xC) {
                CamWall wallBox;

                wallBox.flags = hitWall->flags;
                if ((wallBox.flags & 3) == 0) {
                    wallBox.x0 = wallBox.x1 = hitWall->x0;
                    wallBox.y0 = hitWall->y0;
                    wallBox.y1 = hitWall->y1;
                    if (wallBox.flags & 4) {
                        wallBox.z0 = (sweepPos.y - hitWall->y0) * (hitWall->z1 - hitWall->z0) / (hitWall->y1 - hitWall->y0) + hitWall->z0;
                        wallBox.z1 = hitWall->z1;
                    } else {
                        s16 v = hitWall->z0;

                        wallBox.z1 = (sweepPos.y - hitWall->y1) * (hitWall->z1 - v) / (hitWall->y0 - hitWall->y1) + v;
                        wallBox.z0 = v;
                    }
                    cameraTrail.b[cameraTrail.n].x = cameraTrail.a[cameraTrail.n].x = wallBox.x0;
                    cameraTrail.b[cameraTrail.n].y = cameraTrail.a[cameraTrail.n].y = sweepPos.y;
                    if (ABS(sweepPos.z - wallBox.z0) < ABS(sweepPos.z - wallBox.z1)) {
                        cameraTrail.b[cameraTrail.n].z = cameraTrail.a[cameraTrail.n].z = wallBox.z0 - 10.0f;
                    } else {
                        cameraTrail.b[cameraTrail.n].z = cameraTrail.a[cameraTrail.n].z = wallBox.z1 + 10.0f;
                    }
                } else {
                    wallBox.y0 = hitWall->y0;
                    wallBox.y1 = hitWall->y1;
                    wallBox.z0 = wallBox.z1 = hitWall->z0;
                    if (wallBox.flags & 4) {
                        wallBox.x0 = (sweepPos.y - hitWall->y0) * (hitWall->x1 - hitWall->x0) / (hitWall->y1 - hitWall->y0) + hitWall->x0;
                        wallBox.x1 = hitWall->x1;
                    } else {
                        s16 v = hitWall->x0;

                        wallBox.x1 = (sweepPos.y - hitWall->y1) * (hitWall->x1 - v) / (hitWall->y0 - hitWall->y1) + v;
                        wallBox.x0 = v;
                    }
                    if (ABS(sweepPos.x - wallBox.x0) < ABS(sweepPos.x - wallBox.x1)) {
                        cameraTrail.b[cameraTrail.n].x = cameraTrail.a[cameraTrail.n].x = wallBox.x0 - 10.0f;
                    } else {
                        cameraTrail.b[cameraTrail.n].x = cameraTrail.a[cameraTrail.n].x = wallBox.x1 + 10.0f;
                    }
                    cameraTrail.b[cameraTrail.n].y = cameraTrail.a[cameraTrail.n].y = sweepPos.y;
                    cameraTrail.b[cameraTrail.n].z = cameraTrail.a[cameraTrail.n].z = wallBox.z0;
                }
            } else {
                addCamWallTrail(hitWall, &sweepPos);
            }
            cameraTrail.n++;
        } else {
            if (cameraTrail.n == 1) {
                if (ABS(cameraTrail.targetB.y - cameraTrail.look.y) > 150.0f) {
                    if (sweepAreaHit(&cameraTrail.look, &cameraTrail.targetB, &hitFloor)) {
                        cameraTrail.floor = 1;
                        cameraTrail.b[1].y = hitFloor->y;
                        if (hitFloor->y <= cameraTrail.look.y) {
                            cameraTrail.a[1].y = hitFloor->y + 10.0f;
                        } else {
                            cameraTrail.a[1].y = hitFloor->y - 10.0f;
                        }
                        if (cameraTrail.eye.x <= hitFloor->x0 || hitFloor->x1 <= cameraTrail.eye.x) {
                            if (cameraTrail.eye.x <= hitFloor->x0) {
                                cameraTrail.b[1].x = cameraTrail.a[1].x = hitFloor->x0 - 10.0f;
                            } else {
                                cameraTrail.b[1].x = cameraTrail.a[1].x = hitFloor->x1 + 10.0f;
                            }
                            cameraTrail.b[1].z = cameraTrail.a[1].z = cameraTrail.eye.z;
                        } else {
                            cameraTrail.b[1].x = cameraTrail.a[1].x = cameraTrail.eye.x;
                            if (cameraTrail.eye.z <= hitFloor->z0) {
                                cameraTrail.b[1].z = cameraTrail.a[1].z = hitFloor->z0 - 10.0f;
                            } else {
                                cameraTrail.b[1].z = cameraTrail.a[1].z = hitFloor->z1 + 10.0f;
                            }
                        }
                        cameraTrail.n++;
                    }
                }
            }
            finished = 1;
        }
    }
    cameraTrail.a[cameraTrail.n].x = cameraTrail.targetB.x;
    cameraTrail.a[cameraTrail.n].y = cameraTrail.targetB.y;
    cameraTrail.a[cameraTrail.n].z = cameraTrail.targetB.z;
    cameraTrail.n++;
}
