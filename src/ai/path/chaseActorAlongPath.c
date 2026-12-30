#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct {
    s16 x0, y0;
    u16 x1, y1;
    s16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 cur;
    u16 last;
    void *obj;
    s16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { u8 pad0[0x62]; u16 f62; u8 pad64[8]; u16 f6C; u8 pad6E[0x1E]; u16 f8C; } Anim;
typedef struct { s32 f0; Anim *anim; Path *path; s32 fC; s16 f10; u8 f12; u8 pad13[5]; V3f pos; u8 pad24[0x20]; f32 angle; } Ent;
extern s32 aiSightRange;
extern s32 pathMaxNodes;
extern s32 pathGridWidth;
extern s32 pathSearchGen;
extern s32 pathMaxLen;
extern u8 pathBlockedMask;
extern u8 *pathCellFlagGrid;
extern f32 pathGridOriginX;
extern f32 pathGridOriginZ;
extern s32 pathCellSize;
s32 objHasFlags(void *, s32);
f32 getObjX(void *);
f32 getObjZ(void *);
void turnToAngle(void *, s16, s16);
s32 nudgePathTarget(Path *);
s32 getPathNeighbor(u16, f32, s32);
s32 getFlaggedPathNeighbor(u16, f32, s32);
s32 findPathRoute(Path *);
s32 pathCellContains(V3f *, u16);
void clearPathGrid(s32);
void stopPathing(void *, void *);
s32 pathCellIndexAt(void *);
s32 worldToCellX(f32);
s32 worldToCellZ(f32);
s32 pathCellIndex(u16, u16);
void pathCellToXY(s32, u16 *, u16 *);
f32 distSqXZ(void *, void *);
s32 getPlayer(void);
s32 shooterIsFarAboveFloor(void);
void playAnim(void *, s32, u8, u16);
f32 getAnimSpeed(s32);
f32 atan2Rad(f32, f32);
f32 wrapAngleDeg(f32);
u8 isInCone(f32, s16, s16, f32, s16, s16);
void func_80076894(void *, void *, s32);

static inline void insert(Path *p, s16 v) {
    s16 buf[0x100];
    u16 i;

    if (p->n < pathMaxLen - 2) {
        for (i = 0; i < p->cur; i++) {
            buf[i] = p->route[i];
        }
        buf[i++] = v;
        p->n++;
        for (; i < p->n; i++) {
            buf[i] = p->route[i - 1];
        }
        func_80076894(p->route, buf, p->n * 2);
    }
}

