#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x, y, z; } SV3;
typedef struct { u8 pad0[0x18]; SV3 pts[14]; u16 id; } Anim;
typedef struct { u8 pad0[4]; Anim *anim; u8 pad8[0xA]; u8 type; u8 pad13[5]; V3 pos; u8 pad24[0x20]; f32 yaw; u8 pad48[0x36]; s8 state; } Actor;
void func_8001DEAC(Actor *, Actor *, s16);
s16 func_80053C0C(Anim *, s32);
void func_80067500(f32, f32 *, f32 *);

s32 func_8001DBA0(Actor *arg0, Actor *arg1, V3 *arg2, s16 arg3) {
    V3 d;
    Anim *a;
    Anim *b;
    s32 joint;
    s16 y;
    s16 t;

    if (arg0->type == 1 || arg1->type == 1) {
        return 0;
    }
    a = arg0->anim;
    b = arg1->anim;
    if (a->id == 0xA5) {
        t = func_80053C0C(a, 0xA5);
        if (t < 30 || t > 70) {
            return 0;
        }
        joint = 2;
        d.x = a->pts[2].x + arg2->x - arg1->pos.x;
        d.z = a->pts[2].z + arg2->z - arg1->pos.z;
    } else if (a->id == 0xA4) {
        t = func_80053C0C(a, 0xA4);
        if (t < 30 || t > 70) {
            return 0;
        }
        joint = 1;
        d.x = a->pts[1].x + arg2->x - arg1->pos.x;
        d.z = a->pts[1].z + arg2->z - arg1->pos.z;
    } else if (a->id == 0x97) {
        t = func_80053C0C(a, 0x97);
        if (t < 30 || t > 70) {
            return 0;
        }
        joint = 4;
        d.x = a->pts[4].x + arg2->x - arg1->pos.x;
        d.z = a->pts[4].z + arg2->z - arg1->pos.z;
    } else {
        return 0;
    }
    if (d.x * d.x + d.z * d.z <= 1600.0f) {
        y = a->pts[joint].y;
        if (y > b->pts[0].y + 20.0f || y < b->pts[4].y) {
            return 0;
        }
            d.x = arg0->pos.x - arg1->pos.x;
            d.z = arg0->pos.z - arg1->pos.z;
            func_80067500(-arg1->yaw, &d.x, &d.z);
            if (d.z < 0.0f) { arg1->state = 0x48; } else { arg1->state = 8; }
            func_8001DEAC(arg1, arg0, arg3);
            return 1;
    }
    return 0;
}

