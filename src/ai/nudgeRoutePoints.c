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
static inline s32 blocked(u16 x, u16 y) {
    return pathGridOriginX.cells[x + y * pathGridWidth] & 0x1E;
}

/* Nudges each route point one cell sideways or up/down when a wall sits on only one side and the cell two steps away is open, pulling the route off wall edges. */ void nudgeRoutePoints(Path *path, u16 *points) {
    s32 i;
    s32 x, y;

    for (i = 0; i < path->n; i++) {
        y = points[i] / pathGridWidth;
        x = points[i] % pathGridWidth;
        if (x + 1 < pathGridWidth && x - 1 >= 0 && y + 1 < pathGridHeight && y - 1 >= 0) {
            if (blocked(x + 1, y) && !blocked(x - 1, y) && x >= 3 && !blocked(x - 2, y)) {
                points[i] -= 1;
            }
            if (blocked(x - 1, y) && !blocked(x + 1, y) && x < pathGridWidth - 2 && !blocked(x + 2, y)) {
                points[i] += 1;
            }
            if (blocked(x, y + 1) && !blocked(x, y - 1) && y >= 3 && !blocked(x, y - 2)) {
                points[i] -= pathGridWidth;
            }
            if (blocked(x, y - 1) && !blocked(x, y + 1) && y < pathGridHeight - 2 && !blocked(x, y + 2)) {
                points[i] += pathGridWidth;
            }
        }
    }
}

