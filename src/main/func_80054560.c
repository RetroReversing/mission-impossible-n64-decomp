#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u16 D_800892A0;
extern u8 D_800899C8;
extern s32 D_800A9680;
f32 func_80035F48(s32);

f32 func_80054560(s32 arg0) {
    f32 v;

    v = *(f32 *)(D_800A9680 + ((arg0 & 0xFFFF) * 4));
    if (D_800892A0 != 0) {
        v *= func_80035F48(0);
    }
    if (D_800899C8 != 0) {
        v = v + v;
    }
    return v;
}

