#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 x, y, z; } Pt3s;
typedef struct { s16 pad0[2]; Pt3s a; Pt3s b; } Box3s;
typedef struct { s32 pad0; Box3s *box; } BoxOwner;

void spawnPuff(Pt3s *, f32, f32, s16, u16, s32);

#define ABSD(a, b) (((a) - (b)) > 0 ? ((a) - (b)) : ((b) - (a)))
#define MINV(a, b) ((a) <= (b) ? (a) : (b))

/* Spawns a grid of puffs over the surfaces of an owner's box, 20 units apart vertically and 10 units apart along the longer horizontal span. */
void spawnBoxPuffs(BoxOwner *owner) {
    Pt3s minPos;
    Pt3s pos;
    Box3s *box = owner->box;
    s32 spanX;
    s32 spanY;
    s32 spanZ;
    s32 spanLong;
    s32 row;
    s32 col;

    spanX = ABSD(box->a.x, box->b.x);
    spanY = ABSD(box->a.y, box->b.y);
    spanZ = ABSD(box->a.z, box->b.z);
    spanLong = spanZ <= spanX ? spanX : spanZ;
    minPos.x = MINV(box->a.x, box->b.x);
    minPos.y = MINV(box->a.y, box->b.y);
    minPos.z = MINV(box->a.z, box->b.z);
    for (row = 0; row < spanY; row += 0x14) {
        for (col = 0; col < spanLong; col += 0xA) {
            if (spanZ < spanX) {
                pos.x = minPos.x + col;
                pos.z = minPos.z;
            } else {
                pos.z = minPos.z + col;
                pos.x = minPos.x;
            }
            pos.y = minPos.y + row;
            spawnPuff(&pos, -1.0f, 10.0f, 10, 0, 0x400);
        }
    }
}

