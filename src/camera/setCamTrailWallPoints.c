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
    CamVec edgeA[5];       /* 0x800BABC8 */
    CamVec edgeB[5];       /* 0x800BAC04 */
    s16 head;              /* 0x800BAC40 */
} CamTrail;
extern CamTrail cameraTrail;
s32 resolveSweepPosition(s16 *, CamVec *, CamVec *, f32 *, CamWall **, u8);
void clampCameraToWall(u8, CamWall *, CamVec *);
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

/* Places the camera trail's two edge points for wall w just outside the wall, on the side
 * the camera is on, so the camera slides along the wall instead of passing through it. */
void setCamTrailWallPoints(s16 side, CamVec *camPos, CamWall *wall, CamVec *targetPos) {
    f32 sweepPos[3];
    CamWall *sweepBox;

    if (wall->flags & 0x80) {
        if ((wall->flags & 3) == 0) {
            cameraTrail.edgeB[cameraTrail.head].x = wall->x0;
            cameraTrail.edgeB[cameraTrail.head].y = wall->y0 - 10.0f;
            cameraTrail.edgeB[cameraTrail.head].z = camPos->z;
            if (wall->x0 < cameraTrail.eye.x) {
                cameraTrail.edgeA[cameraTrail.head].x = wall->x0 + 10.0f;
            } else {
                cameraTrail.edgeA[cameraTrail.head].x = wall->x0 - 10.0f;
            }
            cameraTrail.edgeA[cameraTrail.head].y = wall->y0 - 10.0f;
            cameraTrail.edgeA[cameraTrail.head].z = camPos->z;
        }
        if ((wall->flags & 3) == 1) {
            cameraTrail.edgeB[cameraTrail.head].x = camPos->x;
            cameraTrail.edgeB[cameraTrail.head].y = wall->y0 - 10.0f;
            cameraTrail.edgeB[cameraTrail.head].z = wall->z0;
            cameraTrail.edgeA[cameraTrail.head].x = camPos->x;
            cameraTrail.edgeA[cameraTrail.head].y = wall->y0 - 10.0f;
            if (wall->z0 < cameraTrail.eye.z) {
                cameraTrail.edgeA[cameraTrail.head].z = wall->z0 + 10.0f;
            } else {
                cameraTrail.edgeA[cameraTrail.head].z = wall->z0 - 10.0f;
            }
        }
    } else {
        if (wall->flags & 0x800) {
            resolveSweepPosition(&cameraTrail.kind, &cameraTrail.edgeB[cameraTrail.head], targetPos, sweepPos, &sweepBox, 0);
            if (sweepBox->flags & 0x400) {
                clampCameraToWall(0, sweepBox, camPos);
            }
        }
        if ((wall->flags & 3) == 0) {
            if (ABS(cameraTrail.look.z - wall->z0) < ABS(cameraTrail.look.z - wall->z1)) {
                cameraTrail.edgeA[cameraTrail.head].z = cameraTrail.edgeB[cameraTrail.head].z = wall->z0 - 10.0f;
            } else {
                cameraTrail.edgeA[cameraTrail.head].z = cameraTrail.edgeB[cameraTrail.head].z = wall->z1 + 10.0f;
            }
            if (wall->x0 < cameraTrail.eye.x) {
                cameraTrail.edgeA[cameraTrail.head].x = wall->x0 + 10.0f;
            } else {
                cameraTrail.edgeA[cameraTrail.head].x = wall->x0 - 10.0f;
            }
            cameraTrail.edgeB[cameraTrail.head].x = wall->x0;
            if (wall->y1 > cameraTrail.targetB.y) {
                cameraTrail.edgeA[cameraTrail.head].y = cameraTrail.targetB.y;
            } else {
                cameraTrail.edgeA[cameraTrail.head].y = wall->y1 - 10.0f;
            }
            cameraTrail.edgeB[cameraTrail.head].y = cameraTrail.edgeA[cameraTrail.head].y;
        }
        if ((wall->flags & 3) == 2) {
            if (wall->flags & 0x100) {
                if (side == 1) {
                    cameraTrail.edgeA[cameraTrail.head].x = cameraTrail.edgeB[cameraTrail.head].x = wall->x0 - 10.0f;
                    cameraTrail.edgeA[cameraTrail.head].y = wall->y0 - 10.0f;
                    cameraTrail.edgeA[cameraTrail.head].z = cameraTrail.edgeB[cameraTrail.head].z = camPos->z;
                    cameraTrail.edgeB[cameraTrail.head].y = wall->y0;
                } else {
                    cameraTrail.edgeA[cameraTrail.head].x = cameraTrail.edgeB[cameraTrail.head].x = wall->x1 + 10.0f;
                    cameraTrail.edgeA[cameraTrail.head].y = wall->y0 - 10.0f;
                    cameraTrail.edgeA[cameraTrail.head].z = cameraTrail.edgeB[cameraTrail.head].z = camPos->z;
                    cameraTrail.edgeB[cameraTrail.head].y = wall->y0;
                }
            }
            if (wall->flags & 0x200) {
                if (side == 1) {
                    cameraTrail.edgeA[cameraTrail.head].x = cameraTrail.edgeB[cameraTrail.head].x = camPos->x;
                    cameraTrail.edgeA[cameraTrail.head].y = wall->y0 - 10.0f;
                    cameraTrail.edgeA[cameraTrail.head].z = cameraTrail.edgeB[cameraTrail.head].z = wall->z0 - 10.0f;
                    cameraTrail.edgeB[cameraTrail.head].y = wall->y0;
                } else {
                    cameraTrail.edgeA[cameraTrail.head].x = cameraTrail.edgeB[cameraTrail.head].x = camPos->x;
                    cameraTrail.edgeA[cameraTrail.head].y = wall->y0 - 10.0f;
                    cameraTrail.edgeA[cameraTrail.head].z = cameraTrail.edgeB[cameraTrail.head].z = wall->z1 + 10.0f;
                    cameraTrail.edgeB[cameraTrail.head].y = wall->y0;
                }
            }
            if (wall->flags & 0x400) {
                clampCameraToWall(1, wall, camPos);
            }
        }
        if ((wall->flags & 3) == 1) {
            if (ABS(cameraTrail.look.x - wall->x0) < ABS(cameraTrail.look.x - wall->x1)) {
                cameraTrail.edgeA[cameraTrail.head].x = cameraTrail.edgeB[cameraTrail.head].x = wall->x0 - 10.0f;
            } else {
                cameraTrail.edgeA[cameraTrail.head].x = cameraTrail.edgeB[cameraTrail.head].x = wall->x1 + 10.0f;
            }
            if (wall->z0 < cameraTrail.eye.z) {
                cameraTrail.edgeA[cameraTrail.head].z = wall->z0 + 10.0f;
            } else {
                cameraTrail.edgeA[cameraTrail.head].z = wall->z0 - 10.0f;
            }
            cameraTrail.edgeB[cameraTrail.head].z = wall->z0;
            if (wall->y1 > cameraTrail.targetB.y) {
                cameraTrail.edgeA[cameraTrail.head].y = cameraTrail.targetB.y;
            } else {
                cameraTrail.edgeA[cameraTrail.head].y = wall->y1 - 10.0f;
            }
            cameraTrail.edgeB[cameraTrail.head].y = cameraTrail.edgeA[cameraTrail.head].y;
        }
    }
}

