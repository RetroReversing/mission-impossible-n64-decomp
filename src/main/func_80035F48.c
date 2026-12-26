#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern u16 D_800892A0;
extern u8 *D_800892A4[];

f32 func_80035F48(s32 arg0) {
    u8 *base;
    u32 off;

    base = D_800892A4[D_800892A0];
    off = ((u16)arg0) * 8;
    return *(f32 *)(off + base + 4);
}
