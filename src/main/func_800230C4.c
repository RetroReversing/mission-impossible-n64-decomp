#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p0[0x18]; V pos; } Man;
typedef struct { u8 p0[0x18]; s16 x, top, z; u8 p1E[0x14]; s16 bottom; u8 p34[0x10]; V off; u8 p50[0xB78]; Man *man; } Body;
typedef struct { s32 p0; Body *body; u8 p8[0x10]; V pos; u8 p24[0x20]; f32 ang; u8 p48[0x36]; u8 side; } Obj;
typedef struct { V a; V b; V ab; V p24; V p30; V p3C; u8 p48[0x10]; V hit; f32 p64; f32 rise; u8 p6C[0x14]; s16 index; u8 p82[6]; f32 ang; f32 len; } R;
u8 func_80002624(void *, s32);
f32 func_80067D04(f32);
f32 func_800671E0(f32);
f32 func_800672E0(f32);
void func_80067500(f32, f32 *, f32 *);
void func_8006794C(f32, f32 *, f32 *);
f32 sqrtf(f32);
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))

V func_800230C4(Obj *o, R *r) {
    V out;
    V sq;
    V c;
    V q;
    f32 dx, dz;
    Body *m;
    s16 h, top, lo, hi, n;
    f32 rr, ab, ang, t, k;

    out.x = -1.0f;
    m = o->body;
    h = m->bottom;
    if (func_80002624(m->man, 0x10)) {
        rr = 225.0f;
        ab = 150.0f;
        n = 10;
    } else {
        rr = 625.0f;
        ab = 250.0f;
        n = 20;
    }
    top = m->top;
    c.x = m->man->pos.x + m->off.x;
    c.y = m->man->pos.y + m->off.y;
    c.z = m->man->pos.z + m->off.z;
    hi = n + top;
    lo = top - 7.0f;
    dx = c.x - r->a.x;
    dz = c.z - r->a.z;
    func_80067500(-r->ang, &dx, &dz);
    r->hit.y = dz * r->rise;
    r->hit.y += r->a.y;
    if (lo - h < 10.0f) {
        c.x = m->x + m->off.x;
        c.z = m->z + m->off.z;
    } else {
        if (r->hit.y < h) return out;
        if (r->hit.y > hi) return out;
        if (r->hit.y > lo) {
            rr = ab = 100.0f;
            c.x = m->x;
            c.z = m->z;
        }
    }
    dx = r->a.x - c.x;
    dz = r->a.z - c.z;
    func_8006794C(-o->ang, &dx, &dz);
    ang = func_80067D04(r->ang - o->ang) * 3.14159265358979323846 / 180.0;
    out.x = func_800671E0(ang);
    out.z = func_800672E0(ang);
    sq.x = out.x * out.x;
    sq.z = out.z * out.z;
    q.x = sq.z * 100.0f + rr * sq.x;
    q.z = dx * out.x - dz * out.z;
    t = q.x - q.z * q.z;
    if (t < 0.0f) {
        out.x = -1.0f;
        return out;
    }
    t = sqrtf(t);
    q.z = -(dx * 100.0f * out.z + rr * dz * out.x);
    if (q.z < 0.0f) {
        k = q.z + ab * t;
    } else {
        k = q.z - ab * t;
    }
    k /= q.x;
    r->hit.x = k * out.z + dx;
    r->hit.z = k * out.x + dz;
    r->index = 0;
    q.x = r->hit.x;
    q.z = r->hit.z;
    func_80067500(o->ang, &q.x, &q.z);
    q.x += c.x;
    q.z += c.z;
    out.x = ABS(q.x - r->a.x);
    out.z = ABS(q.z - r->a.z);
    o->side = 0;
    if (r->hit.z < 0.0f) {
        o->side = 0x40;
    }
    if (r->hit.x > 0.0f) {
        o->side |= 0x80;
    }
    if (r->hit.y < 0.0f) {
        o->side |= 4;
    } else if (r->hit.y > o->body->top - 10.0f) {
        o->side |= 1;
    } else if (r->hit.y > (o->body->top + o->pos.y) / 2.0f) {
        o->side |= 2;
    } else {
        o->side |= 8;
    }
    return out;
}

