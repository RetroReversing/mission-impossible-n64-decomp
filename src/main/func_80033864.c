#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 D_800A9664;
extern Area *D_800B9944;

s32 func_80033864(s32 arg0, s32 arg1, s32 arg2) {
    s32 best[2];
    u16 i;
    Area *r;
    f32 h;

    r = D_800B9944;
    best[0] = best[1] = -100000;
    for (i = 0; i < D_800A9664; r++, i++) {
        if (r->x0 < arg0 && r->x1 >= arg0 && r->z0 < arg1 && r->z1 >= arg1) {
            if (r->slope == 0.0f) {
                h = r->y;
            } else {
                switch (r->type) {
                case 0: h = arg0 - r->x1; break;
                case 1: h = r->x0 - arg0; break;
                case 2: h = arg1 - r->z1; break;
                default: h = r->z0 - arg1; break;
                }
                h = r->y + h * r->slope;
            }
            if (h <= arg2 && h > best[0]) {
                best[0] = h;
            } else if (h > best[1]) {
                best[1] = h;
            }
        }
    }
    if (best[0] != -100000) { return best[0]; }
    return best[1];
}

