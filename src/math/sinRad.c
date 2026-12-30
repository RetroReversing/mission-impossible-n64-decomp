#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to cosRad (matched), with its names changed by decompdecomp */
s16 sinAngle(s32);
extern f64 kSinRadConsts[6];
/* Returns the sine of an angle in radians, wrapping it into one turn and reading sinAngle() from the 16-bit angle table. */ f32 sinRad(f32 angle) {
 f32 rad; f64 radD; s32 angleIndex;
 rad = angle;
 while (rad < 0.0f) { rad = (f32)((f64)rad + kSinRadConsts[0]); }
 radD = (f64)rad;
 while (kSinRadConsts[1] < radD) { rad = (f32)(radD - kSinRadConsts[1]); radD = (f64)rad; }
 angleIndex = (u32)((f64)rad * kSinRadConsts[2] * kSinRadConsts[3]);
 return (f32)((f64)sinAngle(angleIndex & 0xFFFF) * kSinRadConsts[5]);
}
