#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
f32 func_8000EC98(void);
f32 func_80067D04(f32);
extern f64 D_80091918;
extern s8 D_800A9898;

void func_80033F54(void) {
    f32 a;
    s32 r;

    a = func_80067D04(func_8000EC98()) + 90.0f;
    while (a > 360.0f) {
        a -= 360.0f;
    }
    if (a >= 337.5f || a < 22.5f) {
        r = 0x20;
    } else if (a >= 292.5f) {
        r = 0x10;
    } else if (a >= 247.5f) {
        r = 8;
    } else if (a >= 202.5f) {
        r = 4;
    } else if (a >= D_80091918) {
        r = 2;
    } else if (a >= 112.5f) {
        r = 1;
    } else if (a >= 67.5f) {
        r = 0x80;
    } else {
        r = 0x40;
    }
    D_800A9898 = r;
}

