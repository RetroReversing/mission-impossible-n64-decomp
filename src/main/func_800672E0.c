#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_800671E0 (matched), with its names changed by decompdecomp */
s16 sins(s32);
extern f64 D_80092BA0[6];
f32 func_800672E0(f32 arg0) {
 f32 x; f64 y; s32 a;
 x = arg0;
 while (x < 0.0f) { x = (f32)((f64)x + D_80092BA0[0]); }
 y = (f64)x;
 while (D_80092BA0[1] < y) { x = (f32)(y - D_80092BA0[1]); y = (f64)x; }
 a = (u32)((f64)x * D_80092BA0[2] * D_80092BA0[3]);
 return (f32)((f64)sins(a & 0xFFFF) * D_80092BA0[5]);
}
