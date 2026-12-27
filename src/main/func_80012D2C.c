#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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

f32 func_800673E0(f32);                             /* extern */
M2C_UNK func_80068368(void *);                      /* extern */
extern u8 aspectRatioIdx;
extern u8 D_800862A1;
extern f64 D_800913C0;
extern f64 D_800913C8;
extern f32 camState;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern f32 D_800BAB60;
extern f32 D_800BAB64;
extern f32 viewConeThreshold;
extern f32 viewOrigin;
extern f32 D_800BABA8;
extern f32 viewOriginZ;

void func_80012D2C(void *arg0) {
    s32 once_0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv1;

    if ((D_800BAB60 != D_800BAB64) || (D_800862A1 != aspectRatioIdx)) {
        temp_fv0 = func_800673E0((f32) (((f64) (D_800BAB60 / 2.0f) * D_800913C0) / D_800913C8));
        var_fv1 = 2.7777777f;
        temp_fv0 = temp_fv0 * temp_fv0;
        if (aspectRatioIdx != 0) {
            var_fv1 = 4.160494f;
        }
join_0:
        viewConeThreshold = 1.0f / ((temp_fv0 * var_fv1) + 1.0f);
        { u8 *pg_; do { pg_ = &D_800862A1; } while (0);
        D_800BAB64 = D_800BAB60;
        *pg_ = aspectRatioIdx; }
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
    }
    M2C_FIELD(arg0, f32 *, 0) = (f32) (camState - viewOrigin);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (D_800BAB10 - D_800BABA8);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (D_800BAB14 - viewOriginZ);
    func_80068368(arg0);
}

