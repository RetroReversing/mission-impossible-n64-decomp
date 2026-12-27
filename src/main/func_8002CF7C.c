#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Pt3s;
typedef struct { s16 pad0[2]; Pt3s a; Pt3s b; } Box3s;
typedef struct { s32 pad0; Box3s *box; } BoxOwner;

void func_80029B64(Pt3s *, f32, f32, s16, u16, s32);

#define ABSD(a, b) (((a) - (b)) > 0 ? ((a) - (b)) : ((b) - (a)))
#define MINV(a, b) ((a) <= (b) ? (a) : (b))

void func_8002CF7C(BoxOwner *arg0) {
    Pt3s min;
    Pt3s pos;
    Box3s *r = arg0->box;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 w;
    s32 i;
    s32 j;

    dx = ABSD(r->a.x, r->b.x);
    dy = ABSD(r->a.y, r->b.y);
    dz = ABSD(r->a.z, r->b.z);
    w = dz <= dx ? dx : dz;
    min.x = MINV(r->a.x, r->b.x);
    min.y = MINV(r->a.y, r->b.y);
    min.z = MINV(r->a.z, r->b.z);
    for (i = 0; i < dy; i += 0x46) {
        for (j = 0; j < w; j += 0x46) {
            if (dz < dx) {
                pos.x = min.x + j;
                pos.z = min.z;
            } else {
                pos.z = min.z + j;
                pos.x = min.x;
            }
            pos.y = min.y + i;
            func_80029B64(&pos, -1.0f, 80.0f, 100, 0, 0x40);
        }
    }
}

