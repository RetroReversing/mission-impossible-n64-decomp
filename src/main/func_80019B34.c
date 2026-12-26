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
extern CamTrail D_800BA980;
#define T D_800BA980

void func_80019B34(u8 arg0, CamWall *w, CamVec *to) {
    f32 kx, kz;
    f32 bx, bz;
    f32 nx, nz;
    f32 x, z;
    s32 side;

    if (to->x != T.look.x) {
        kx = 1.0f / (to->x - T.look.x);
    } else {
        kx = 0.0f;
    }
    if (to->z != T.look.z) {
        kz = 1.0f / (to->z - T.look.z);
    } else {
        kz = 0.0f;
    }
    side = 0;
    bx = bz = 10000.0f;
    nx = nz = 0.0f;
    if (T.look.z < w->z0) side |= 4;
    if (T.look.x < w->x0) side |= 1;
    if (to->z < w->z0) side |= 4;
    if (to->x < w->x0) side |= 1;
    if (T.look.z > w->z1) side |= 8;
    if (T.look.x > w->x1) side |= 2;
    if (to->z > w->z1) side |= 8;
    if (to->x > w->x1) side |= 2;
    if (side & 1) {
        bx = w->x0 - 10.0f;
        bz = (to->z - T.look.z) * (w->x0 - T.look.x) * kx + T.look.z;
        nx = -10.0f;
    }
    if (side & 2) {
        x = w->x1 + 10.0f;
        z = (to->z - T.look.z) * (w->x1 - T.look.x) * kx + T.look.z;
        if ((x <= bx) & (z <= bz)) {
            bx = x;
            bz = z;
            nx = 10.0f;
            nz = 0.0f;
        }
    }
    if (side & 4) {
        x = (to->x - T.look.x) * (w->z0 - T.look.z) * kz + T.look.x;
        z = w->z0 - 10.0f;
        if ((x <= bx) & (z <= bz)) {
            bx = x;
            bz = z;
            nx = 0.0f;
            nz = -10.0f;
        }
    }
    if (side & 8) {
        x = (to->x - T.look.x) * (w->z1 - T.look.z) * kz + T.look.x;
        z = w->z1 + 10.0f;
        if ((x <= bx) & (z <= bz)) {
            bx = x;
            bz = z;
            nx = 0.0f;
            nz = 10.0f;
        }
    }
    if ((bx == 10000.0f) | (bz == 10000.0f)) {
        bx = to->x;
        bz = to->z;
    }
    T.a[T.n].x = T.b[T.n].x = bx;
    T.a[T.n].y = T.b[T.n].y = w->y + 10.0f;
    T.a[T.n].z = T.b[T.n].z = bz;
    if (arg0 == 0) {
        T.b[T.n].x -= nx;
        T.b[T.n].z -= nz;
    } else {
        T.b[T.n].y -= 10.0f;
    }
}

