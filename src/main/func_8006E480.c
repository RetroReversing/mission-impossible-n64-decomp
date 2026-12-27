#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u8 D_8008E721;
extern u8 D_800A2B6A[];
extern u8 D_800A2B6B[];
extern u8 D_800A2B6C[];

void func_8006E480(s32 arg0, s8 *arg1, s8 *arg2) {
    u32 idx = arg0 & 0xFFFF;

    if (idx < D_8008E721) {
        s32 off = idx * 6;
        if (D_800A2B6C[off] == 0) {
            *arg1 = D_800A2B6A[off];
            *arg2 = D_800A2B6B[off];
            if (*arg1 < -0x50) {
                *arg1 = -0x50;
            } else if (*arg1 >= 0x51) {
                *arg1 = 0x50;
            }
            if (*arg2 < -0x50) {
                *arg2 = -0x50;
                return;
            }
            if (*arg2 >= 0x51) {
                *arg2 = 0x50;
            }
            return;
        }
    }
    *arg2 = 0;
    *arg1 = 0;
}

