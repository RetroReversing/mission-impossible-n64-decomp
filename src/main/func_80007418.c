#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } V3f;
u8 func_800258E4(V3f *, V3f *, s32);
s32 func_80033A14(s32, s32);
extern f32 D_800A9210;  /* the grid's origin, x */
extern f32 D_800A9218;  /* the grid's origin, z */
extern s32 D_800A9230;  /* a cell's size */

/* Tests the line between the centres of two grid cells, 20 above the ground. */
s32 func_80007418(s32 x0, s32 y0, s32 x1, s32 y1) {
    V3f a;
    V3f b;
    s32 *cell;

    if (x0 == x1 && y0 == y1) {
        return 0;
    }
    cell = &D_800A9230;
    a.x = (f32)x0 * *cell + D_800A9210 + (f32)(*cell / 2);
    a.z = (f32)y0 * *cell + D_800A9218 + (f32)(*cell / 2);
    a.y = func_80033A14(a.x, a.z) + 20;
    b.x = (f32)x1 * *cell + D_800A9210 + (f32)(*cell / 2);
    b.z = (f32)y1 * *cell + D_800A9218 + (f32)(*cell / 2);
    b.y = func_80033A14(b.x, b.z) + 20;
    if (func_800258E4(&a, &b, 1)) { return 1; }
    return 0;
}

