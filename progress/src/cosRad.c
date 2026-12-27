s16 coss(s32);
extern f64 radTrigConsts[6];
/* Returns the cosine of an angle in radians, wrapping it into one turn and reading coss() from the 16-bit angle table. */ f32 cosRad(f32 angle) {
 f32 rad; f64 radD; s32 angleIndex;
 rad = angle;
 while (rad < 0.0f) { rad = (f32)((f64)rad + radTrigConsts[0]); }
 radD = (f64)rad;
 while (radTrigConsts[1] < radD) { rad = (f32)(radD - radTrigConsts[1]); radD = (f64)rad; }
 angleIndex = (u32)((f64)rad * radTrigConsts[2] * radTrigConsts[3]);
 return (f32)((f64)coss(angleIndex & 0xFFFF) * radTrigConsts[5]);
}
