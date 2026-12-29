#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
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
f32 cosRad(f32);
f32 sinRad(f32);
f32 sqrtf(f32);
#define ABS(x) ((x) < 0.0f ? -(x) : (x))
#define TO_WORLD() \
    ray->at.x = hit.x * boxRot.z + hit.z * boxRot.x; \
    ray->at.z = -hit.x * boxRot.x + hit.z * boxRot.z; \
    ray->at.x += mid.x; \
    ray->at.z += mid.z;
#define PLANE(h) \
    sPlane = ((h) - ray->a.y) / ray->d.y; \
    hit.x = origin.x + sPlane * localDir.x; \
    if (hit.x > -hx && hit.x < hx) { \
        hit.z = origin.z + sPlane * localDir.z; \
        if (hit.z > -hz && hit.z < hz) { \
            TO_WORLD() \
            result.x = ABS(ray->at.x - ray->a.x); \
            result.z = ABS(ray->at.z - ray->a.z); \
            ray->at.y = (h); \
        } else { \
            result.x = -1.0f; \
        } \
    } else { \
        result.x = -1.0f; \
    }
#define FACE(k) \
    TO_WORLD() \
    result.x = ray->at.x - ray->a.x; \
    result.z = ray->at.z - ray->a.z; \
    if (result.x * ray->d.x < 0.0f || result.z * ray->d.z < 0.0f) { \
        result.x = -1.0f; \
        return result; \
    } \
    result.x = ABS(result.x); \
    result.z = ABS(result.z); \
    ray->at.y = ray->a.y + sqrtf(result.x * result.x + result.z * result.z) * ray->d.y; \
    if (ray->at.y > top && clipVertical) { \
        if (ray->d.y < 0.0f) { \
            PLANE(top) \
        } else { \
            result.x = -1.0f; \
        } \
    } else if (ray->at.y < bottom && clipVertical) { \
        if (ray->d.y > 0.0f) { \
            PLANE(bottom) \
        } else { \
            result.x = -1.0f; \
        } \
    } \
    ofs.x = boxOffset.x * boxRot.z - boxOffset.z * boxRot.x; \
    ofs.z = boxOffset.x * boxRot.x + boxOffset.z * boxRot.z; \
    ray->kind = (box->flags & 0xF0) | (k); \
    ray->at.x = hit.x + ofs.x; \
    ray->at.z = hit.z + ofs.z; \
    return result;

/* Casts the ray against the box's side faces (and its top and bottom when clipVertical is set) in the box's rotated frame. Returns the per-axis entry distances, or -1 on a miss; the hit face goes in ray->kind and the hit point in ray->at. */
V3 traceRayToBox(Actor *actor, Ray *ray, u8 clipVertical) {
    V3 mid;
    V3 boxRot;
    V3 relOrigin;
    V3 origin;
    V3 localDir;
    V3 hit;
    V3 result;
    V3 boxOffset;
    V3 ofs;
    Box *box;
    Actor *owner;
    f32 angleRad;
    f32 tParam;
    f32 sPlane;
    f32 hx;
    f32 hz;
    f32 top;
    f32 bottom;

    result.x = -1.0f;
    box = actor->box;
    mid.x = (box->x0 + box->x1) / 2.0f;
    mid.z = (box->z0 + box->z1) / 2.0f;
    bottom = box->y0;
    top = box->y1;
    hx = box->half.x;
    hz = box->half.z;
    owner = box->owner;
    boxOffset.x = mid.x - owner->pos.x;
    boxOffset.z = mid.z - owner->pos.z;
    mid.y = owner->pos.y;
    angleRad = owner->angle * 3.14159265358979323846 / 180.0;
    boxRot.x = sinRad(angleRad);
    boxRot.z = cosRad(angleRad);
    relOrigin.x = ray->a.x - mid.x;
    relOrigin.z = ray->a.z - mid.z;
    origin.x = relOrigin.x * boxRot.z - relOrigin.z * boxRot.x;
    origin.z = relOrigin.x * boxRot.x + relOrigin.z * boxRot.z;
    localDir.x = ray->d.x * boxRot.z - ray->d.z * boxRot.x;
    localDir.z = ray->d.x * boxRot.x + ray->d.z * boxRot.z;
    if (localDir.z < -0.00001f || localDir.z > 0.00001f) {
        if (localDir.z > 0.0f) {
            hit.z = -hz;
            tParam = -(hz + origin.z) / localDir.z;
        } else {
            hit.z = hz;
            tParam = (hz - origin.z) / localDir.z;
        }
        hit.x = origin.x + tParam * localDir.x;
        if (hit.x < hx && hit.x > -hx) {
            FACE(9)
        }
    }
    if (localDir.x < -0.00001f || localDir.x > 0.00001f) {
        if (localDir.x > 0.0f) {
            hit.x = -hx;
            tParam = -(hx + origin.x) / localDir.x;
        } else {
            hit.x = hx;
            tParam = (hx - origin.x) / localDir.x;
        }
        hit.z = origin.z + tParam * localDir.z;
        if (hit.z < hz && hit.z > -hz) {
            FACE(8)
        }
    }
    return result;
}
