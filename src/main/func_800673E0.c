#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s16 coss(s32);
s32 sins(s32);

f32 func_800673E0(f32 arg0) {
    u16 a;
    

    while (arg0 < 0.0f) {
        arg0 += 6.283185307179586;
    }
    while (arg0 > 6.283185307179586) {
        arg0 -= 6.283185307179586;
    }
    a = arg0 * 65535.0 * 0.15915494309189535;
    return (f32) (s16) sins(a) / (f32) coss(a);
}

