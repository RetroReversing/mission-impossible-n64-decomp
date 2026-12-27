typedef struct { f32 x; f32 y; f32 z; } V3f;
typedef struct { f32 ox; s32 p1; f32 oz; s32 p2[5]; s32 size; } Grid;
extern Grid pathGridOriginX;
void pathCellToXY(s32, u16 *, u16 *);
s32 func_80008BE0(V3f *p, u16 cell) {
    u16 x, y;
    s16 x0, y0, x1, y1;
    pathCellToXY(cell, &x, &y);
    x0 = x * pathGridOriginX.size + pathGridOriginX.ox;
    y0 = y * pathGridOriginX.size + pathGridOriginX.oz;
    x1 = (x + 1) * pathGridOriginX.size + pathGridOriginX.ox;
    y1 = (y + 1) * pathGridOriginX.size + pathGridOriginX.oz;

    if (p->x > x0 && p->x < x1 && p->z > y0 && p->z < y1) return 1;
    return 0;
}
