#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct { f32 ox; s32 p1; f32 oz; s32 p2[5]; s32 size; } Grid;
extern Grid D_800A9210;
void func_8000C488(s32, u16 *, u16 *);
s32 func_80008BE0(V3f *p, u16 cell) {
    u16 x, y;
    s16 x0, y0, x1, y1;
    func_8000C488(cell, &x, &y);
    x0 = x * D_800A9210.size + D_800A9210.ox;
    y0 = y * D_800A9210.size + D_800A9210.oz;
    x1 = (x + 1) * D_800A9210.size + D_800A9210.ox;
    y1 = (y + 1) * D_800A9210.size + D_800A9210.oz;

    if (p->x > x0 && p->x < x1 && p->z > y0 && p->z < y1) return 1;
    return 0;
}

