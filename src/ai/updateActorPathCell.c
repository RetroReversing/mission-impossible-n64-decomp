#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3;
typedef struct { s16 x, y, z; } SV3;
typedef struct { u8 pad0[0x18]; V3 pos; u8 pad24[0x54]; u16 cell; } Actor;
extern V3 pathGridOriginX;
extern s32 pathGridCols;
extern s32 pathGridRows;
extern s32 pathCellSize;
extern u8 *pathCellFlagGrid;

/* Moves an actor to the path grid cell under its position: clears the actor's old cell's
 * bit 0x10, then stores the new cell index, clamped to the grid. */
void updateActorPathCell(Actor *actor) {
    SV3 cellPos;

    cellPos.x = actor->pos.x;
    cellPos.z = actor->pos.z;
    cellPos.x -= pathGridOriginX.x;
    cellPos.z -= pathGridOriginX.z;
    if (cellPos.x <= 0) {
        cellPos.x = 1;
    }
    if (cellPos.z <= 0) {
        cellPos.z = 1;
    }
    cellPos.x /= pathCellSize;
    if (cellPos.x >= pathGridCols) {
        cellPos.x = pathGridCols - 1;
    }
    cellPos.z /= pathCellSize;
    if (cellPos.z >= pathGridRows) {
        cellPos.z = pathGridRows - 1;
    }
    cellPos.y = cellPos.x + cellPos.z * pathGridCols;
    pathCellFlagGrid[actor->cell] &= ~0x10;
    actor->cell = cellPos.y;
}
