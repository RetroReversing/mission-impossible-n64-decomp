#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
typedef struct { f32 x, y, z; } V3f;
typedef struct {
    V3f pos;
    V3f f0C;
    V3f half;
    u8 pad24[0x24];
    s16 m48;
    u8 pad4A[0x26];
    f32 f70;
    f32 f74;
    f32 f78;
    u8 pad7C[0xC];
    f32 angle;
} Obj;

u8 func_80034748(Area *r, Obj *o) {
    V3f p;
    V3f d;
    u8 hit;
    s32 v;

    hit = 0;
    if (r->x0 < o->pos.x && r->x1 >= o->pos.x && r->z0 < o->pos.z && r->z1 >= o->pos.z) {
        return 1;
    }
    if (o->m48 != 1.0f) {
        if (o->angle <= 90.0f || o->angle > 270.0f) {
            p.z = r->z0;
            v = r->z0;
        } else {
            p.z = r->z1;
            v = r->z1;
        }
        p.x = o->f78 * (v - o->pos.z) + o->pos.x;
        if (r->x0 < p.x && r->x1 > p.x) {
            hit = 1;
        }
    }
    if (o->m48 != -1.0f && !hit) {
        if (o->angle <= 180.0f) {
            p.x = r->x0;
            v = r->x0;
        } else {
            p.x = r->x1;
            v = r->x1;
        }
        p.z = o->f70 * (v - o->pos.x) + o->pos.z;
        if (r->z0 < p.z && r->z1 > p.z) {
            hit = 1;
        }
    }
    if (hit) {
        d.x = p.x - o->pos.x;
        d.z = p.z - o->pos.z;
        if ((o->angle < 180.0f && d.x < 0.0f) || (o->angle >= 180.0f && d.x > 0.0f)) {
            return 0;
        }
        if ((d.x < 0.0f ? -d.x : d.x) < o->half.x && (d.z < 0.0f ? -d.z : d.z) < o->half.z) {
            return 1;
        }
    }
    return 0;
}

