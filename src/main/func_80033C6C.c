#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 x0; s16 y; s16 z0; s16 x1; s16 z1; u8 type; u8 pad; f32 slope; } Area;
extern u32 D_800A9664;
extern u8 *D_800B9930;
extern Area *D_800B9944;
static inline u8 overlap(s16 ax0, s16 az0, s16 ax1, s16 az1, s16 bx0, s16 bz0, s16 bx1, s16 bz1) {
    return ax1 >= bx0 && bx1 >= ax0 && az1 >= bz0 && bz1 >= az0;
}

extern u8 D_800A7BC6[];
extern u8 *D_80093CD4;
extern u8 D_800A9898;
void func_80033C6C(s32 arg0, s32 arg1) {
    u16 i;
    u16 j;
    u16 k;
    u16 n;
    Area *r;

    i = n = 0;
    r = D_800B9944;
    for (i = 0; i < D_800A9664; r++, i++) {
        if (r->x0 < arg0 && r->x1 >= arg0 && r->z0 < arg1 && r->z1 >= arg1) {
            D_800A7BC6[n++] = i;
        }
    }
    D_800A7BC6[n] = 0xFF;
    func_80082DC0(D_800B9930, 0, D_800A9664);
    for (k = 0; D_800A7BC6[k] != 0xFF; k++) {
        D_800B9930[D_800A7BC6[k]] = 1;
        for (j = 0; j < D_800A9664; j++) {
            if (D_80093CD4[D_800A7BC6[k] * D_800A9664 + j] & D_800A9898) {
                D_800B9930[j] = 1;
            }
        }
    }
}

