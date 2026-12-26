#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { s16 x, i, z; } Cell;
typedef struct { u8 p0[0x12]; u8 kind; u8 p13[5]; V pos; V start; u16 ground; u16 p32; f32 ang; s32 h38; f32 t; } Obj;
void func_800025CC(void *, s32);
void func_800025DC(void *, s32);
void func_80003A48(void *, void *);
void func_8001F43C(void *);
s32 func_80006E30(u16, u16, s32);
s32 func_800258E4(f32 *, f32 *, u8);
s32 func_80033864(s32, s32, s32);
s16 func_8003467C(s32, s32, s32);
s32 func_8003504C(f32 *, f32 *, void *);
f32 func_800671E0(f32);
f32 func_800672E0(f32);
extern s32 D_80000300;
extern u8 D_800A8E88;
extern u8 D_800A9851;

void func_80026390(Obj *o, f32 dt) {
    V dir;
    V d;
    Cell c;
    V a;
    V b;
    s32 hit;
    f32 t;
    s16 h;

    a.x = o->pos.x;
    a.y = o->pos.y;
    a.z = o->pos.z;
    dir.x = func_800672E0(o->ang);
    dir.z = func_800671E0(o->ang);
    t = o->t + dt / (D_80000300 != 0 ? 60.0f : 50.0f);
    o->t = t;
    d.x = 0.0f;
    if (o->kind == 0) {
        d.z = t * 300.0f;
        b.y = t * -500.0f * t + t * 500.0f + o->start.y;
    } else {
        d.z = t * 800.0f;
        b.y = t * -500.0f * t + t * 250.0f + o->start.y;
    }
    if (D_800A8E88 != 0) {
        b.x = a.x;
        b.z = a.z;
    } else {
        b.x = d.x * dir.z + d.z * dir.x;
        b.z = -d.x * dir.x + d.z * dir.z;
        b.x += o->start.x;
        b.z += o->start.z;
    }
    h = func_80033864(b.x, b.z, b.y);
    if (b.y <= h) {
        if (o->ground != 10000) {
            if (o->ground < h) {
                if ((u8)func_8003504C(&a.x, &b.x, &hit)) {
                    b.y = a.y;
                } else {
                    b.y = o->ground;
                }
            } else {
                b.y = h;
            }
            b.x = a.x;
            b.z = a.z;
            func_800025DC(o, 0x40);
            func_80003A48(o, &b);
        } else {
            b.x = a.x;
            b.z = a.z;
            func_800025DC(o, 0x40);
            func_80003A48(o, &b);
            func_800025CC(o, 0x100);
        }
        return;
    }
    if (h < o->ground) {
        if (o->ground != 10000) {
          if (a.x != b.x || a.z != b.z) {
            if ((u8)func_8003504C(&a.x, &b.x, &hit)) {
                b.x = a.x;
                b.y = a.y;
                b.z = a.z;
                func_800025DC(o, 0x40);
                func_80003A48(o, &b);
                return;
            }
            b.y = o->ground;
          }
        } else {
            o->ground = h;
        }
    }
    if (o->kind == 0) {
        c.x = b.x;
        c.z = b.z;
        func_8001F43C(&c);
        if ((u8)func_80006E30(c.x, c.z, 0xA)) {
            b.x = a.x;
            b.z = a.z;
        } else if ((u8)func_800258E4(&a.x, &b.x, 1)) {
            b.x = a.x;
            b.z = a.z;
            o->h38 = 0;
            func_800025DC(o, 0x40);
            func_800025CC(o, 0x100);
        }
    } else if (a.x != b.x || a.z != b.z) {
        if ((u8)func_800258E4(&a.x, &b.x, 1)) {
            b.x = a.x;
            b.z = a.z;
            b.y = o->ground;
            if (D_800A9851 != 0) {
                func_800025DC(o, 0x40);
            } else {
                D_800A8E88 = 1;
            }
        }
    }
    if (func_8003467C(0, b.x, b.z) == -1) {
        func_800025DC(o, 0x40);
    }
    func_80003A48(o, &b);
}

