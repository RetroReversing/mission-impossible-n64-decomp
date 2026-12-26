#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } Vecf;
typedef struct { s16 x; s16 y; s16 z; } Vecs;
typedef struct { u8 pad0[0x18]; Vecf pos; u8 pad24[0x20]; f32 angle; } Obj;
typedef struct { s16 x; s16 y; s16 z; u8 pad6[2]; Obj *obj; s16 room; u8 flags; u8 padF; } Entry;
typedef struct { s16 w; s16 h; } Size;
typedef struct {
    s16 id;
    s16 x0; s16 y0; s16 z0;
    s16 x1; s16 y1; s16 z1;
    Size *size;
    s16 w; s16 h; s16 d;
    s16 cx; s16 cy; s16 cz;
    s16 ox; s16 oy;
} Box;
f32 func_800671E0(f32);
f32 func_800672E0(f32);

void func_80044D98(Entry *arg0, Box *arg1) {
    Vecs dir;
    Vecf rot;

    rot.y = arg0->obj->angle * 3.14159265358979323846 / 180.0;
    rot.x = func_800672E0(rot.y);
    rot.z = func_800671E0(rot.y);
    arg1->x0 = arg1->x1 = arg0->x * rot.z + arg0->z * rot.x + arg0->obj->pos.x;
    arg1->z0 = arg1->z1 = -arg0->x * rot.x + arg0->z * rot.z + arg0->obj->pos.z;
    arg1->y0 = arg1->y1 = arg0->y + arg0->obj->pos.y;
    if (arg0->flags & 1) {
        dir.x = 1;
        dir.z = 0;
    } else {
        dir.x = 0;
        dir.z = 1;
    }
    arg1->x0 -= dir.x * arg1->cx * rot.z + dir.z * arg1->cx * rot.x;
    arg1->z0 -= -(dir.x * arg1->cx) * rot.x + dir.z * arg1->cx * rot.z;
    arg1->x1 += dir.x * arg1->w * rot.z + dir.z * arg1->w * rot.x;
    arg1->z1 += -(dir.x * arg1->w) * rot.x + dir.z * arg1->w * rot.z;
    arg1->y0 -= arg1->cy;
    arg1->y1 += arg1->h;
}

