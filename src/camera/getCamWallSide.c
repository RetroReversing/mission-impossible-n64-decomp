#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } CamVec;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } CamWall;
typedef struct { u8 pad0[0x18]; CamVec pos; } CamOwner;
typedef struct { u8 pad0[0xC]; s16 y; } FloorInfo;
typedef struct { u8 pad0[4]; FloorInfo *info; } FloorRef;
typedef struct { u8 pad0[0x60]; FloorRef *floor; } CamActor;
typedef struct {
    CamVec eye;            /* 0x800BAB18 */
    u8 pad0C[0x1C - 0xC];
    f32 h;                 /* 34 */
    u8 pad20[0x42 - 0x20];
    s16 unk42;             /* 5A */
    u16 mode;              /* 5C */
    u8 pad46[0x64 - 0x46];
    CamOwner *owner;       /* 7C */
    s16 *unk68;            /* 80 */
    u8 pad6C[0x70 - 0x6C];
    u8 unk70;              /* 88 */
    u8 pad71[0x84 - 0x71];
    s16 kind;              /* 9C */
    u8 pad86[2];
    u8 found;              /* A0 */
    CamVec look;           /* A4 */
    CamVec target;         /* B0 */
    CamVec targetB;        /* BC */
} Cam;
extern Cam camDesiredX;
CamActor *getPlayer(void);
s32 floorHeightAt(s32, s32, s32);
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

/* Picks the side of a camera wall the camera should be on, from its eye position towards the
   target: 1 or 2 for the two sides, 3 when the floor height changes between the owner and the
   look point while the look point is well above the floor. */
s32 getCamWallSide(CamWall *wall) {
    CamVec delta;
    f32 slope;
    s32 y;
    f32 camFloorY;

    if (getPlayer()->floor != NULL) {
        camFloorY = getPlayer()->floor->info->y + camDesiredX.h;
    } else {
        camFloorY = floorHeightAt(camDesiredX.owner->pos.x, camDesiredX.owner->pos.z, camDesiredX.owner->pos.y) + camDesiredX.h;
    }
    if (camDesiredX.look.y - camFloorY > 50.0f) {
        if (floorHeightAt(camDesiredX.owner->pos.x, camDesiredX.owner->pos.z, camDesiredX.owner->pos.y) != floorHeightAt(camDesiredX.look.x, camDesiredX.look.z, camDesiredX.look.y)) {
            return 3;
        }
    }
    if ((wall->flags & 3) == 0) {
        if (wall->z0 >= camDesiredX.eye.z && wall->z1 >= camDesiredX.targetB.z) return 1;
        if (wall->z1 <= camDesiredX.eye.z && wall->z0 <= camDesiredX.targetB.z) return 2;
        if (wall->z0 < camDesiredX.eye.z && wall->z1 > camDesiredX.eye.z) {
            if (wall->z1 < camDesiredX.targetB.z) return 2;
            return 1;
        }
        if ((wall->z0 > camDesiredX.eye.z && wall->z1 < camDesiredX.targetB.z) || (wall->z1 < camDesiredX.eye.z && wall->z0 > camDesiredX.targetB.z)) {
            delta.x = camDesiredX.targetB.x - camDesiredX.eye.x;
            delta.z = camDesiredX.targetB.z - camDesiredX.eye.z;
            if (delta.x == 0.0f) {
                slope = delta.z;
            } else {
                slope = delta.z / delta.x;
            }
            if (camDesiredX.eye.z + slope * (wall->x0 - camDesiredX.eye.x) < wall->z0) return 1;
            return 2;
        }
    }
    if ((wall->flags & 3) == 2) {
        if (wall->flags & 0x100) {
            if (ABS(camDesiredX.targetB.x - wall->x0) < ABS(camDesiredX.targetB.x - wall->x1)) return 1;
            return 2;
        }
        if (wall->flags & 0x200) {
            if (ABS(camDesiredX.targetB.z - wall->z0) < ABS(camDesiredX.targetB.z - wall->z1)) return 1;
            return 2;
        }
    }
    if ((wall->flags & 3) == 1) {
        if (wall->x0 >= camDesiredX.eye.x && wall->x1 >= camDesiredX.targetB.x) return 1;
        if (wall->x1 <= camDesiredX.eye.x && wall->x0 <= camDesiredX.targetB.x) return 2;
        if (wall->x0 < camDesiredX.eye.x && wall->x1 > camDesiredX.eye.x) {
            if (wall->x1 < camDesiredX.targetB.x) return 2;
            return 1;
        }
        if ((wall->x0 > camDesiredX.eye.x && wall->x1 < camDesiredX.targetB.x) || (wall->x1 < camDesiredX.eye.x && wall->x0 > camDesiredX.targetB.x)) {
            delta.x = camDesiredX.targetB.x - camDesiredX.eye.x;
            delta.z = camDesiredX.targetB.z - camDesiredX.eye.z;
            if (delta.z == 0.0f) {
                slope = delta.x;
            } else {
                slope = delta.x / delta.z;
            }
            if (camDesiredX.eye.x + slope * (wall->z0 - camDesiredX.eye.z) < wall->x0) return 1;
            return 2;
        }
    }
    return 1;
}
