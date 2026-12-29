#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 x, y, z; } SVec3;
typedef struct { s16 x, y; } SVec2;
typedef struct { s32 p0; s16 p4, h6; s16 p8[2]; s16 hC; s16 pE; f32 f10; f32 f14; f32 f18; u8 p1C[8]; s16 shotX, shotY, shotZ; u8 p2A[0x1A]; f32 f44; } Info;
typedef struct { s32 p0; Info *info; u8 p8[0xA]; u8 kind; u8 h13; u8 p14[4]; Vec3 pos; u8 p24[0x20]; f32 ang; u8 p48[0x36]; u8 side; } Obj;
typedef struct { Vec3 start; Vec3 b; Vec3 best; Vec3 cur; Vec3 startCopy; u8 p3C[0x10]; Vec3 out; Vec3 hit; Vec3 dir; u8 p70[0xC]; u16 area; u16 box; u16 side; u8 p82[6]; f32 ang; f32 len; } Ray;
typedef struct { s16 x, y, z; void *obj; s16 area; u8 side; } Hit;
#define ABS(x) (((x) < 0.0f) ? -(x) : (x))
extern u8 shotFromPlayerFlag;
extern u8 mainThreadStack;
extern f32 aimRange;
extern Obj *currentActor;
u8 objHasFlagBits(void *, s32);
Obj **getActorList(void);
s16 getActorCount(void);
u8 objHasStatusBit1(Obj *);
u16 getCamMode(void);
void getViewOrigin(f32 *, f32 *, f32 *);
u8 isWithinAimCone(Obj *, Ray *, f32 *, s32);
Vec3 traceRayToBox(Obj *, Ray *, s32);
Vec3 sweepHitBodyCylinder(Obj *, Ray *);
u8 findSweepHit(u8, Ray *, u8, u8);
void makeShotRay(s16, s16 *, s16 *, Ray *, Obj *, s32);
s8 getWallSlotCount(void);
void getWallSlotEndpoints(u16, SVec3 *, SVec3 *);
void getAimOffset(SVec2 *);
Obj *getPlayer(void);
void applyShotHit(Obj *, Hit *, Ray *, f32);
u8 getMenuMode(void);
f32 cosRad(f32);
f32 sinRad(f32);

static inline s32 isA(s16 id) { return ((u16)id >> 5) & 1 & (id < 0x40); }

/* Traces a shot from shooter, or from the camera when shooter is NULL. The nearest actor the
 * ray hits is returned, with the hit point in hit. If the level is hit first, the wall slots
 * are checked as well and NULL is returned. */
