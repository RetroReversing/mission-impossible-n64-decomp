#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 x, y, z; } SVec;
typedef struct { u8 pad0[0x18]; Vec3 pos; } Body;
typedef struct {
    u8 pad0[0x18]; SVec pts[5]; SVec lo; SVec hi; s16 floor; Vec3 off; Vec3 rem; u8 pad5C[2]; u8 f5E; u8 pad5F[0xB69]; Body *body;
} Obj;
void func_80054480(Obj *);

void func_80054268(Obj *o, Vec3 *pos) {
    Vec3 v;
    SVec d;
    Body *b;
    u16 i;

    if (o->f5E == 0 && (o->off.x != 0.0f || o->off.y != 0.0f || o->off.z != 0.0f)) {
        func_80054480(o);
        return;
    }
    b = o->body;
    v.x = pos->x - b->pos.x + o->rem.x;
    v.y = pos->y - b->pos.y + o->rem.y;
    v.z = pos->z - b->pos.z + o->rem.z;
    d.x = v.x;
    d.y = v.y;
    d.z = v.z;
    o->lo.x += d.x;
    o->lo.y += d.y;
    o->lo.z += d.z;
    if (o->floor != 0x7FFF && o->lo.y < o->floor) {
        o->lo.y = o->floor;
    }
    o->hi.x += d.x;
    o->hi.y += d.y;
    o->hi.z += d.z;
    for (i = 0; i < 5; i++) {
        o->pts[i].x += d.x;
        o->pts[i].y += d.y;
        o->pts[i].z += d.z;
    }
    o->rem.x = v.x - d.x;
    o->rem.y = v.y - d.y;
    o->rem.z = v.z - d.z;
}

