#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0x12]; u8 kind; u8 pad13[5]; Vec3 pos; u8 pad24[0x20]; f32 ang; } ActorObj;
typedef struct { Vec3 a; Vec3 b; Vec3 best; Vec3 cur; Vec3 p30; u8 p3C[0x10]; Vec3 out; Vec3 hit; u8 p64[0x24]; f32 ang; } AimState;
ActorObj **getActorList(void);
s16 getActorCount(void);
u8 isWithinAimCone(ActorObj *, AimState *, f32 *, s32);
Vec3 traceRayToBox(ActorObj *, AimState *, s32);
f32 cosRad(f32);
f32 sinRad(f32);

/* Looks for a kind-1 actor inside the aim cone whose hit point beats the best so far, and
 * moves the aim output to that actor's position. Returns 1 if the aim was updated. */
s32 snapAimToActor(AimState *r) {
    Vec3 dir;
    Vec3 d;
    ActorObj **list;
    ActorObj *o;
    u16 i;
    s32 found;

    found = 0;
    list = getActorList();
    for (i = 0; i < getActorCount(); i++) {
        o = *list;
        if (o->kind == 1 && isWithinAimCone(o, r, &r->ang, 0)) {
            r->cur = traceRayToBox(o, r, 1);
            if (r->cur.x != -1.0f && r->cur.x <= r->best.x && r->cur.z <= r->best.z) {
                r->best.x = r->cur.x;
                r->best.z = r->cur.z;
                dir.x = sinRad(o->ang * 3.14159265358979323846 / 180.0);
                dir.z = cosRad(o->ang * 3.14159265358979323846 / 180.0);
                d.x = dir.z * r->hit.x + dir.x * r->hit.z;
                d.z = -dir.x * r->hit.x + dir.z * r->hit.z;
                r->out.x = d.x + o->pos.x;
                r->out.y = r->hit.y;
                r->out.z = d.z + o->pos.z;
                found = 1;
            }
        }
        list++;
    }
    return found;
}

