#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    s16 x0, y0, x1, y1;
    u16 id;
    u16 cell;
    s16 *route;
    u16 n;
    u16 full;
    s32 f14;
    void *obj;
    u16 f1C;
    s32 f20;
    s32 f24;
} Path;
typedef struct { f32 ox; s32 p1; f32 oz; s32 p2[3]; s32 w; s32 h; s32 size; s32 count; u8 *cells; } Grid;
extern Grid pathGridOriginX;
extern s32 pathGridWidth;
extern s32 pathGridHeight;
extern u8 pathBlockedMask;
s32 pathCellCost(s32, s32, s32, s32, Path *);
s32 cellDistSq(s32, s32, s32, s32);

/* If the path's target cell is blocked, moves it to the best unblocked cell within one step (the
 * nearest by line of sight from the path's current target, then by distance from its start).
 * Returns 1 if the target is usable, 0 if no free cell was found. */
s32 nudgePathTarget(Path *path) {
    s32 bestCost, cost;
    u16 targetX, targetY, cellX, cellY, minX, maxX, minY, maxY, radius, cellIdx;

    targetY = path->y1;
    targetX = path->x1;
    cellIdx = targetX + targetY * pathGridWidth;
    bestCost = 0x7FFFFFFF;
    if (!(pathGridOriginX.cells[cellIdx] & pathBlockedMask)) return 1;
    for (radius = 1; radius < 2; radius++) {
        minX = targetX - radius > 0 ? targetX - radius : 1;
        maxX = pathGridWidth - 1 <= targetX + radius ? pathGridWidth - 1 : targetX + radius;
        minY = targetY - radius > 0 ? targetY - radius : 1;
        maxY = pathGridHeight - 1 <= targetY + radius ? pathGridHeight - 1 : targetY + radius;
        for (cellX = minX; cellX <= maxX; cellX++) {
            for (cellY = minY; cellY <= maxY; cellY++) {
                if (cellX == targetX && cellY == targetY) continue;
                cellIdx = cellX + cellY * pathGridWidth;
                if (pathGridOriginX.cells[cellIdx] & pathBlockedMask) continue;
                cost = pathCellCost(cellX, cellY, path->x1, path->y1, path);
                if (cost < bestCost) {
                    bestCost = cost;
                    path->x1 = cellX;
                    path->y1 = cellY;
                }
            }
        }
    }
    if (bestCost != 0x7FFFFFFF) return 1;
    if (!(pathGridOriginX.cells[cellIdx] & pathBlockedMask)) return 1;
    for (radius = 1; radius < 2; radius++) {
        minX = targetX - radius > 0 ? targetX - radius : 1;
        maxX = pathGridWidth - 1 <= targetX + radius ? pathGridWidth - 1 : targetX + radius;
        minY = targetY - radius > 0 ? targetY - radius : 1;
        maxY = pathGridHeight - 1 <= targetY + radius ? pathGridHeight - 1 : targetY + radius;
        for (cellX = minX; cellX <= maxX; cellX++) {
            for (cellY = minY; cellY <= maxY; cellY++) {
                if (cellX == targetX && cellY == targetY) continue;
                cellIdx = cellX + cellY * pathGridWidth;
                if (pathGridOriginX.cells[cellIdx] & pathBlockedMask) continue;
                cost = cellDistSq(path->x0, path->y0, cellX, cellY);
                if (cost < bestCost) {
                    bestCost = cost;
                    path->x1 = cellX;
                    path->y1 = cellY;
                }
            }
        }
    }
    return 0;
}
