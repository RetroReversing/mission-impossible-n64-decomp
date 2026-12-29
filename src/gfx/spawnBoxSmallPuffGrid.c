#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Pt3s;
typedef struct { s16 pad0[2]; Pt3s a; Pt3s b; } Box3s;
typedef struct { s32 pad0; Box3s *box; } BoxOwner;

void spawnPuff(Pt3s *, f32, f32, s16, u16, s32);

#define ABSD(a, b) (((a) - (b)) > 0 ? ((a) - (b)) : ((b) - (a)))
#define MINV(a, b) ((a) <= (b) ? (a) : (b))
#define PUFF_SPACING 0x28

/* Fills the box owned by obj with small puffs, one every PUFF_SPACING units.
   The grid runs along the longer horizontal side, and up the box's height. */
void spawnBoxSmallPuffGrid(BoxOwner *obj) {
    Pt3s min;
    Pt3s pos;
    Box3s *box = obj->box;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 span;
    s32 i;
    s32 j;

    dx = ABSD(box->a.x, box->b.x);
    dy = ABSD(box->a.y, box->b.y);
    dz = ABSD(box->a.z, box->b.z);
    span = dz <= dx ? dx : dz;
    min.x = MINV(box->a.x, box->b.x);
    min.y = MINV(box->a.y, box->b.y);
    min.z = MINV(box->a.z, box->b.z);
    for (i = 0; i < dy; i += PUFF_SPACING) {
        for (j = 0; j < span; j += PUFF_SPACING) {
            if (dz < dx) {
                pos.x = min.x + j;
                pos.z = min.z;
            } else {
                pos.z = min.z + j;
                pos.x = min.x;
            }
            pos.y = min.y + i;
            spawnPuff(&pos, -1.0f, 12.0f, 6, 0, 4);
        }
    }
}

