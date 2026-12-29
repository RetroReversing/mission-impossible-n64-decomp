#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
f32 wrapAngleDeg(f32);
f32 atan2Rad(f32, f32);
f32 sqrtf(f32);
typedef struct { f32 x, y, z; } V;
typedef struct { V a; V b; V ab; V p24; V p30; V p3C; V p48; V p54; f32 p60; V d; f32 p70[6]; f32 ang; f32 len; } R;
typedef struct { u8 p0[0x1D]; u8 flags; } Info;
typedef struct { s32 p0; Info *info; u8 p8[0xA]; u8 kind; } Obj;
Obj **getActorList(void);
s16 getActorCount(void);
u8 isWithinAimCone(Obj *, R *, f32 *, s32);
V traceRayToBox(Obj *, R *, s32);
u8 findSweepHit(s32, R *, s32, s32);
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))

static inline void setRay(R *ray, f32 *from, f32 *to) {
    f32 inv;

    ray->a.x = from[0]; ray->a.y = from[1]; ray->a.z = from[2];
    ray->b.x = to[0]; ray->b.y = to[1]; ray->b.z = to[2];
    ray->d.x = to[0] - from[0];
    ray->d.y = to[1] - from[1];
    ray->d.z = to[2] - from[2];
    ray->ab.x = ABS(ray->d.x);
    ray->ab.z = ABS(ray->d.z);
    ray->len = sqrtf(ray->d.x * ray->d.x + ray->d.z * ray->d.z);
    inv = 1.0f / ray->len;
    ray->d.x *= inv;
    ray->d.y *= inv;
    ray->d.z *= inv;
    ray->p30.x = from[0]; ray->p30.y = from[1]; ray->p30.z = from[2];
    ray->ang = wrapAngleDeg(atan2Rad(ray->d.x, ray->d.z) * 180.0f / 3.14159265358979323846);
}

/* Returns 1 if the horizontal segment from..to is blocked, by the sweep against the
   collision mesh or, when checkActors is set, by a solid actor (flag 2) crossing the ray. */
s32 moveBlocked(f32 *from, f32 *to, u8 checkActors) {
    R ray;
    Obj **actorPtr;
    Obj *actor;
    s16 i;

    if (from[0] == to[0] && from[2] == to[2]) {
        return 0;
    }
    setRay(&ray, from, to);
    if (findSweepHit(1, &ray, 1, 1)) {
        return 1;
    }
    if (checkActors) {
        actorPtr = getActorList();
        for (i = 0; i < getActorCount(); i++) {
            actor = *actorPtr;
            if (actor->kind == 1 && (actor->info->flags & 2) && isWithinAimCone(actor, &ray, &ray.ang, 0)) {
                ray.p24 = traceRayToBox(actor, &ray, 1);
                if (ray.p24.x != -1.0f && ray.p24.x <= ray.ab.x && ray.p24.z <= ray.ab.z) {
                    return 1;
                }
            }
            actorPtr++;
        }
    }
    return 0;
}
