#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x, y, z; } SV3;
typedef struct { u8 pad0[0xC]; s16 top; u8 padE[0x34]; s16 ground; u8 pad44[0x2A]; u8 f6E; u8 pad6F[0x13]; s16 f82; u8 pad84[0xB44]; void *owner; } Body;
typedef struct Actor { s32 unk0; Body *body; u8 pad8[0xA]; u8 type; u8 active; u16 flags; u16 flags2; V3 pos; V3 off; u8 pad30[4]; V3 vel; f32 turn; f32 angle; u8 pad48[4]; u32 last; u8 pad50[4]; u32 dist; u8 pad58[4]; struct Actor *hit; struct Actor *plat; struct Actor *owner; u16 sound; u8 pad6A[0x12]; u16 f7C; } Actor;
typedef struct { s16 f0; s16 y; } Level;
typedef struct { u16 f0; u16 f2; Level *f4; } Slot;
typedef struct { u8 *cells; } Grid;

void objSetFlags(void *, s32);
void objClearFlags(void *, s32);
u8 objHasFlags(void *, s32);
void setActorFlags(void *, s32);
u8 objHasFlagBits(void *, s32);
u8 objHasStatusBit1(void *);
void setObjHeading(void *, f32);
void resumeActiveInteractor(void *, u16);
void applyRootMotion(void *, V3 *);
s32 updateObjAnims(void *, s32);
u16 pathCellIndexAt(V3 *);
u8 getActorCellFlags(SV3 *);
s8 slideActorInCollision(void *, V3 *);
void getActorBounds(void *, V3 *, f32 *, f32);
s16 collectNearbyObjs(void *);
u8 checkActorBoxHits(void *, V3 *, V3 *, f32, s16, u8);
void pushOutOfNearbyActors(void *, V3 *);
u8 getActorPushOffset(void *, void *, V3 *);
void updateArcProjectile(void *, f32);
s32 floorHeightAt(s32, s32, s32);
void cacheShooterField44(void);
s16 getSavedShooterY(void);
void setSavedShooterY(s16);
s32 probeObjFloor(V3 *);
void setPlayerFlags(s32);
void clearPlayerFlags(s32);
u8 testPlayerFlag(s32);
V3 *getShooterVelocity(void);
void setShooterAnimMask(u8);
void updateShooterHeight(void);
void applyDriftStep(V3 *, s32);
u8 getGameLockFlag(void);
Actor *getPlayer(void);
Level *getSightAnchor(void);
void getSavedMoveVec(V3 *);
void startPlayerRecover(void);
void advanceAnimTracks(void *);
void syncObjBoxToBody(void *, V3 *);
void rotateVec2Deg(f32, f32 *, f32 *);
extern s32 osTvType;
extern u32 objFrameTime;
extern Grid pathCellFlagGrid;
extern Slot *animInfos;

