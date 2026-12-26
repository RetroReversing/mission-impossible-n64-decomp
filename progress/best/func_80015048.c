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

u16 func_8000E2E0(void); /* matched callee */
u16 func_8000E2EC(void); /* matched callee */
s8 func_8003C2E4(void); /* matched callee */
f32 func_80067D04(f32); /* matched callee */
s32 func_8006C364(void); /* matched callee */
M2C_UNK func_8003C4EC(M2C_UNK);                     /* extern */
M2C_UNK func_8003E788(M2C_UNK);                     /* extern */
f32 func_80066FAC(f32, f32);                        /* extern */
f32 func_800671E0(f32);                             /* extern */
f32 func_800672E0(f32);                             /* extern */
M2C_UNK func_80067500(f32, f32 *, f32 *);           /* extern */
M2C_UNK func_8006E5CC(u8 *, u8 *);                  /* extern */
f32 func_80073A30(f32);                             /* extern */
extern s32 D_80000300;
extern f64 D_80091408;
extern f64 D_80091410;
extern f64 D_80091418;
extern f64 D_80091420;
extern f64 D_80091428;
extern f64 D_80091430;
extern f64 D_80091438;
extern f64 D_80091440;
extern f64 D_80091448;
extern f64 D_80091450;
extern f64 D_80091458;
extern f64 D_80091460;
extern f64 D_80091468;
extern f32 D_800BAB0C;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern f32 D_800BAB48;
extern f32 D_800BAB60;
extern f32 D_800BAB68;
extern f32 D_800BAB70;
extern s32 D_800BAB90;
extern s16 D_800BAB96;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern M2C_UNK D_800BAC5C;
extern M2C_UNK D_800BAC60;
extern M2C_UNK D_800BAC64;
extern M2C_UNK D_800BAC6C;

