#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct {
    s16 x0, y0, x1, y1;
    u16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 cur;
    s32 f14;
    void *obj;
    u16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { u8 pad0[0x62]; u16 f62; u8 pad64[8]; u16 f6C; u8 pad6E[0x1E]; u16 f8C; } Anim;
typedef struct { s32 f0; Anim *anim; Path *path; s32 fC; s16 f10; u8 f12; u8 pad13[0x31]; f32 angle; } Ent;
extern s32 aiSightRange;
s32 objHasFlags(void *, s32);
f32 getObjX(void *);
f32 getObjZ(void *);
void turnToAngle(void *, s16, s16);
f32 distSqXZ(void *, void *);
s32 getPlayer(void);
s32 shooterIsFarAboveFloor(void);
void playAnim(void *, s32, u8, u16);
f32 getAnimSpeed(s32);
f32 atan2Rad(f32, f32);
u8 isInCone(f32, s16, s16, f32, s16, s16);

static inline u8 isNear(V3f *a, V3f *b) {
    if ((b->x - a->x) * (b->x - a->x) + (b->z - a->z) * (b->z - a->z) < 600.0f) {
        return 1;
    }
    return 0;
}

/* Advances an entity along its path route. While the player is not in its view cone (or it is the player), it turns toward the next waypoint; otherwise it swaps to the chase animation. */
void updatePathFollower(Ent *ent) {
    V3f pos;
    V3f next;
    V3f wp;
    Path *path;
    f32 distSq;
    s32 newAnim;
    s16 turnSpeed;

    path = ent->path;
    if (path->cur == path->n || path->cur == 0xFFFF) {
        return;
    }
    pos.x = getObjX(ent);
    pos.z = getObjZ(ent);
    if (path->cur == path->n - 2) {
        wp.x = path->route[path->cur];
        wp.z = path->route[path->cur + 1];
        if (isNear(&pos, &wp)) {
            path->cur = path->n;
            return;
        }
    }
    if (!(u8)shooterIsFarAboveFloor()) {
        distSq = distSqXZ((void *)(getPlayer() + 0x18), &pos);
    } else {
        distSq = 10000.0f;
    }
    if ((s32)ent == getPlayer()
        || !isInCone(90.0f, pos.x, pos.z, ent->angle, getObjX((void *)getPlayer()), getObjZ((void *)getPlayer()))
        || !(distSq < aiSightRange)) {
        if (path->f24 != -1) {
            if (ent->anim != NULL) {
                playAnim(ent->anim, path->f24, 1, 10);
            }
            path->f24 = -1;
        }
        wp.x = path->route[path->cur];
        wp.z = path->route[path->cur + 1];
        if (isNear(&pos, &wp)) {
            path->cur += 2;
        }
        if (path->cur > path->n) {
            path->cur = path->n;
            return;
        }
        next.x = path->route[path->cur];
        next.z = path->route[path->cur + 1];
        if (pos.x != next.x || pos.z != next.z) {
            turnSpeed = 10;
            if (getAnimSpeed(ent->anim->f6C) < 4.0f) {
                turnSpeed = 20;
            }
            if (!(u8)objHasFlags(ent, 4)) {
                turnToAngle(ent, -(atan2Rad(next.z - pos.z, next.x - pos.x) * 180.0f / 3.14159265358979323846) + 90.0, turnSpeed);
            }
        }
    } else {
        if (path->f24 == -1) {
            newAnim = ent->anim->f62 != 0 ? ent->anim->f8C : ent->anim->f6C;
            if (path->f20 != newAnim) {
                if (ent->anim != NULL) {
                    playAnim(ent->anim, path->f20, 1, 10);
                }
                path->f24 = newAnim;
            }
        }
    }
}
