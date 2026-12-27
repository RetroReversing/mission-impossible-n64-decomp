#include "common.h"

typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct {
    u16 x0, y0, x1, y1;
    u16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 full;
    s32 f14;
    s32 f18;
    u16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { s32 f0; s32 f4; Path *path; s32 fC; s16 f10; u8 f12; } Ent;
typedef struct { s16 f0; s16 x; s16 f4; s16 z; s16 f8; u16 id; } Goal;
typedef struct { f32 ox; s32 p1; f32 oz; s32 p2[5]; s32 size; } Grid;
extern Grid pathGrid;
extern s32 pathGridWidth;
extern s32 pathSearchGen;
extern s32 pathMaxLen;
extern s32 D_800B9928;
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

void planEntityPath(Ent *e, Goal *g, s32 arg2) {
    V3f a;
    V3f b;
    u16 cx, cy;
    Path *p;
    u16 x;

    if (e->f12 == 0) {
        if (e->path == NULL) {
            p = taskAlloc(sizeof(Path));
            e->path = p;
            memset(p, 0, sizeof(Path));
            p->route = taskAlloc(pathMaxLen * 2);
        }
        p = e->path;
        p->f18 = 0;
        p->f1C = 0;
        a.x = getObjX(e);
        a.z = getObjZ(e);
        p->x0 = worldToCellX(a.x);
        p->y0 = worldToCellZ(a.z);
        p->x1 = worldToCellX(g->x);
        p->y1 = worldToCellZ(g->z);
        p->id = g->id;
        if (e->f4 != 0) {
            p->f20 = arg2;
        } else {
            p->f20 = -1;
        }
        p->f24 = -1;
        p->cell = pathCellIndex(p->x1, p->y1);
        clearPathGrid(D_800B9928);
        p->x1 = p->cell % pathGridWidth;
        p->y1 = p->cell / pathGridWidth;
        p->n = 0;
        if (nudgePathTarget(p)) {
            p->cell = pathCellIndex(p->x1, p->y1);
            pathSearchGen = 0;
            if (findPathRoute(p)) {
                p->full = 1;
            }
        }
        if (p->n != 0) {
            pathCellToXY(p->route[1], &cx, &cy);
            b.x = (f32)(cx * pathGrid.size) + pathGrid.ox + (f32)(pathGrid.size / 2);
            b.z = (f32)(cy * pathGrid.size) + pathGrid.oz + (f32)(pathGrid.size / 2);
            turnToAngle(e, wrapAngleDeg(-(atan2Rad(b.z - a.z, b.x - a.x) * 180.0f / 3.14159265358979323846) + 90.0), 0);
        } else {
            stopPathing(e, p);
        }
    }
}
