#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 D_800A9664;
extern u8 *D_800B9930;
extern Area *D_800B9944;
static inline u8 overlap(s16 ax0, s16 az0, s16 ax1, s16 az1, s16 bx0, s16 bz0, s16 bx1, s16 bz1) {
    if (ax1 < bx0) { return 0; } if (bx1 < ax0) { return 0; } if (az1 < bz0) { return 0; } if (bz1 < az0) { return 0; } return 1;
}

s32 func_800344B8(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    s16 ret = 0;
    u8 *p;
    s16 i;
    Area *r;

    for (p = D_800B9930, i = 0; i < D_800A9664; i++, p++) {
        if (*p != 0) {
            r = &D_800B9944[i];
            if (overlap(arg0, arg1, arg2, arg3, r->x0, r->z0, r->x1, r->z1)) {
                ret = 1;
                break;
            }
        }
    }
    return ret;
}

