#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 osTvType;
extern f64 D_800918E0;
extern f64 D_800918E8;
extern f32 fadeAlpha;
extern f32 fadeStep;

void func_80033204(s32 arg0) {
    f32 temp_fv0;

    fadeAlpha = 255.0f;
    temp_fv0 = (f32) (D_800918E0 / (f64) (f32) (arg0 & 0xFFFF));
    fadeStep = temp_fv0;
    if (osTvType == 0) {
        fadeStep = (f32) ((f64) temp_fv0 * D_800918E8);
    }
}

