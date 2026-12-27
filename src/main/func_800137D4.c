#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getFrameCount(void);
extern s32 osTvType;
extern s32 D_800BAB90;

s16 func_800137D4(s16 arg0) {
    u32 t;
    u32 d;
    s16 v;
    d = getFrameCount() - D_800BAB90;
    if (osTvType != 0) {
        t = d;
    } else {
        t = (f32) d * 1.2;
    }
    if (t == 0) {
        t = 1;
    }
    v = arg0 / (f32) t;
    if (v <= 0) {
        v = 1;
    }
    return v;
}

