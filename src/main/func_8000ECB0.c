#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 atan2Rad(f32, f32);                        /* extern */
f32 wrapAngleDeg(f32);                             /* extern */
extern f64 D_80091340;
extern f64 D_80091348;
extern f32 camState;
extern f32 D_800BAB14;
extern f32 D_800BAB48;
extern f32 viewOrigin;
extern f32 viewOriginZ;

void func_8000ECB0(void) {
    D_800BAB48 = wrapAngleDeg((f32) (((f64) (atan2Rad(viewOriginZ - D_800BAB14, camState - viewOrigin) * 180.0f) / D_80091340) + D_80091348));
}

