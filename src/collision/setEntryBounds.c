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
f32 cosRad(f32);
f32 sinRad(f32);

/* Sets the world-space bounds of an entry's box from its position and its
   object's facing angle. The box extents run along the entry's local X axis
   when flags bit 0 is set, otherwise along Z. */
void setEntryBounds(Entry *entry, Box *box) {
    Vecs axis;
    Vecf rot;

    rot.y = entry->obj->angle * 3.14159265358979323846 / 180.0;
    rot.x = sinRad(rot.y);
    rot.z = cosRad(rot.y);
    box->x0 = box->x1 = entry->x * rot.z + entry->z * rot.x + entry->obj->pos.x;
    box->z0 = box->z1 = -entry->x * rot.x + entry->z * rot.z + entry->obj->pos.z;
    box->y0 = box->y1 = entry->y + entry->obj->pos.y;
    if (entry->flags & 1) {
        axis.x = 1;
        axis.z = 0;
    } else {
        axis.x = 0;
        axis.z = 1;
    }
    box->x0 -= axis.x * box->cx * rot.z + axis.z * box->cx * rot.x;
    box->z0 -= -(axis.x * box->cx) * rot.x + axis.z * box->cx * rot.z;
    box->x1 += axis.x * box->w * rot.z + axis.z * box->w * rot.x;
    box->z1 += -(axis.x * box->w) * rot.x + axis.z * box->w * rot.z;
    box->y0 -= box->cy;
    box->y1 += box->h;
}