Obj *traceShot(Obj *shooter, s32 spread) {
    Ray ray;
    Hit hit;
    Vec3 origin;
    Vec3 dir;
    SVec2 aimOffset;
    SVec3 wallA;
    SVec3 wallB;
    Vec3 offs;
    Vec3 hitA;
    Vec3 hitB;
    Obj **actors;
    Obj *target;
    Obj *found;
    f32 maxDist;
    f32 dy;
    s16 camMode;
    u16 i;
    u16 wallCount;
    u16 wallIdx;
    u32 camModeU;
    Info *info;

    maxDist = 3000.0f;
    found = NULL;
    hit.obj = (void *)-1;
    camMode = getCamMode();
    if (shooter == NULL) {
        getViewOrigin(&origin.x, &origin.y, &origin.z);
        getAimOffset(&aimOffset);
        maxDist = 10000.0f;
        ray.start.x = origin.x;
        ray.start.y = origin.y;
        ray.start.z = origin.z;
    } else {
        if (shooter->h13 == 0) {
            shotFromPlayerFlag = 1;
        } else {
            mainThreadStack = 1;
        }
        if (shooter->kind == 1) {
            dir.y = shooter->ang * 3.14159265358979323846 / 180.0;
            dir.x = sinRad(dir.y);
            dir.z = cosRad(dir.y);
            info = shooter->info;
            offs.x = info->f10 * 2.0f;
            offs.z = info->f18 * 2.0f;
            if (info->f10 > info->f18) {
                offs.z = 0.0f;
            } else {
                offs.x = 0.0f;
            }
            ray.start.x = offs.x * dir.z + offs.z * dir.x + shooter->pos.x;
            ray.start.z = -offs.x * dir.x + offs.z * dir.z + shooter->pos.z;
            ray.start.y = (info->h6 + info->hC) / 2;
        } else if (shooter->h13 == 0) {
            camModeU = (u16)camMode;
            if (((camModeU >> 5) & 1 & (camMode < 0x40)) || ((camModeU >> 8) & 1 & (camMode < 0x200))) {
                maxDist = aimRange;
                getViewOrigin(&origin.x, &origin.y, &origin.z);
                getAimOffset(&aimOffset);
                ray.start.x = origin.x;
                ray.start.y = origin.y;
                ray.start.z = origin.z;
            } else {
                ray.start.x = shooter->info->shotX;
                ray.start.y = shooter->info->shotY;
                ray.start.z = shooter->info->shotZ;
                maxDist = aimRange;
            }
        } else {
            ray.start.x = shooter->pos.x;
            if (!objHasStatusBit1(shooter)) {
                if (shooter->pos.y < shooter->info->shotY) {
                    ray.start.y = shooter->info->shotY;
                } else {
                    ray.start.y = shooter->pos.y + 20.0f;
                }
            } else {
                ray.start.y = shooter->info->shotY;
            }
            ray.start.z = shooter->pos.z;
        }
    }
    ray.best.x = ray.best.z = maxDist;
    makeShotRay(camMode, &aimOffset.x, &aimOffset.y, &ray, shooter, spread);
    actors = getActorList();
    for (i = 0; i < getActorCount(); i++) {
        target = *actors;
        if ((objHasStatusBit1(target) || currentActor == target) && target->kind < 2 && target != shooter && isWithinAimCone(target, &ray, &ray.ang, 1)) {
            if (target->kind == 1) {
                hitA = traceRayToBox(target, &ray, 1);
                ray.cur = hitA;
            } else {
                if (objHasFlagBits(target, 0x400) && shooter->h13 != 0) continue;
                if (getMenuMode() == 1 && currentActor == target && shooter != NULL) {
                    ray.cur.x = ABS(currentActor->pos.x - ray.start.x);
                    ray.cur.z = ABS(currentActor->pos.z - ray.start.z);
                    ray.hit.x = 0.0f;
                    ray.hit.y = target->pos.y;
                    ray.hit.z = 0.0f;
                    target->side = 8;
                } else if (getMenuMode() == 0 && getPlayer() == shooter && (!(((u16)camMode >> 5) & 1) || camMode >= 0x40)) {
                    dy = shooter->pos.y - target->pos.y;
                    if (ABS(dy) > 240.0f) {
                        ray.cur.x = -1.0f;
                    } else {
                        Info *info = target->info;

                        ray.cur.x = ABS(target->pos.x + info->f44 - ray.start.x);
                        ray.cur.z = ABS(target->pos.z + info->f44 - ray.start.z);
                        ray.hit.x = 0.0f;
                        ray.hit.y = target->pos.y;
                        ray.hit.z = 0.0f;
                        target->side = 8;
                    }
                } else {
                    hitB = sweepHitBodyCylinder(target, &ray);
                    ray.cur = hitB;
                }
            }
            if (ray.cur.x != -1.0f && ray.cur.x <= ray.best.x && ray.cur.z <= ray.best.z) {
                ray.hit.y -= target->pos.y;
                ray.best.x = ray.cur.x;
                ray.best.z = ray.cur.z;
                hit.x = ray.out.x = (s16)ray.hit.x;
                hit.y = ray.out.y = (s16)ray.hit.y;
                hit.z = ray.out.z = (s16)ray.hit.z;
                if (target->kind == 1) {
                    hit.side = ray.side;
                } else {
                    hit.side = 8;
                }
                found = target;
                hit.obj = target;
            }
        }
        actors++;
    }
    ray.len = maxDist;
    ray.startCopy.x = ray.start.x;
    ray.startCopy.y = ray.start.y;
    ray.startCopy.z = ray.start.z;
    if (findSweepHit(0, &ray, 0, 0)) {
        found = NULL;
        hit.obj = NULL;
        hit.x = ray.out.x;
        hit.y = ray.out.y;
        hit.z = ray.out.z;
        hit.side = ray.side;
        hit.area = ray.area;
        hit.side &= 0x7F;
        if (shooter != NULL && shooter->h13 != 0 && (hit.side & 0xF)) {
            hit.side = (hit.side & 0xF) | 0x40;
        }
    }
    if (ray.best.x >= maxDist) {
        hit.side = 0;
    }
    applyShotHit(shooter, &hit, &ray, maxDist);
    if (ray.best.x >= maxDist) {
        wallCount = getWallSlotCount();
        if (wallCount != 0 && ray.dir.y != 0.0f) {
            for (wallIdx = 0; wallIdx < wallCount; wallIdx++) {
                getWallSlotEndpoints(wallIdx, &wallA, &wallB);
                origin.x = (wallA.y - ray.start.y) / ray.dir.y;
                ray.hit.x = ray.start.x + origin.x * ray.dir.x;
                if (ray.hit.x >= wallA.x && ray.hit.x <= wallB.x) {
                    ray.hit.z = ray.start.z + origin.x * ray.dir.z;
                    if (ray.hit.z >= wallA.z && ray.hit.z <= wallB.z) {
                        ray.cur.x = ABS(ray.hit.x - ray.start.x);
                        ray.cur.z = ABS(ray.hit.z - ray.start.z);
                        if (ray.cur.x < maxDist && ray.cur.z < maxDist) {
                            hit.x = ray.hit.x;
                            hit.y = wallA.y;
                            hit.z = ray.hit.z;
                            hit.side = 0x80;
                            hit.area = 0;
                            hit.obj = NULL;
                            applyShotHit(shooter, &hit, &ray, maxDist);
                            return NULL;
                        }
                    }
                }
            }
        }
    }
    return found;
}

