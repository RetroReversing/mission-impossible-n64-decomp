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
s32 func_800071A4(s32, s32, s32, s32, Path *);
s32 func_800075C0(s32, s32, s32, s32);
s32 func_80007768(Path *p) {
    s32 best, d;
    u16 x0, y0, x, y, xa, xb, ya, yb, r, idx;
    y0 = p->y1;
    x0 = p->x1;
    idx = x0 + y0 * D_800861B0;
    best = 0x7FFFFFFF;
if (!(D_800A9210.cells[idx] & D_800A9204)) return 1;
for (r = 1; r < 2; r++) {
        xa = x0 - r > 0 ? x0 - r : 1;
        xb = D_800861B0 - 1 <= x0 + r ? D_800861B0 - 1 : x0 + r;
        ya = y0 - r > 0 ? y0 - r : 1;
        yb = D_800861B4 - 1 <= y0 + r ? D_800861B4 - 1 : y0 + r;
        for (x = xa; x <= xb; x++) {
            for (y = ya; y <= yb; y++) {
                if (x == x0 && y == y0) continue;
                idx = x + y * D_800861B0;
                if (D_800A9210.cells[idx] & D_800A9204) continue;
                d = func_800071A4(x, y, p->x1, p->y1, p);
                if (d < best) {
                    best = d;
                    p->x1 = x;
                    p->y1 = y;
                }
            }
        }
    }
if (best != 0x7FFFFFFF) return 1;
if (!(D_800A9210.cells[idx] & D_800A9204)) return 1;
for (r = 1; r < 2; r++) {
        xa = x0 - r > 0 ? x0 - r : 1;
        xb = D_800861B0 - 1 <= x0 + r ? D_800861B0 - 1 : x0 + r;
        ya = y0 - r > 0 ? y0 - r : 1;
        yb = D_800861B4 - 1 <= y0 + r ? D_800861B4 - 1 : y0 + r;
        for (x = xa; x <= xb; x++) {
            for (y = ya; y <= yb; y++) {
                if (x == x0 && y == y0) continue;
                idx = x + y * D_800861B0;
                if (D_800A9210.cells[idx] & D_800A9204) continue;
                d = func_800075C0(p->x0, p->y0, x, y);
                if (d < best) {
                    best = d;
                    p->x1 = x;
                    p->y1 = y;
                }
            }
        }
    }
return 0;
}
