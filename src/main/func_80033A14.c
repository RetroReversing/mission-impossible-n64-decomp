#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 D_800A9664;
extern Area *D_800B9944;

s32 func_80033A14(s32 arg0, s32 arg1) {
    s32 best;
    u16 i;
    Area *r;
    f32 h;

    best = -100000;
    r = D_800B9944;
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
            if (h > best) { best = h; }
        }
    }
    return best;
}

