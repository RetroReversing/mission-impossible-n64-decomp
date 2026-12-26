#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
extern Grid D_800A9210;
extern s32 D_800861B0;
extern s32 D_800861B4;
extern u8 D_800A9204;
static inline s32 blocked(u16 x, u16 y) {
    return D_800A9210.cells[x + y * D_800861B0] & 0x1E;
}

void func_80008F2C(Path *p, u16 *pt) {
    s32 i;
    s32 x, y;

    for (i = 0; i < p->n; i++) {
        y = pt[i] / D_800861B0;
        x = pt[i] % D_800861B0;
        if (x + 1 < D_800861B0 && x - 1 >= 0 && y + 1 < D_800861B4 && y - 1 >= 0) {
            if (blocked(x + 1, y) && !blocked(x - 1, y) && x >= 3 && !blocked(x - 2, y)) {
                pt[i] -= 1;
            }
            if (blocked(x - 1, y) && !blocked(x + 1, y) && x < D_800861B0 - 2 && !blocked(x + 2, y)) {
                pt[i] += 1;
            }
            if (blocked(x, y + 1) && !blocked(x, y - 1) && y >= 3 && !blocked(x, y - 2)) {
                pt[i] -= D_800861B0;
            }
            if (blocked(x, y - 1) && !blocked(x, y + 1) && y < D_800861B4 - 2 && !blocked(x, y + 2)) {
                pt[i] += D_800861B0;
            }
        }
    }
}

