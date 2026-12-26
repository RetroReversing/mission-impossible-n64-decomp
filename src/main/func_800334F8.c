#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 D_800A9664;
extern Area *D_800B9944;

s32 func_800334F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 best[4][2];
    u16 idx[4][2];
    s32 cx[4];
    s32 cz[4];
    u16 i;
    u16 j;
    Area *r;
    f32 h;
    s32 ret;
    s32 t;

    r = D_800B9944;
    for (i = 0; i < 4; i++) {
        best[i][0] = best[i][1] = -100000;
    }
    cx[0] = arg0 + arg3;
    cz[0] = arg1 + arg3;
    cx[1] = arg0 - arg3;
    cz[1] = arg1 - arg3;
    cx[2] = arg0 + arg3;
    cz[2] = arg1 - arg3;
    cx[3] = arg0 - arg3;
    cz[3] = arg1 + arg3;
    for (i = 0; i < D_800A9664; r++, i++) {
        for (j = 0; j < 4; j++) {
            if (cx[j] > r->x0 && r->x1 >= cx[j] && r->z0 < cz[j] && r->z1 >= cz[j]) {
                if (r->slope == 0.0f) {
                    h = r->y;
                } else {
                    switch (r->type) {
                    case 0: h = cx[j] - r->x1; break;
                    case 1: h = r->x0 - cx[j]; break;
                    case 2: h = cz[j] - r->z1; break;
                    default: h = r->z0 - cz[j]; break;
                    }
                    h = r->y + h * r->slope;
                }
                if (h <= arg2 && h > best[j][0]) {
                    best[j][0] = h;
                    idx[j][0] = i;
                } else if (h > best[j][1]) {
                    best[j][1] = h;
                    idx[j][1] = i;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        if (best[i][0] == -100000) {
            if (best[i][1] == -100000) {
                return 0;
            }
            best[i][0] = best[i][1];
            idx[i][0] = idx[i][1];
        }
    }
    if (best[0][0] == best[1][0] && best[0][0] == best[2][0] && best[0][0] == best[3][0]) {
        return best[0][0];
    }
    if (idx[0][0] == idx[1][0] && idx[0][0] == idx[2][0] && idx[0][0] == idx[3][0]) {
        ret = (best[0][0] + best[1][0] + best[2][0] + best[3][0]) >> 2;
    } else {
        ret = best[2][0];
        if (ret < best[3][0]) { ret = best[3][0]; }
        t = best[1][0];
        if (t < ret) { t = ret; }
        ret = best[0][0];
        if (ret < t) { ret = t; }
    }
    return ret;
}

