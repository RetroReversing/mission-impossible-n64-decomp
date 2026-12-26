#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 func_80066FAC(f32, f32);                        /* extern */
f32 func_80067D04(f32);                             /* extern */
extern f64 D_80091340;
extern f64 D_80091348;
extern f32 D_800BAB0C;
extern f32 D_800BAB14;
extern f32 D_800BAB48;
extern f32 D_800BABA4;
extern f32 D_800BABAC;

void func_8000ECB0(void) {
    D_800BAB48 = func_80067D04((f32) (((f64) (func_80066FAC(D_800BABAC - D_800BAB14, D_800BAB0C - D_800BABA4) * 180.0f) / D_80091340) + D_80091348));
}

