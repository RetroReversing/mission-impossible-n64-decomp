#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
extern Cam D_800BAB18;
CamActor *func_8003D330(void);
s32 func_80033864(s32, s32, s32);
#define C D_800BAB18
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

s32 func_8001A038(CamWall *w) {
    CamVec d;
    f32 k;
    s32 y;
    f32 h;

    if (func_8003D330()->floor != NULL) {
        h = func_8003D330()->floor->info->y + C.h;
    } else {
        h = func_80033864(C.owner->pos.x, C.owner->pos.z, C.owner->pos.y) + C.h;
    }
    if (C.look.y - h > 50.0f) {
        if (func_80033864(C.owner->pos.x, C.owner->pos.z, C.owner->pos.y) != func_80033864(C.look.x, C.look.z, C.look.y)) {
            return 3;
        }
    }
    if ((w->flags & 3) == 0) {
        if (w->z0 >= C.eye.z && w->z1 >= C.targetB.z) return 1;
        if (w->z1 <= C.eye.z && w->z0 <= C.targetB.z) return 2;
        if (w->z0 < C.eye.z && w->z1 > C.eye.z) {
            if (w->z1 < C.targetB.z) return 2;
            return 1;
        }
        if ((w->z0 > C.eye.z && w->z1 < C.targetB.z) || (w->z1 < C.eye.z && w->z0 > C.targetB.z)) {
            d.x = C.targetB.x - C.eye.x;
            d.z = C.targetB.z - C.eye.z;
            if (d.x == 0.0f) {
                k = d.z;
            } else {
                k = d.z / d.x;
            }
            if (C.eye.z + k * (w->x0 - C.eye.x) < w->z0) return 1;
            return 2;
        }
    }
    if ((w->flags & 3) == 2) {
        if (w->flags & 0x100) {
            if (ABS(C.targetB.x - w->x0) < ABS(C.targetB.x - w->x1)) return 1;
            return 2;
        }
        if (w->flags & 0x200) {
            if (ABS(C.targetB.z - w->z0) < ABS(C.targetB.z - w->z1)) return 1;
            return 2;
        }
    }
    if ((w->flags & 3) == 1) {
        if (w->x0 >= C.eye.x && w->x1 >= C.targetB.x) return 1;
        if (w->x1 <= C.eye.x && w->x0 <= C.targetB.x) return 2;
        if (w->x0 < C.eye.x && w->x1 > C.eye.x) {
            if (w->x1 < C.targetB.x) return 2;
            return 1;
        }
        if ((w->x0 > C.eye.x && w->x1 < C.targetB.x) || (w->x1 < C.eye.x && w->x0 > C.targetB.x)) {
            d.x = C.targetB.x - C.eye.x;
            d.z = C.targetB.z - C.eye.z;
            if (d.z == 0.0f) {
                k = d.x;
            } else {
                k = d.x / d.z;
            }
            if (C.eye.x + k * (w->z0 - C.eye.z) < w->x0) return 1;
            return 2;
        }
    }
    return 1;
}

