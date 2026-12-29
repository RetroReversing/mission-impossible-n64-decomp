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
s32 objHasFlagBits(void *, s32);
u16 getCamMode(void);
s32 testPlayerFlag(s32);
s32 getPlayer(void);
void updateAxisReversal(f32 *, f32 *);
f32 cosRad(f32);
f32 sinRad(f32);

static inline f32 beyond(f32 v, f32 h) {
    if (v < 0.0f) {
        return -v - h;
    }
    return v - h;
}

/* Tests one collision box against an actor's planned move. If the actor is beside a solid box,
   the move is pushed out of it and the box is recorded as what the actor stands under.
   Returns 1 when the move still overlaps the box. */
u8 collideActorWithBox(Actor *actor, Box *box, f32 actorY, V3 *move, V3 *size) {
    V3 boxCenter;
    V3 delta;
    V3 facing;
    V3 nextCenter;
    V3 reach;
    V3 adjusted;
    V3 localCur;
    V3 localNext;
    V3 gap;
    V3 actorCenter;
    Body *body;
    f32 margin;
    f32 angle;
    f32 proj;
    f32 limX;
    f32 limZ;
    s32 yTol;

    body = actor->body;
    if (size->y < box->y0) {
        return 0;
    }
    if (getCamMode() == 0 || ((getCamMode() & 0x20) && getCamMode() < 0x40 && !(getCamMode() & 1))) {
        margin = 35.0f;
    } else {
        margin = 0.0f;
    }
    boxCenter.x = (box->x0 + box->x1) / 2.0f;
    boxCenter.z = (box->z0 + box->z1) / 2.0f;
    actorCenter.x = (actor->pos.x + body->x) / 2.0f;
    actorCenter.z = (actor->pos.z + body->z) / 2.0f;
    nextCenter.x = actorCenter.x + move->x;
    nextCenter.z = actorCenter.z + move->z;
    angle = box->owner->angle * 3.14159265358979323846 / 180.0;
    facing.x = sinRad(angle);
    facing.z = cosRad(angle);
    delta.x = nextCenter.x - boxCenter.x;
    delta.z = nextCenter.z - boxCenter.z;
    localNext.x = delta.x * facing.z - delta.z * facing.x;
    localNext.z = delta.x * facing.x + delta.z * facing.z;
    if (actor == (Actor *) getPlayer() && (u8) testPlayerFlag(0x100000)) {
        yTol = 0;
    } else {
        yTol = 10;
    }
    if (box->y1 - yTol <= actorY) {
        if (box->flags & 2) {
            limX = box->half.x + margin;
            if (localNext.x < 0.0f) {
                if (!(-localNext.x < limX)) {
                    return 0;
                }
            } else if (!(localNext.x < limX)) {
                return 0;
            }
            limZ = box->half.z + margin;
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
    if ((u8) testPlayerFlag(0x100000) && actor == (Actor *) getPlayer()) {
        proj = size->x * facing.z - size->z * facing.x;
        if (proj < 0.0f) {
            proj = -proj;
        }
        reach.x = proj;
        proj = size->x * facing.x + size->z * facing.z;
        if (proj < 0.0f) {
            proj = -proj;
        }
        reach.z = proj;
    } else {
        reach.x = reach.z = size->z;
    }
    delta.x = actorCenter.x - boxCenter.x;
    delta.z = actorCenter.z - boxCenter.z;
    localCur.x = delta.x * facing.z - delta.z * facing.x;
    localCur.z = delta.x * facing.x + delta.z * facing.z;
    gap.x = beyond(localNext.x, box->half.x);
    gap.z = beyond(localNext.z, box->half.z);
    adjusted.x = move->x;
    adjusted.z = move->z;
    if (gap.x < reach.x && gap.z < reach.z) {
        if ((box->flags & 2) && (actor == (Actor *) getPlayer() || (u8) objHasFlagBits(actor, 2))) {
            if (gap.x > gap.z) {
                if (localCur.x < 0.0f) {
                    f32 p = reach.x + 3.0f - gap.x;
                    adjusted.x = adjusted.x - p * facing.z;
                    adjusted.z = adjusted.z + p * facing.x;
                    updateAxisReversal(&adjusted.x, &move->x);
                } else {
                    f32 p = reach.x + 3.0f - gap.x;
                    adjusted.x = adjusted.x + p * facing.z;
                    adjusted.z = adjusted.z - p * facing.x;
                    updateAxisReversal(&adjusted.x, &move->x);
                }
            } else {
                if (localCur.z < 0.0f) {
                    f32 p = reach.z + 3.0f - gap.z;
                    adjusted.x = adjusted.x - p * facing.x;
                    adjusted.z = adjusted.z - p * facing.z;
                    updateAxisReversal(&adjusted.x, &move->x);
                } else {
                    f32 p = reach.z + 3.0f - gap.z;
                    adjusted.x = adjusted.x + p * facing.x;
                    adjusted.z = adjusted.z + p * facing.z;
                    updateAxisReversal(&adjusted.x, &move->x);
                }
            }
        }
        return 1;
    }
    return 0;
}
