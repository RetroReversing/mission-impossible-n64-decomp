#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u16 D_800A986A;

void func_800209A8(f32 *arg0, f32 *arg1) {
    { if ((arg0[0] - arg1[0]) > 0.001f) {
        if (D_800A986A & 1) {
            D_800A986A |= 0x10;
            arg0[0] = arg0[2] = 0.0f;
        }
        D_800A986A |= 2;
    } }
    if ((arg0[0] - arg1[0]) < -0.001f) {
        if (D_800A986A & 2) {
            D_800A986A |= 0x10;
            arg0[0] = arg0[2] = 0.0f;
        }
        D_800A986A |= 1;
    }
    if ((arg0[2] - arg1[2]) > 0.001f) {
        if (D_800A986A & 4) {
            D_800A986A |= 0x10;
            arg0[0] = arg0[2] = 0.0f;
        }
        D_800A986A |= 8;
    }
    if ((arg0[2] - arg1[2]) < -0.001f) {
        if (D_800A986A & 8) {
            D_800A986A |= 0x10;
            arg0[0] = arg0[2] = 0.0f;
        }
        D_800A986A |= 4;
    }
    arg1[0] = arg0[0];
    arg1[2] = arg0[2];
}
