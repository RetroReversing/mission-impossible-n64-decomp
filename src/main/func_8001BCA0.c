#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
s32 func_8001A038(CamWall *);
u8 resolveSweepPosition(s16 *, CamVec *, CamVec *, f32 *, CamWall **, u8);
void clampCameraToWall(u8, CamWall *, CamVec *);
void func_8001B1A0(s16, CamVec *);
#define T cameraTrail

void func_8001BCA0(CamWall *w, CamVec *pos) {
    CamVec from;
    f32 hit[3];
    u8 done;
    s16 side;

    T.a[T.n].y = T.b[T.n].y = T.targetB.y;
    from.x = T.b[T.n - 1].x;
    from.y = T.b[T.n - 1].y;
    from.z = T.b[T.n - 1].z;
    done = 0;
    side = 0;
    if (!(w->flags & 0x400)) {
        side = func_8001A038(w);
    }
    if (side == 3) {
        T.floor = 1;
        T.b[T.n].y = T.a[T.n].y = w->y1 + T.h;
        if ((w->flags & 3) == 0) {
            T.b[T.n].x = w->x0;
            if (w->x0 < T.owner->pos.x) {
                T.a[T.n].x = w->x0 + 10.0f;
            } else {
                T.a[T.n].x = w->x0 - 10.0f;
            }
            T.b[T.n].z = T.a[T.n].z = pos->z;
        } else {
            T.b[T.n].x = T.a[T.n].x = pos->x;
            if (w->z0 < T.owner->pos.z) {
                T.a[T.n].z = w->z0 + 10.0f;
            } else {
                T.a[T.n].z = w->z0 - 10.0f;
            }
            T.b[T.n].z = w->z0;
        }
        return;
    }
    if (w->flags & 0x80) {
        done = 1;
        if ((w->flags & 3) == 0) {
            T.b[T.n].x = w->x0;
            T.b[T.n].y = w->y0 - 10.0f;
            T.b[T.n].z = pos->z;
            if (w->x0 < from.x) {
                T.a[T.n].x = w->x0 + 10.0f;
            } else {
                T.a[T.n].x = w->x0 - 10.0f;
            }
            T.a[T.n].y = w->y0 - 10.0f;
            T.a[T.n].z = pos->z;
        }
        if ((w->flags & 3) == 1) {
            T.b[T.n].x = pos->x;
            T.b[T.n].y = w->y0 - 10.0f;
            T.b[T.n].z = w->z0;
            T.a[T.n].x = pos->x;
            T.a[T.n].y = w->y0 - 10.0f;
            if (w->z0 < from.z) {
                T.a[T.n].z = w->z0 + 10.0f;
            } else {
                T.a[T.n].z = w->z0 - 10.0f;
            }
        }
        if (T.n > 1) {
            if (!resolveSweepPosition(&T.kind, &T.a[T.n], &T.a[T.n - 2], hit, &w, 1) &&
                !resolveSweepPosition(&T.kind, &T.eye, &T.b[T.n], hit, &w, 0)) {
                T.b[T.n - 1].x = T.b[T.n].x;
                T.b[T.n - 1].y = T.b[T.n].y;
                T.b[T.n - 1].z = T.b[T.n].z;
                T.a[T.n - 1].x = T.a[T.n].x;
                T.a[T.n - 1].y = T.a[T.n].y;
                T.a[T.n - 1].z = T.a[T.n].z;
                T.n--;
            }
        }
    }
    if (!done) {
        f32 out[3];
        CamWall *box;
        u8 ok;

        ok = 1;
        if ((w->flags & 3) == 2) {
            if (w->flags & 0x100) {
                if (side == 1) {
                    T.a[T.n].x = T.b[T.n].x = w->x0 - 10.0f;
                    T.a[T.n].y = w->y0 - 10.0f;
                    T.a[T.n].z = T.b[T.n].z = pos->z;
                    T.b[T.n].y = w->y0;
                } else {
                    T.a[T.n].x = T.b[T.n].x = w->x1 + 10.0f;
                    T.a[T.n].y = w->y0 - 10.0f;
                    T.a[T.n].z = T.b[T.n].z = pos->z;
                    T.b[T.n].y = w->y0;
                }
            }
            if (w->flags & 0x200) {
                if (side == 1) {
                    T.a[T.n].x = T.b[T.n].x = pos->x;
                    T.a[T.n].y = w->y0 - 10.0f;
                    T.a[T.n].z = T.b[T.n].z = w->z0 - 10.0f;
                    T.b[T.n].y = w->y0;
                } else {
                    T.a[T.n].x = T.b[T.n].x = pos->x;
                    T.a[T.n].y = w->y0 - 10.0f;
                    T.a[T.n].z = T.b[T.n].z = w->z1 + 10.0f;
                    T.b[T.n].y = w->y0;
                }
            }
            if (w->flags & 0x400) {
                clampCameraToWall(1, w, pos);
            }
        }
        if (w->flags & 0x800) {
            resolveSweepPosition(&T.kind, &T.targetB, &T.b[T.n - 1], out, &box, 0);
            if (box->flags & 0x400) {
                ok = 0;
                clampCameraToWall(0, box, pos);
            }
        }
        if ((ok != 0) & ((w->flags & 3) == 0)) {
            if (w->x0 < from.x) {
                T.a[T.n].x = w->x0 + 10.0f;
            } else {
                T.a[T.n].x = w->x0 - 10.0f;
            }
            T.b[T.n].x = w->x0;
            if (side == 1) {
                T.a[T.n].z = T.b[T.n].z = w->z0 - 10.0f;
            } else {
                T.a[T.n].z = T.b[T.n].z = w->z1 + 10.0f;
            }
            if (w->y1 > T.targetB.y) {
                T.a[T.n].y = T.targetB.y;
            } else {
                T.a[T.n].y = w->y1 - 10.0f;
            }
            T.b[T.n].y = T.a[T.n].y;
        }
        if ((ok != 0) & ((w->flags & 3) == 1)) {
            if (w->z0 < from.z) {
                T.a[T.n].z = w->z0 + 10.0f;
            } else {
                T.a[T.n].z = w->z0 - 10.0f;
            }
            T.b[T.n].z = w->z0;
            if (side == 1) {
                T.a[T.n].x = T.b[T.n].x = w->x0 - 10.0f;
            } else {
                T.a[T.n].x = T.b[T.n].x = w->x1 + 10.0f;
            }
            if (w->y1 > T.targetB.y) {
                T.a[T.n].y = T.targetB.y;
            } else {
                T.a[T.n].y = w->y1 - 10.0f;
            }
            T.b[T.n].y = T.a[T.n].y;
        }
    }
    func_8001B1A0(side, &from);
}

