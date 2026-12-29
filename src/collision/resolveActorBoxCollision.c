#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0x18]; s16 x; s16 y; s16 z; } Body;
struct Actor;
typedef struct {
    u8 pad0[4]; s16 x0; s16 y0; s16 z0; s16 x1; s16 y1; s16 z1; V3 half;
    u8 pad1C; u8 flags; u8 pad1E[0x8A]; struct Actor *owner;
} Box;
typedef struct Actor {
    s32 unk0; Body *body; u8 pad8[0xA]; u8 type; u8 active; u8 pad14[4]; V3 pos;
    u8 pad24[0x20]; f32 angle; u8 pad48[0x14]; struct Actor *hit; struct Actor *under;
} Actor;
typedef struct {
    V3 a; V3 b; V3 ab; V3 hit; V3 p30; V3 p3C; V3 p48; f32 p54; V3 at; V3 d; f32 p70[6]; f32 ang; f32 len;
} Ray;
u16 getCamMode(void);
s32 testPlayerFlag(s32);
s32 getPlayer(void);
void updateAxisReversal(f32 *, f32 *);
V3 traceRayToBox(Actor *, Ray *, s32);
void initSegment(Ray *, f32 *, f32 *);
f32 cosRad(f32);
f32 sinRad(f32);
#define ABS(x) ((x) < 0.0f ? -(x) : (x))

/* Tests the actor's planned move against a box: returns 1 and slides the move along the box face when it hits, else 0. */
u8 resolveActorBoxCollision(Actor *actor, Box *box, f32 actorY, V3 *move, V3 *bounds) {
    Ray ray;
    V3 boxCenter;
    V3 offset;
    V3 boxRot;
    V3 nextPos;
    V3 slideOut;
    V3 actorHalf;
    V3 localCur;
    V3 localNext;
    V3 curPos;
    Body *body;
    f32 wallPad;
    f32 angleRad;
    f32 limX;
    f32 limZ;
    f32 halfX;
    f32 halfZ;
    s32 heightMargin;
    s32 hitSide;

    body = actor->body;
    if (getCamMode() == 0 || ((getCamMode() & 0x20) && getCamMode() < 0x40 && !(getCamMode() & 1))) {
        wallPad = 35.0f;
    } else {
        wallPad = 0.0f;
    }
    if (bounds->y < box->y0) {
        return 0;
    }
    boxCenter.x = (box->x0 + box->x1) / 2.0f;
    boxCenter.z = (box->z0 + box->z1) / 2.0f;
    curPos.x = (actor->pos.x + body->x) / 2.0f;
    curPos.z = (actor->pos.z + body->z) / 2.0f;
    nextPos.x = curPos.x + move->x;
    nextPos.z = curPos.z + move->z;
    angleRad = box->owner->angle * 3.14159265358979323846 / 180.0;
    boxRot.x = sinRad(angleRad);
    boxRot.z = cosRad(angleRad);
    offset.x = nextPos.x - boxCenter.x;
    offset.z = nextPos.z - boxCenter.z;
    localNext.x = offset.x * boxRot.z - offset.z * boxRot.x;
    localNext.z = offset.x * boxRot.x + offset.z * boxRot.z;
    if (actor == (Actor *) getPlayer() && (u8) testPlayerFlag(0x100000)) {
        heightMargin = 0;
    } else if (actor == (Actor *) getPlayer()) {
        heightMargin = 10;
    } else {
        heightMargin = 20;
    }
    if (box->y1 - heightMargin <= actorY) {
        if (box->flags & 2) {
            limX = box->half.x + wallPad;
            if (localNext.x < 0.0f) {
                if (!(-localNext.x < limX)) {
                    return 0;
                }
            } else if (!(localNext.x < limX)) {
                return 0;
            }
            limZ = box->half.z + wallPad;
            if (localNext.z < 0.0f) {
                if (!(-localNext.z < limZ)) {
                    return 0;
                }
            } else if (!(localNext.z < limZ)) {
                return 0;
            }
            if (actor->under == NULL || ((Box *) actor->under->body)->y1 < box->y1) {
                actor->under = box->owner;
            }
        }
        return 0;
    }
    actorHalf.x = actorHalf.z = bounds->z;
    halfX = box->half.x + actorHalf.x;
    halfZ = box->half.z + actorHalf.z;
    offset.x = curPos.x - boxCenter.x;
    offset.z = curPos.z - boxCenter.z;
    localCur.x = offset.x * boxRot.z - offset.z * boxRot.x;
    localCur.z = offset.x * boxRot.x + offset.z * boxRot.z;
    if (actor != (Actor *) getPlayer()) {
        return 0;
    }
    if ((u8) testPlayerFlag(0x100000)) {
        return 0;
    }
    if (localCur.x > halfX && localNext.x > halfX) {
        return 0;
    }
    if (localCur.x < -halfX && localNext.x < -halfX) {
        return 0;
    }
    if (localCur.z > halfZ && localNext.z > halfZ) {
        return 0;
    }
    if (localCur.z < -halfZ && localNext.z < -halfZ) {
        return 0;
    }
    if (ABS(move->x) > 0.01f || ABS(move->z) > 0.01f) {
        box->half.x = halfX;
        box->half.z = halfZ;
        nextPos.y = actor->pos.y;
        curPos.y = actor->pos.y;
        initSegment(&ray, &curPos.x, &nextPos.x);
        ray.hit = traceRayToBox(box->owner, &ray, 0);
        box->half.x -= actorHalf.x;
        box->half.z -= actorHalf.z;
        if (ray.hit.x != -1.0f && ray.hit.x <= ray.ab.x && ray.hit.z <= ray.ab.z) {
            V3 rel;

            hitSide = 0;
            if (!(box->flags & 2)) {
                return 1;
            }
            offset.x = box->owner->pos.x - boxCenter.x;
            offset.z = box->owner->pos.z - boxCenter.z;
            rel.x = offset.x * boxRot.z - offset.z * boxRot.x;
            rel.z = offset.x * boxRot.x + offset.z * boxRot.z;
            ray.at.x += rel.x;
            ray.at.z += rel.z;
            if (ABS(ray.at.x + box->half.x + actorHalf.x) < 0.01f) {
                hitSide |= 1;
                ray.at.x -= 3.0f;
            }
            if (ABS(ray.at.x - (box->half.x + actorHalf.x)) < 0.01f) {
                hitSide |= 1;
                ray.at.x += 3.0f;
            }
            if (ABS(ray.at.z + box->half.z + actorHalf.z) < 0.01f) {
                hitSide |= 2;
                ray.at.z -= 3.0f;
            }
            if (ABS(ray.at.z - (box->half.z + actorHalf.z)) < 0.01f) {
                hitSide |= 2;
                ray.at.z += 3.0f;
            }
            if (!(hitSide & 2)) {
                ray.at.z = localNext.z;
            }
            if (!(hitSide & 1)) {
                ray.at.x = localNext.x;
            }
            slideOut.x = ray.at.x * boxRot.z + ray.at.z * boxRot.x;
            slideOut.z = ray.at.z * boxRot.z - ray.at.x * boxRot.x;
            slideOut.x += boxCenter.x - curPos.x;
            slideOut.z += boxCenter.z - curPos.z;
            updateAxisReversal(&slideOut.x, &move->x);
            return 1;
        }
    }
    return 0;
}
