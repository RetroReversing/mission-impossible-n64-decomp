#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct {
    u16 x0, y0, x1, y1;
    u16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 full;
    s32 f14;
    void *f18;
    u16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { s32 f0; s32 f4; Path *path; s32 fC; s16 f10; u8 f12; } Ent;
typedef struct { f32 ox; s32 p1; f32 oz; s32 p2[5]; s32 size; } Grid;
extern Grid pathGridOriginX;
extern s32 pathGridWidth;
extern s32 pathSearchGen;
extern s32 pathMaxLen;
extern s32 pathMaxNodes;
void *taskAlloc(s32);
void memset(void *, s32, s32);
f32 getObjX(void *);
f32 getObjZ(void *);
s32 worldToCellX(f32);
s32 worldToCellZ(f32);
s32 pathCellIndex(s32, s32);
void clearPathGrid(s32);
s32 nudgePathTarget(Path *);
u8 findPathRoute(Path *);
void pathCellToXY(s32, u16 *, u16 *);
f32 atan2Rad(f32, f32);
f32 wrapAngleDeg(f32);
void turnToAngle(void *, s16, s16);
void stopPathing(void *, Path *);

/* Rebuilds an entity's path to the target object when it is idle: finds a route through
   the path grid, then turns the entity toward the next cell, or stops if no route exists. */
void updateEntityPath(Ent *ent, void *target, s32 arg2) {
    V3f from;
    V3f next;
    u16 cellX, cellY;
    Path *path;
    u16 x;

    if (ent->f12 == 0) {
        if (ent->path == NULL) {
            path = taskAlloc(sizeof(Path));
            ent->path = path;
            memset(path, 0, sizeof(Path));
            path->route = taskAlloc(pathMaxLen * 2);
        }
        path = ent->path;
        path->f18 = target;
        path->f1C = 0;
        from.x = getObjX(ent);
        from.z = getObjZ(ent);
        path->x0 = worldToCellX(from.x);
        path->y0 = worldToCellZ(from.z);
        path->x1 = worldToCellX(getObjX(target));
        path->y1 = worldToCellZ(getObjZ(target));
        if (ent->f4 != 0) {
            path->f20 = arg2;
        } else {
            path->f20 = 0;
        }
        path->f24 = -1;
        path->cell = pathCellIndex(path->x1, path->y1);
        clearPathGrid(pathMaxNodes);
        path->x1 = path->cell % pathGridWidth;
        path->y1 = path->cell / pathGridWidth;
        path->n = 0;
        if (nudgePathTarget(path)) {
            path->cell = pathCellIndex(path->x1, path->y1);
            pathSearchGen = 0;
            if (findPathRoute(path)) {
                path->full = 1;
            }
        }
        if (path->n != 0) {
            pathCellToXY(path->route[1], &cellX, &cellY);
            next.x = (f32)(cellX * pathGridOriginX.size) + pathGridOriginX.ox + (f32)(pathGridOriginX.size / 2);
            next.z = (f32)(cellY * pathGridOriginX.size) + pathGridOriginX.oz + (f32)(pathGridOriginX.size / 2);
            turnToAngle(ent, wrapAngleDeg(-(atan2Rad(next.z - from.z, next.x - from.x) * 180.0f / 3.14159265358979323846) + 90.0), 0);
        } else {
            stopPathing(ent, path);
        }
    }
}
