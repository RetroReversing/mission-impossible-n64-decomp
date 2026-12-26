#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s16 coss(s32);
extern f64 D_80092B70[6];
f32 func_800671E0(f32 arg0) {
 f32 x; f64 y; s32 a;
 x = arg0;
 while (x < 0.0f) { x = (f32)((f64)x + D_80092B70[0]); }
 y = (f64)x;
 while (D_80092B70[1] < y) { x = (f32)(y - D_80092B70[1]); y = (f64)x; }
 a = (u32)((f64)x * D_80092B70[2] * D_80092B70[3]);
 return (f32)((f64)coss(a & 0xFFFF) * D_80092B70[5]);
}
