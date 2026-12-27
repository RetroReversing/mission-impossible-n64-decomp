#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct { f32 ox; s32 p1; f32 oz; s32 p2[5]; s32 size; } Grid;
extern Grid pathGrid;
void pathCellToXY(s32, u16 *, u16 *);
s32 func_80008BE0(V3f *p, u16 cell) {
    u16 x, y;
    s16 x0, y0, x1, y1;
    pathCellToXY(cell, &x, &y);
    x0 = x * pathGrid.size + pathGrid.ox;
    y0 = y * pathGrid.size + pathGrid.oz;
    x1 = (x + 1) * pathGrid.size + pathGrid.ox;
    y1 = (y + 1) * pathGrid.size + pathGrid.oz;

    if (p->x > x0 && p->x < x1 && p->z > y0 && p->z < y1) return 1;
    return 0;
}

