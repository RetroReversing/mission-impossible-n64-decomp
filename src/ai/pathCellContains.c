#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct { f32 ox; s32 p1; f32 oz; s32 p2[5]; s32 size; } Grid;
extern Grid pathGridOriginX;
void pathCellToXY(s32, u16 *, u16 *);

/* Returns 1 if point p lies inside the interior of path grid cell `cell`, 0
   otherwise. Cell bounds come from the grid origin and cell size. */
s32 pathCellContains(V3f *p, u16 cell) {
    u16 cellX, cellY;
    s16 minX, minZ, maxX, maxZ;

    pathCellToXY(cell, &cellX, &cellY);
    minX = cellX * pathGridOriginX.size + pathGridOriginX.ox;
    minZ = cellY * pathGridOriginX.size + pathGridOriginX.oz;
    maxX = (cellX + 1) * pathGridOriginX.size + pathGridOriginX.ox;
    maxZ = (cellY + 1) * pathGridOriginX.size + pathGridOriginX.oz;

    if (p->x > minX && p->x < maxX && p->z > minZ && p->z < maxZ) return 1;
    return 0;
}

