#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
void func_8001BCA0(CamWall *, CamVec *);
#define T cameraTrail
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

void func_8001CC28(CamVec *from) {
    CamVec pos;
    CamWall *w;
    CamFloor *r;
    u8 done;

    done = 0;
    T.floor = 0;
    T.n = 1;
    T.b[0].x = from->x;
    T.b[0].y = from->y;
    T.b[0].z = from->z;
    if (resolveSweepPosition(&T.kind, &T.eye, &T.targetB, (f32 *)&pos, &w, 1)) {
        T.targetB.x = pos.x;
        T.targetB.y = pos.y;
        T.targetB.z = pos.z;
    }
    while ((T.n != 3) & !done) {
        if (resolveSweepPosition(&T.kind, &T.b[T.n - 1], &T.targetB, (f32 *)&pos, &w, 0)) {
            if (w->flags & 0xC) {
                CamWall box;

                box.flags = w->flags;
                if ((box.flags & 3) == 0) {
                    box.x0 = box.x1 = w->x0;
                    box.y0 = w->y0;
                    box.y1 = w->y1;
                    if (box.flags & 4) {
                        box.z0 = (pos.y - w->y0) * (w->z1 - w->z0) / (w->y1 - w->y0) + w->z0;
                        box.z1 = w->z1;
                    } else {
                        s16 v = w->z0;

                        box.z1 = (pos.y - w->y1) * (w->z1 - v) / (w->y0 - w->y1) + v;
                        box.z0 = v;
                    }
                    T.b[T.n].x = T.a[T.n].x = box.x0;
                    T.b[T.n].y = T.a[T.n].y = pos.y;
                    if (ABS(pos.z - box.z0) < ABS(pos.z - box.z1)) {
                        T.b[T.n].z = T.a[T.n].z = box.z0 - 10.0f;
                    } else {
                        T.b[T.n].z = T.a[T.n].z = box.z1 + 10.0f;
                    }
                } else {
                    box.y0 = w->y0;
                    box.y1 = w->y1;
                    box.z0 = box.z1 = w->z0;
                    if (box.flags & 4) {
                        box.x0 = (pos.y - w->y0) * (w->x1 - w->x0) / (w->y1 - w->y0) + w->x0;
                        box.x1 = w->x1;
                    } else {
                        s16 v = w->x0;

                        box.x1 = (pos.y - w->y1) * (w->x1 - v) / (w->y0 - w->y1) + v;
                        box.x0 = v;
                    }
                    if (ABS(pos.x - box.x0) < ABS(pos.x - box.x1)) {
                        T.b[T.n].x = T.a[T.n].x = box.x0 - 10.0f;
                    } else {
                        T.b[T.n].x = T.a[T.n].x = box.x1 + 10.0f;
                    }
                    T.b[T.n].y = T.a[T.n].y = pos.y;
                    T.b[T.n].z = T.a[T.n].z = box.z0;
                }
            } else {
                func_8001BCA0(w, &pos);
            }
            T.n++;
        } else {
            if (T.n == 1) {
                if (ABS(T.targetB.y - T.look.y) > 150.0f) {
                    if (sweepAreaHit(&T.look, &T.targetB, &r)) {
                        T.floor = 1;
                        T.b[1].y = r->y;
                        if (r->y <= T.look.y) {
                            T.a[1].y = r->y + 10.0f;
                        } else {
                            T.a[1].y = r->y - 10.0f;
                        }
                        if (T.eye.x <= r->x0 || r->x1 <= T.eye.x) {
                            if (T.eye.x <= r->x0) {
                                T.b[1].x = T.a[1].x = r->x0 - 10.0f;
                            } else {
                                T.b[1].x = T.a[1].x = r->x1 + 10.0f;
                            }
                            T.b[1].z = T.a[1].z = T.eye.z;
                        } else {
                            T.b[1].x = T.a[1].x = T.eye.x;
                            if (T.eye.z <= r->z0) {
                                T.b[1].z = T.a[1].z = r->z0 - 10.0f;
                            } else {
                                T.b[1].z = T.a[1].z = r->z1 + 10.0f;
                            }
                        }
                        T.n++;
                    }
                }
            }
            done = 1;
        }
    }
    T.a[T.n].x = T.targetB.x;
    T.a[T.n].y = T.targetB.y;
    T.a[T.n].z = T.targetB.z;
    T.n++;
}

