#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
f32 wrapAngleDeg(f32);
f32 atan2Rad(f32, f32);
f32 sqrtf(f32);
f32 getSlideMargin(void);
typedef struct { f32 x, y, z; } V;
typedef struct { s16 x0, y0, z0, x1, y1, z1; u16 flags; } Box;
typedef struct { V a; V b; V ab; V p24; V p30; V p3C; f32 p48; V hit; f32 p58[3]; V d; f32 p70[3]; s16 p7C; s16 index; f32 p80[2]; f32 ang; f32 len; } R;
u8 findSweepHit(s32, R *, s32, s32);
u8 snapAimToActor(R *);
extern Box *collisionBoxes;
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))

static inline void setRay(R *o, f32 *a, f32 *b) {
    f32 inv;

    o->a.x = a[0]; o->a.y = a[1]; o->a.z = a[2];
    o->b.x = b[0]; o->b.y = b[1]; o->b.z = b[2];
    o->d.x = b[0] - a[0];
    o->d.y = b[1] - a[1];
    o->d.z = b[2] - a[2];
    o->ab.x = ABS(o->d.x);
    o->ab.z = ABS(o->d.z);
    o->len = sqrtf(o->d.x * o->d.x + o->d.z * o->d.z);
    inv = 1.0f / o->len;
    o->d.x *= inv;
    o->d.y *= inv;
    o->d.z *= inv;
    o->p30.x = a[0]; o->p30.y = a[1]; o->p30.z = a[2];
    o->ang = wrapAngleDeg(atan2Rad(o->d.x, o->d.z) * 180.0f / 3.14159265358979323846);
}

/* Sweeps a move from a to b against the collision boxes and writes the resolved position to out.
 * With kind == 1 a hit is pushed 200 units clear of the box face (slide); otherwise out is the hit
 * point. Returns 1 if a box was hit, else 0. */
s32 resolveSweepPosition(s16 *kind, f32 *a, f32 *b, f32 *out, Box **box, u8 flag) {
    R r;
    u8 hit;
    f32 dist;
    f32 dx, dz;

    dx = a[0] - b[0];
    dz = a[2] - b[2];
    if ((s16)dx == 0 && (s16)dz == 0) {
        return 0;
    }
    setRay(&r, a, b);
    r.index = 0;
    hit = findSweepHit(0, &r, 0, 1);
    if (flag && snapAimToActor(&r)) {
        out[0] = r.hit.x;
        out[1] = r.hit.y;
        out[2] = r.hit.z;
        return 1;
    }
    *box = &collisionBoxes[r.index];
    if (!hit) {
        return 0;
    }
    if (*kind == 1) {
        dist = getSlideMargin();
        if (!((*box)->flags & 3)) {
            if (ABS((*box)->z1 - b[2]) < ABS((*box)->z0 - b[2])) {
                if (a[0] - (*box)->x1 > 0.0f) {
                    out[0] = (*box)->x1 + 200.0f;
                } else {
                    out[0] = (*box)->x1 - 200.0f;
                }
                out[2] = (*box)->z1 + dist;
            } else {
                if (a[0] - (*box)->x0 > 0.0f) {
                    out[0] = (*box)->x0 + 200.0f;
                } else {
                    out[0] = (*box)->x0 - 200.0f;
                }
                out[2] = (*box)->z0 - dist;
            }
        } else {
            if (ABS((*box)->x1 - b[0]) < ABS((*box)->x0 - b[0])) {
                out[0] = (*box)->x1 + dist;
                if (a[2] - (*box)->z1 > 0.0f) {
                    out[2] = (*box)->z1 + 200.0f;
                } else {
                    out[2] = (*box)->z1 - 200.0f;
                }
            } else {
                out[0] = (*box)->x0 - dist;
                if (a[2] - (*box)->z0 > 0.0f) {
                    out[2] = (*box)->z0 + 200.0f;
                } else {
                    out[2] = (*box)->z0 - 200.0f;
                }
            }
        }
    } else {
        out[0] = r.hit.x;
        out[1] = r.hit.y;
        out[2] = r.hit.z;
    }
    return hit;
}

