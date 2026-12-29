#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p0[0x18]; V pos; } Man;
typedef struct { u8 p0[0x18]; s16 x, topY, z; u8 p1E[0x14]; s16 bottomY; u8 p34[0x10]; V offset; u8 p50[0xB78]; Man *man; } Body;
typedef struct { s32 p0; Body *body; u8 p8[0x10]; V pos; u8 p24[0x20]; f32 ang; u8 p48[0x36]; u8 side; } Obj;
typedef struct { V start; V end; V dir; V p24; V p30; V p3C; u8 p48[0x10]; V hit; f32 p64; f32 riseRate; u8 p6C[0x14]; s16 index; u8 p82[6]; f32 ang; f32 len; } SweepState;
u8 objHasFlagBits(void *, s32);
f32 wrapAngleDeg(f32);
f32 cosRad(f32);
f32 sinRad(f32);
void rotateVec2Deg(f32, f32 *, f32 *);
void rotateVecXZ(f32, f32 *, f32 *);
f32 sqrtf(f32);
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))

/* Sweeps the object o against the body cylinder of the man it is attached to: the cylinder radius and reach depend on the man's state, and the hit point and which side of the body was hit are stored in sweep and o->side. Returns the distance travelled per axis, or x = -1 on a miss. */
V sweepHitBodyCylinder(Obj *o, SweepState *sweep) {
    V out;
    V sq;
    V c;
    V q;
    f32 dx, dz;
    Body *m;
    s16 bottomY, topY, lo, hi, n;
    f32 radiusSq, reach, ang, t, k;

    out.x = -1.0f;
    m = o->body;
    bottomY = m->bottomY;
    if (objHasFlagBits(m->man, 0x10)) {
        radiusSq = 225.0f;
        reach = 150.0f;
        n = 10;
    } else {
        radiusSq = 625.0f;
        reach = 250.0f;
        n = 20;
    }
    topY = m->topY;
    c.x = m->man->pos.x + m->offset.x;
    c.y = m->man->pos.y + m->offset.y;
    c.z = m->man->pos.z + m->offset.z;
    hi = n + topY;
    lo = topY - 7.0f;
    dx = c.x - sweep->start.x;
    dz = c.z - sweep->start.z;
    rotateVec2Deg(-sweep->ang, &dx, &dz);
    sweep->hit.y = dz * sweep->riseRate;
    sweep->hit.y += sweep->start.y;
    if (lo - bottomY < 10.0f) {
        c.x = m->x + m->offset.x;
        c.z = m->z + m->offset.z;
    } else {
        if (sweep->hit.y < bottomY) return out;
        if (sweep->hit.y > hi) return out;
        if (sweep->hit.y > lo) {
            radiusSq = reach = 100.0f;
            c.x = m->x;
            c.z = m->z;
        }
    }
    dx = sweep->start.x - c.x;
    dz = sweep->start.z - c.z;
    rotateVecXZ(-o->ang, &dx, &dz);
    ang = wrapAngleDeg(sweep->ang - o->ang) * 3.14159265358979323846 / 180.0;
    out.x = cosRad(ang);
    out.z = sinRad(ang);
    sq.x = out.x * out.x;
    sq.z = out.z * out.z;
    q.x = sq.z * 100.0f + radiusSq * sq.x;
    q.z = dx * out.x - dz * out.z;
    t = q.x - q.z * q.z;
    if (t < 0.0f) {
        out.x = -1.0f;
        return out;
    }
    t = sqrtf(t);
    q.z = -(dx * 100.0f * out.z + radiusSq * dz * out.x);
    if (q.z < 0.0f) {
        k = q.z + reach * t;
    } else {
        k = q.z - reach * t;
    }
    k /= q.x;
    sweep->hit.x = k * out.z + dx;
    sweep->hit.z = k * out.x + dz;
    sweep->index = 0;
    q.x = sweep->hit.x;
    q.z = sweep->hit.z;
    rotateVec2Deg(o->ang, &q.x, &q.z);
    q.x += c.x;
    q.z += c.z;
    out.x = ABS(q.x - sweep->start.x);
    out.z = ABS(q.z - sweep->start.z);
    o->side = 0;
    if (sweep->hit.z < 0.0f) {
        o->side = 0x40;
    }
    if (sweep->hit.x > 0.0f) {
        o->side |= 0x80;
    }
    if (sweep->hit.y < 0.0f) {
        o->side |= 4;
    } else if (sweep->hit.y > o->body->topY - 10.0f) {
        o->side |= 1;
    } else if (sweep->hit.y > (o->body->topY + o->pos.y) / 2.0f) {
        o->side |= 2;
    } else {
        o->side |= 8;
    }
    return out;
}