/* Moves an actor along its path toward the player when it can see them, otherwise follows the route to the next cell. */
void chaseActorAlongPath(Ent *actor) {
    V3f selfPos;
    V3f targetPos;
    Path *path;
    f32 playerDist;
    s32 animId;
    s32 nextCell;
    u16 curCell;
    s16 step;
    s16 turnSpeed;

    path = actor->path;
    if (path->cur == path->n || path->cur == 0xFFFF) {
        return;
    }
    selfPos.x = getObjX(actor);
    selfPos.z = getObjZ(actor);
    if (path->cur == path->n - 1) {
        if (pathCellContains(&selfPos, path->cell)) {
            turnToAngle(actor, wrapAngleDeg(path->id), 10);
            path->cur = path->n;
            return;
        }
    }
    path->x0 = worldToCellX(selfPos.x);
    path->y0 = worldToCellZ(selfPos.z);
    if (path->n != 0) {
        if (pathCellContains(&selfPos, path->last)) {
            clearPathGrid(pathMaxNodes);
            path->n = 0;
            path->x1 = path->cell % pathGridWidth;
            path->y1 = path->cell / pathGridWidth;
            if (nudgePathTarget(path)) {
                path->cell = pathCellIndex(path->x1, path->y1);
                pathSearchGen = 0;
                if ((u8)findPathRoute(path)) {
                    path->cur = 1;
                }
            }
            if (path->n == 0) {
                stopPathing(actor, path);
                return;
            }
        }
    } else {
        stopPathing(actor, path);
        return;
    }
    curCell = pathCellIndexAt(&actor->pos);
    if (pathBlockedMask & 0x20) {
        step = -1;
    } else {
        step = getPathNeighbor(curCell, actor->angle, 2);
    }
    if (!(u8)shooterIsFarAboveFloor()) {
        playerDist = distSqXZ((void *)(getPlayer() + 0x18), &selfPos);
    } else {
        playerDist = 10000.0f;
    }
    if ((s32)actor == getPlayer()
        || ((!isInCone(90.0f, selfPos.x, selfPos.z, actor->angle, getObjX((void *)getPlayer()), getObjZ((void *)getPlayer()))
        || !(playerDist < aiSightRange)) && step == -1)) {
        if (path->f24 != -1) {
            if (!(pathBlockedMask & 0x20)) {
                if (getPathNeighbor(curCell, actor->angle, 8) != -1) {
                    return;
                }
            }
            if (actor->anim != NULL) {
                playAnim(actor->anim, path->f24, 1, 10);
            }
            path->f24 = -1;
        }
        nextCell = getPathNeighbor(curCell, actor->angle, 4);
        if (nextCell != -1 && nextCell != path->route[path->cur] && nextCell != path->route[path->n - 1]) {
            if (!(pathCellFlagGrid[nextCell] & 0x1E)) {
                insert(path, nextCell);
            } else {
                s32 flaggedCell = getFlaggedPathNeighbor(curCell, actor->angle, 4);
                insert(path, flaggedCell);
                path->f1C = flaggedCell;
            }
        }
        if (pathCellContains(&selfPos, path->route[path->cur])) {
            path->cur++;
            path->f1C = 0;
        }
        if (path->cur > path->n) {
            path->cur = path->n;
            return;
        }
        {
            u16 cellX, cellY;

            pathCellToXY(path->route[path->cur], &cellX, &cellY);
            if (path->f1C == 0 || path->f1C == curCell) {
                targetPos.x = cellX * (f32)pathCellSize + pathGridOriginX + (f32)pathCellSize / 2.0f;
                targetPos.z = cellY * (f32)pathCellSize + pathGridOriginZ + (f32)pathCellSize / 2.0f;
                path->f1C = 0;
            } else {
                s32 cellDelta = curCell - path->f1C;
                if (cellDelta == -1 || cellDelta == -pathGridWidth - 1) {
                    targetPos.x = cellX * (f32)pathCellSize + pathGridOriginX + (f32)pathCellSize / 2.0f;
                    targetPos.z = cellY * (f32)pathCellSize + pathGridOriginZ;
                } else if (cellDelta == 1 || cellDelta == pathGridWidth - 1) {
                    targetPos.x = cellX * (f32)pathCellSize + pathGridOriginX + (f32)pathCellSize / 2.0f;
                    targetPos.z = cellY * (f32)pathCellSize + pathGridOriginZ + (f32)pathCellSize;
                } else if (cellDelta == pathGridWidth || cellDelta == pathGridWidth + 1) {
                    targetPos.x = cellX * (f32)pathCellSize + pathGridOriginX;
                    targetPos.z = cellY * (f32)pathCellSize + pathGridOriginZ + (f32)pathCellSize / 2.0f;
                } else if (cellDelta == -pathGridWidth || cellDelta == -pathGridWidth + 1) {
                    targetPos.x = cellX * (f32)pathCellSize + pathGridOriginX + (f32)pathCellSize;
                    targetPos.z = cellY * (f32)pathCellSize + pathGridOriginZ + (f32)pathCellSize / 2.0f;
                } else {
                    targetPos.x = cellX * (f32)pathCellSize + pathGridOriginX + (f32)pathCellSize / 2.0f;
                    targetPos.z = cellY * (f32)pathCellSize + pathGridOriginZ + (f32)pathCellSize / 2.0f;
                }
            }
        }
        if (selfPos.x != targetPos.x || selfPos.z != targetPos.z) {
            turnSpeed = 10;
            if (getAnimSpeed(actor->anim->f6C) < 4.0f) {
                turnSpeed = 20;
            }
            if (!(u8)objHasFlags(actor, 4)) {
                turnToAngle(actor, -(atan2Rad(targetPos.z - selfPos.z, targetPos.x - selfPos.x) * 180.0f / 3.14159265358979323846) + 90.0, turnSpeed);
            }
        }
    } else {
        if (path->f24 == -1) {
            animId = actor->anim->f62 != 0 ? actor->anim->f8C : actor->anim->f6C;
            if (path->f20 != animId) {
                if (actor->anim != NULL) {
                    playAnim(actor->anim, path->f20, 1, 10);
                }
                path->f24 = animId;
            }
        }
    }
}