f32 sqrtf(f32);
void func_80015048(void) {
    u8 sp10;
    u8 sp11;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_ft1;
    f32 temp_ft3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_ft0_2;
    f32 var_ft0_4;
    f32 var_ft0_5;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 var_ft0;
    f64 var_ft0_3;
    f64 var_fv1;
    s32 temp_fv1_3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_condition_bit;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;

    func_8003C4EC(0);
    func_8006E5CC(&sp10, &sp11);
    var_fs0 = 0.0f;
    {
        f32 *p0 = &D_800BAB0C;
        *p0 = *p0 - D_800BABA4;
    }
    D_800BAB10 -= D_800BABA8;
    D_800BAB14 -= D_800BABAC;
    if (func_8000E2EC() & 0x10) {
        temp_v0 = func_8006C364() - D_800BAB90;
        if (D_80000300 != 0) {
            var_v1 = temp_v0;
        } else {
            var_ft0 = (f64) temp_v0;
            if (temp_v0 < 0) {
                var_ft0 += D_80091408;
            }
            temp_fv1 = (f64) (f32) var_ft0 * D_80091410;
            if (D_80091418 <= temp_fv1) {
                var_v1 = (s32) (temp_fv1 - D_80091418) | 0x80000000;
            } else {
                var_v1 = (s32) temp_fv1;
            }
        }
        if (var_v1 == 0) {
            var_v1 = 1;
        }
        var_fv1 = (f64) var_v1;
        var_ft0_2 = 300.0f;
    } else {
        temp_v0_2 = func_8006C364() - D_800BAB90;
        if (D_80000300 != 0) {
            var_v1 = temp_v0_2;
        } else {
            var_ft0_3 = (f64) temp_v0_2;
            if (temp_v0_2 < 0) {
                var_ft0_3 += D_80091420;
            }
            temp_fv1_2 = (f64) (f32) var_ft0_3 * D_80091428;
            if (D_80091430 <= temp_fv1_2) {
                var_v1 = (s32) (temp_fv1_2 - D_80091430) | 0x80000000;
            } else {
                var_v1 = (s32) temp_fv1_2;
            }
        }
        if (var_v1 == 0) {
            var_v1 = 1;
        }
        var_fv1 = (f64) var_v1;
        var_ft0_2 = 150.0f;
    }
    if (var_v1 < 0) {
        var_fv1 += D_80091438;
    }
    temp_fv1_3 = (s32) (var_ft0_2 / (f32) var_fv1);
    var_v1_2 = temp_fv1_3;
    if ((temp_fv1_3 << 0x10) <= 0) {
        var_v1_2 = 1;
    }
    temp_fs1 = (f32) (s16) var_v1_2;
    D_800BAB90 = func_8006C364();
    if ((u32) ((sp10 + 5) & 0xFF) >= 0xBU) {
        var_fs0 = (f32) (((f64) (f32) (s8) sp10 * D_80091440 * (f64) D_800BAB60) / (f64) temp_fs1);
    }
    temp_v0_3 = D_800BAB96 * 0xb;
    if (*(&D_800BAC60 + temp_v0_3) == 1.0f) {
        if (!(var_fs0 > 0.0f) || !((D_800BAB48 + var_fs0) < *(&D_800BAC64 + temp_v0_3))) {
            if (var_fs0 < 0.0f) {
                var_condition_bit = *(&D_800BAC5C + temp_v0_3) < (D_800BAB48 + var_fs0);
                goto block_38;
            }
        } else {
            goto block_39;
        }
    } else {
        temp_fv1_4 = D_800BAB48 + var_fs0;
        if (!(*(&D_800BAC64 + temp_v0_3) < temp_fv1_4)) {
            var_condition_bit = temp_fv1_4 < *(&D_800BAC5C + temp_v0_3);
block_38:
            if (var_condition_bit) {
                goto block_39;
            }
        } else {
block_39:
            func_80067500(var_fs0, &D_800BAB0C, &D_800BAB14);
        }
    }
    var_ft0_4 = -1.0f;
    if (func_8003C2E4() == 1) {
        var_ft0_4 = 1.0f;
    }
    if ((u32) ((sp11 + 5) & 0xFF) >= 0xBU) {
        temp_fs0 = (f32) (((f64) (f32) (((f64) (f32) (s8) sp11 * D_80091448 * (f64) D_800BAB60 * (f64) var_ft0_4) / (f64) temp_fs1) * D_80091450) / D_80091458);
        temp_fs1_2 = func_800671E0(temp_fs0);
        temp_fa0 = 10000.0f - (D_800BAB10 * D_800BAB10);
        var_ft0_5 = sqrtf(temp_fa0);
        temp_fs0_2 = func_800672E0(temp_fs0);
        temp_fa0_2 = 1.0f / var_ft0_5;
        temp_ft3 = (temp_fs1_2 * D_800BAB10) + (temp_fs0_2 * (10000.0f - (D_800BAB10 * D_800BAB10)) * temp_fa0_2);
        var_v0 = 1;
        if (!(temp_ft3 >= -98.0f)) {
            var_v0 = 0;
        }
        var_v1_3 = 1;
        if (!(temp_ft3 <= 98.0f)) {
            var_v1_3 = 0;
        }
        if (var_v0 & var_v1_3) {
            temp_ft1 = (temp_fs1_2 * D_800BAB0C) - (temp_fs0_2 * D_800BAB0C * D_800BAB10 * temp_fa0_2);
            D_800BAB10 = temp_ft3;
            D_800BAB14 = (temp_fs1_2 * D_800BAB14) - (temp_fs0_2 * temp_ft3 * D_800BAB14 * temp_fa0_2);
            D_800BAB0C = temp_ft1;
        }
    }
    var_fs1 = 2.0f;
    D_800BAB0C += D_800BABA4;
    D_800BAB10 += D_800BABA8;
    D_800BAB14 += D_800BABAC;
    if (func_8000E2EC() & 0x10) {
        var_fs1 = 1.0f;
    }
    if (func_8000E2EC() & 8) {
        D_800BAB68 -= var_fs1;
    }
    if (func_8000E2EC() & 4) {
        D_800BAB68 += var_fs1;
    }
    if (func_8000E2E0() & 0x2000) {
        func_8003E788(0x19);
    }
    temp_v1 = *(&D_800BAC6C + D_800BAB96 * 0xb);
    temp_fv1_5 = (f32) (temp_v1 >> 0x10);
    if (temp_fv1_5 < D_800BAB68) {
        D_800BAB68 = temp_fv1_5;
    }
    temp_fv1_6 = (f32) (s16) temp_v1;
    if (D_800BAB68 < temp_fv1_6) {
        D_800BAB68 = temp_fv1_6;
    }
    D_800BAB60 = D_800BAB68;
    D_800BAB70 = (D_800BAB68 + 7.0f) / 62.0f;
    D_800BAB48 = func_80067D04((f32) (((f64) (func_80066FAC(D_800BABAC - D_800BAB14, D_800BAB0C - D_800BABA4) * 180.0f) / D_80091460) + D_80091468));
}
