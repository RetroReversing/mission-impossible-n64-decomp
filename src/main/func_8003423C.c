#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 D_800A9664;
extern u8 *D_800B9930;
extern Area *D_800B9944;
static inline u8 overlap(s16 ax0, s16 az0, s16 ax1, s16 az1, s16 bx0, s16 bz0, s16 bx1, s16 bz1) {
    if (bx0 > ax1) { return 0; } if (bx1 < ax0) { return 0; } if (bz0 > az1) { return 0; } if (bz1 < az0) { return 0; } return 1;
}

extern u8 *D_80093CD8;
typedef struct { s16 x0; s16 y0; s16 z0; s16 x1; s16 y1; s16 z1; s32 pad; s16 m10; u16 leaf; } Node;
void func_8003423C(Node *arg0) {
    u16 i;
    u16 n;
    Area *r;
    u8 *out;

    r = D_800B9944;
    out = &D_80093CD8[arg0->leaf * 16];
    for (i = 0, n = 0; n < 16; i++, r++) {
        if (i >= D_800A9664) { break; }
        if (overlap(r->x0, r->z0, r->x1, r->z1, arg0->x0, arg0->z0, arg0->x1, arg0->z1)) {
            out[n++] = i;
        }
    }
}

