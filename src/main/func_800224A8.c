#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
struct Actor;
typedef struct {
    u8 pad0[4]; s16 x0; s16 y0; s16 z0; s16 x1; s16 y1; s16 z1; V3 half;
    u8 pad1C; u8 flags; u8 pad1E[0x8A]; struct Actor *owner;
} Box;
typedef struct Actor { s32 unk0; Box *box; u8 pad8[0x10]; V3 pos; u8 pad24[0x20]; f32 angle; } Actor;
typedef struct {
    V3 a; V3 b; V3 ab; V3 hit; V3 p30; V3 p3C; V3 p48; f32 p54; V3 at; V3 d; f32 p70[4]; u16 kind; u16 p82; f32 p84; f32 ang; f32 len;
} Ray;
f32 func_800671E0(f32);
f32 func_800672E0(f32);
f32 sqrtf(f32);
#define ABS(x) ((x) < 0.0f ? -(x) : (x))
#define TO_WORLD() \
    ray->at.x = hit.x * rot.z + hit.z * rot.x; \
    ray->at.z = -hit.x * rot.x + hit.z * rot.z; \
    ray->at.x += mid.x; \
    ray->at.z += mid.z;
#define PLANE(h) \
    s = ((h) - ray->a.y) / ray->d.y; \
    hit.x = p.x + s * dir.x; \
    if (hit.x > -hx && hit.x < hx) { \
        hit.z = p.z + s * dir.z; \
        if (hit.z > -hz && hit.z < hz) { \
            TO_WORLD() \
            ret.x = ABS(ray->at.x - ray->a.x); \
            ret.z = ABS(ray->at.z - ray->a.z); \
            ray->at.y = (h); \
        } else { \
            ret.x = -1.0f; \
        } \
    } else { \
        ret.x = -1.0f; \
    }
#define FACE(k) \
    TO_WORLD() \
    ret.x = ray->at.x - ray->a.x; \
    ret.z = ray->at.z - ray->a.z; \
    if (ret.x * ray->d.x < 0.0f || ret.z * ray->d.z < 0.0f) { \
        ret.x = -1.0f; \
        return ret; \
    } \
    ret.x = ABS(ret.x); \
    ret.z = ABS(ret.z); \
    ray->at.y = ray->a.y + sqrtf(ret.x * ret.x + ret.z * ret.z) * ray->d.y; \
    if (ray->at.y > top && arg2) { \
        if (ray->d.y < 0.0f) { \
            PLANE(top) \
        } else { \
            ret.x = -1.0f; \
        } \
    } else if (ray->at.y < bottom && arg2) { \
        if (ray->d.y > 0.0f) { \
            PLANE(bottom) \
        } else { \
            ret.x = -1.0f; \
        } \
    } \
    ofs.x = off.x * rot.z - off.z * rot.x; \
    ofs.z = off.x * rot.x + off.z * rot.z; \
    ray->kind = (box->flags & 0xF0) | (k); \
    ray->at.x = hit.x + ofs.x; \
    ray->at.z = hit.z + ofs.z; \
    return ret;

V3 func_800224A8(Actor *arg0, Ray *ray, u8 arg2) {
    V3 mid;
    V3 rot;
    V3 rel;
    V3 p;
    V3 dir;
    V3 hit;
    V3 ret;
    V3 off;
    V3 ofs;
    Box *box;
    Actor *owner;
    f32 a;
    f32 t;
    f32 s;
    f32 hx;
    f32 hz;
    f32 top;
    f32 bottom;

    ret.x = -1.0f;
    box = arg0->box;
    mid.x = (box->x0 + box->x1) / 2.0f;
    mid.z = (box->z0 + box->z1) / 2.0f;
    bottom = box->y0;
    top = box->y1;
    hx = box->half.x;
    hz = box->half.z;
    owner = box->owner;
    off.x = mid.x - owner->pos.x;
    off.z = mid.z - owner->pos.z;
    mid.y = owner->pos.y;
    a = owner->angle * 3.14159265358979323846 / 180.0;
    rot.x = func_800672E0(a);
    rot.z = func_800671E0(a);
    rel.x = ray->a.x - mid.x;
    rel.z = ray->a.z - mid.z;
    p.x = rel.x * rot.z - rel.z * rot.x;
    p.z = rel.x * rot.x + rel.z * rot.z;
    dir.x = ray->d.x * rot.z - ray->d.z * rot.x;
    dir.z = ray->d.x * rot.x + ray->d.z * rot.z;
    if (dir.z < -0.00001f || dir.z > 0.00001f) {
        if (dir.z > 0.0f) {
            hit.z = -hz;
            t = -(hz + p.z) / dir.z;
        } else {
            hit.z = hz;
            t = (hz - p.z) / dir.z;
        }
        hit.x = p.x + t * dir.x;
        if (hit.x < hx && hit.x > -hx) {
            FACE(9)
        }
    }
    if (dir.x < -0.00001f || dir.x > 0.00001f) {
        if (dir.x > 0.0f) {
            hit.x = -hx;
            t = -(hx + p.x) / dir.x;
        } else {
            hit.x = hx;
            t = (hx - p.x) / dir.x;
        }
        hit.z = p.z + t * dir.z;
        if (hit.z < hz && hit.z > -hz) {
            FACE(8)
        }
    }
    return ret;
}

