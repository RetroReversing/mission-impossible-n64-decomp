#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 tanRadians(f32);                             /* extern */
M2C_UNK normalizeVec3(void *);                      /* extern */
extern u8 aspectRatioIdx;
extern u8 cachedAspectRatioIdx;
extern f64 kPiDoubleCopy15;
extern f64 kAngle180DoubleCopy4;
extern f32 camState;
extern f32 camPosY;
extern f32 camPosZ;
extern f32 viewFovDeg;
extern f32 cachedViewFovDeg;
extern f32 viewConeThreshold;
extern f32 viewOrigin;
extern f32 viewOriginY;
extern f32 viewOriginZ;

/* Updates the camera's view offset from its position and recomputes the view cone threshold when the FOV or aspect ratio changes. */ void cameraUpdateView(void *viewOffset) {
    s32 once_0;
    f32 tanHalfFovSq;
    f32 temp_fv0_2;
    f32 coneScale;

    if ((viewFovDeg != cachedViewFovDeg) || (cachedAspectRatioIdx != aspectRatioIdx)) {
        tanHalfFovSq = tanRadians((f32) (((f64) (viewFovDeg / 2.0f) * kPiDoubleCopy15) / kAngle180DoubleCopy4));
        coneScale = 2.7777777f;
        tanHalfFovSq = tanHalfFovSq * tanHalfFovSq;
        if (aspectRatioIdx != 0) {
            coneScale = 4.160494f;
        }
join_0:
        viewConeThreshold = 1.0f / ((tanHalfFovSq * coneScale) + 1.0f);
        { u8 *pg_; do { pg_ = &cachedAspectRatioIdx; } while (0);
        cachedViewFovDeg = viewFovDeg;
        *pg_ = aspectRatioIdx; }
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
    }
    M2C_FIELD(viewOffset, f32 *, 0) = (f32) (camState - viewOrigin);
    M2C_FIELD(viewOffset, f32 *, 4) = (f32) (camPosY - viewOriginY);
    M2C_FIELD(viewOffset, f32 *, 8) = (f32) (camPosZ - viewOriginZ);
    normalizeVec3(viewOffset);
}