/* Moves one object for this frame: applies animation and root motion, rides its platform, handles player input, gravity and floor/wall collision, then stores the new position. */ void updateObjPhysics(Actor *a) {
    V3 v;
    V3 d;
    V3 p;
    f32 r;
    Body *body;
    Actor *old;
    V3 *w;
    u32 dt;
    s16 h;
    s16 ground;

    body = a->body;
    if (a->active != 0) {
        pathCellFlagGrid.cells[pathCellIndexAt(&a->pos)] &= 0xFB;
    }
    advanceAnimTracks(body);
    updateObjAnims(body, objFrameTime);
    if (a == getPlayer() && testPlayerFlag(0x800000)) {
        updateShooterHeight();
    } else if (objHasFlags(a, 0x2000)) {
        Body *b = a->body;
        s16 t;

        if (b->f6E != 0) {
            objClearFlags(a, 0x2000);
            t = b->ground;
            if (a->plat != NULL) {
                t -= a->plat->body->top;
            } else {
                t -= floorHeightAt(a->pos.x, a->pos.z, a->pos.y);
            }
            b->f82 = t;
        }
    }
    applyRootMotion(body, &v);
    dt = a->last != 0 ? objFrameTime - a->last : 1;
    if (a->active == 0) {
        old = NULL;
        if (a->plat != NULL && !objHasFlags(a, 8)) {
            if (objHasFlags(a->plat, 4)) {
                d.x = a->pos.x - a->plat->pos.x;
                d.z = a->pos.z - a->plat->pos.z;
                rotateVec2Deg(a->plat->turn * dt, &d.x, &d.z);
                a->pos.x = d.x + a->plat->pos.x;
                a->pos.z = d.z + a->plat->pos.z;
                setObjHeading(a, a->angle + a->plat->turn * dt);
                rotateVec2Deg(a->plat->turn * dt, &v.x, &v.z);
            }
            if (objHasFlags(a->plat, 8) && !objHasFlags(a->plat, 0x1000)) {
                v.x += a->plat->vel.x * dt;
                v.z += a->plat->vel.z * dt;
            }
        }
        w = getShooterVelocity();
        ground = getSavedShooterY();
        if (testPlayerFlag(0x10000) || testPlayerFlag(0x20000) || testPlayerFlag(0x100000)) {
            f32 t = dt;

            t *= osTvType != 0 ? 0.5f : 0.6f;

            if (testPlayerFlag(0x100000)) {
                getSavedMoveVec(&v);
            } else {
                v.x += w->x * t;
                v.z += w->z * t;
            }
        }
        if (testPlayerFlag(0x2000)) {
            applyDriftStep(&v, dt);
            clearPlayerFlags(0x2000);
        }
        if (testPlayerFlag(0x800000)) {
            p = v;
            slideActorInCollision(body->owner, &p);
        } else if (testPlayerFlag(0x1000)) {
            old = a->plat;
            setShooterAnimMask(slideActorInCollision(body->owner, &v));
        }
        if (testPlayerFlag(8) && a->hit != NULL) {
            if (a->hit->type == 0) {
                startPlayerRecover();
            }
            if (a->hit->sound != 0xFFFF) {
                a->hit->owner = a;
                resumeActiveInteractor(a->hit, a->hit->sound);
            }
        }
        v.x += a->pos.x;
        v.z += a->pos.z;
        if (!testPlayerFlag(0x100000)) {
            if (testPlayerFlag(0x800000)) {
                h = ground;
            } else {
                s32 g = probeObjFloor(&v);

                h = g;
                if (a->plat != NULL && (!objHasFlags(a, 0x100) || a->plat != old)) {
                    if (a->plat->body->top >= (s16) g) {
                        h = a->plat->body->top;
                    } else {
                        a->plat = NULL;
                    }
                }
                if (ground == 0x7FFF) {
                    ground = h;
                }
            }
            if (testPlayerFlag(0x10000)) {
                if (h > ground && v.y + ground < animInfos->f4->y + h) {
                    v.y = animInfos->f4->y;
                } else {
                    h = ground;
                }
            }
            if (testPlayerFlag(0x20000) || h < ground - 0x14) {
                if (w->y != 0.0f) {
                    w->y -= dt * 2;
                    if (w->y < -60.0f) {
                        w->y = -60.0f;
                    }
                } else {
                    if (!testPlayerFlag(0x10000)) {
                        cacheShooterField44();
                    }
                    w->y = -2.0f;
                    a->plat = old;
                }
                if (osTvType == 0) {
                    w->y *= 1.2f;
                }
                if (a->pos.y + w->y < v.y + h) {
                    v.y += h;
                    if (!testPlayerFlag(0x10000)) {
                        if (w->y < -60.0f) {
                            if (!getGameLockFlag()) {
                                a->f7C = -(w->y * 0.1);
                                if (a->sound != 0xFFFF) {
                                    resumeActiveInteractor(a, a->sound);
                                    a->owner = NULL;
                                }
                            } else {
                                clearPlayerFlags(0x20000);
                            }
                        }
                        setPlayerFlags(0x40000);
                        w->y = 0.0f;
                    } else {
                        setPlayerFlags(0x20000);
                    }
                } else {
                    v.y = a->pos.y + w->y;
                    setPlayerFlags(0x20000);
                }
            } else {
                v.y += h;
            }
            if (!testPlayerFlag(0x10000)) {
                setSavedShooterY(h);
            }
        } else {
            f32 y;

            h = floorHeightAt(v.x, v.z, a->pos.y);
            y = a->pos.y + v.y;
            if (y < animInfos->f4->y + h) {
                v.y = animInfos->f4->y + h;
            } else if (y > getSightAnchor()->y - 0xC8) {
                v.y = getSightAnchor()->y - 0xC8;
            } else {
                v.y += a->pos.y;
            }
        }
    } else if (objHasFlags(a, 0x40)) {
        updateArcProjectile(a, dt);
        if (!objHasFlags(a, 2)) {
            syncObjBoxToBody(body, &v);
        }
        return;
    } else {
        if (objHasStatusBit1(a)) {
            pushOutOfNearbyActors(a, &v);
        }
        if (a->dist < 40000.0f) {
            if (getActorPushOffset(a, getPlayer(), &v)) {
                setActorFlags(a, 0x80);
                ((SV3 *) &p)->x = a->pos.x + v.x;
                ((SV3 *) &p)->z = a->pos.z + v.z;
                if (getActorCellFlags((SV3 *) &p)) {
                    v.x = v.z = 0.0f;
                }
            }
        }
        if (objHasFlagBits(a, 2)) {
            slideActorInCollision(a, &v);
        }
        if (objHasFlags(a, 0x800)) {
            a->hit = NULL;
            getActorBounds(a, &p, &r, 35.0f);
            checkActorBoxHits(a, &v, &p, r, collectNearbyObjs(a), 1);
            if (a->plat != NULL) {
                h = a->plat->body->top;
                if (objHasFlags(a->plat, 8) && !objHasFlags(a->plat, 0x1000)) {
                    v.x += a->plat->vel.x * dt;
                    v.z += a->plat->vel.z * dt;
                }
                if (objHasFlags(a->plat, 4)) {
                    d.x = v.x + a->pos.x - a->plat->pos.x;
                    d.z = v.z + a->pos.z - a->plat->pos.z;
                    rotateVec2Deg(a->plat->turn * dt, &d.x, &d.z);
                    v.x = d.x + a->plat->pos.x;
                    v.z = d.z + a->plat->pos.z;
                    setObjHeading(a, a->angle + a->plat->turn * dt);
                } else {
                    v.x += a->pos.x;
                    v.z += a->pos.z;
                }
            } else {
                v.x += a->pos.x;
                v.z += a->pos.z;
                h = floorHeightAt(v.x, v.z, a->pos.y + v.y);
            }
        } else if (objHasFlags(a, 0x4000)) {
            V3 q;

            a->angle = a->plat->angle + 90.0f;
            q.x = a->off.x;
            q.z = a->off.z;
            rotateVec2Deg(a->angle + 90.0f, &q.x, &q.z);
            v.x = a->plat->pos.x + q.x;
            v.y = a->plat->pos.y + a->off.y;
            v.z = a->plat->pos.z + q.z;
            h = 0;
        } else {
            v.x += a->pos.x;
            v.z += a->pos.z;
            h = floorHeightAt(v.x, v.z, a->pos.y + v.y);
        }
        if (body->ground == 0x7FFF) {
            body->ground = h;
        }
        if (objHasFlags(a, 0x2000)) {
            h = body->ground;
        }
        if (!objHasFlags(a, 0x2000) && (objHasFlags(a, 0x100) || h < body->ground - 0x14)) {
            if (a->vel.y != 0.0f) {
                a->vel.y -= dt * 2;
            } else {
                a->vel.y -= 2.0f;
            }
            if (osTvType == 0) {
                a->vel.y *= 1.2f;
            }
            if (a->pos.y + a->vel.y < h + v.y) {
                objClearFlags(a, 0x100);
                a->vel.y = 0.0f;
                v.y += h;
            } else {
                objSetFlags(a, 0x100);
                v.y = a->pos.y + a->vel.y;
            }
        } else {
            v.y += h;
        }
        pathCellFlagGrid.cells[pathCellIndexAt(&v)] |= 4;
    }
    if (!objHasFlags(a, 2)) {
        syncObjBoxToBody(body, &v);
    }
    a->pos.x = v.x;
    a->pos.y = v.y;
    a->pos.z = v.z;
    body->ground = h;
}

