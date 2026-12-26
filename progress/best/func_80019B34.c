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

extern f32 D_800BABBC;
extern f32 D_800BABC4;
extern M2C_UNK D_800BABC8;
extern M2C_UNK D_800BABCC;
extern M2C_UNK D_800BABD0;
extern M2C_UNK D_800BAC04;
extern M2C_UNK D_800BAC08;
extern M2C_UNK D_800BAC0C;
extern s16 D_800BAC40;

void func_80019B34(s32 arg0, void *arg1, void *arg2) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_ft5;
    s16 *temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;

    temp_fv1 = M2C_FIELD(arg2, f32 *, 0);
    if (temp_fv1 != D_800BABBC) {
        var_ft5 = 1.0f / (temp_fv1 - D_800BABBC);
    } else {
        var_ft5 = 0.0f;
    }
    temp_fv1_2 = M2C_FIELD(arg2, f32 *, 8);
    if (temp_fv1_2 != D_800BABC4) {
        var_fs1 = 1.0f / (temp_fv1_2 - D_800BABC4);
    } else {
        var_fs1 = 0.0f;
    }
    var_fa1 = 10000.0f;
    var_v1 = 0;
    var_fs2 = 0.0f;
    temp_fv0 = (f32) M2C_FIELD(arg1, s16 *, 4);
    var_fs0 = 0.0f;
    var_fa0 = 10000.0f;
    if (D_800BABC4 < temp_fv0) {
        var_v1 = 4;
    }
    temp_ft2 = (f32) M2C_FIELD(arg1, s16 *, 0);
    if (D_800BABBC < temp_ft2) {
        var_v1 |= 1;
    }
    temp_ft3 = M2C_FIELD(arg2, f32 *, 8);
    if (temp_ft3 < temp_fv0) {
        var_v1 |= 4;
    }
    temp_fv1_3 = M2C_FIELD(arg2, f32 *, 0);
    if (temp_fv1_3 < temp_ft2) {
        var_v1 |= 1;
    }
    temp_fv0_2 = (f32) M2C_FIELD(arg1, s16 *, 0xA);
    if (temp_fv0_2 < D_800BABC4) {
        var_v1 |= 8;
    }
    temp_ft0 = (f32) M2C_FIELD(arg1, s16 *, 6);
    if (temp_ft0 < D_800BABBC) {
        var_v1 |= 2;
    }
    if (temp_fv0_2 < temp_ft3) {
        var_v1 |= 8;
    }
    if (temp_ft0 < temp_fv1_3) {
        var_v1 |= 2;
    }
    if (var_v1 & 1) {
        var_fa0 = temp_ft2 - 10.0f;
        var_fs0 = -10.0f;
        var_fa1 = ((temp_ft3 - D_800BABC4) * (temp_ft2 - D_800BABBC) * var_ft5) + D_800BABC4;
    }
    var_v0 = 1;
    if (var_v1 & 2) {
        temp_ft0_2 = temp_ft0 + 10.0f;
        temp_fv1_4 = ((temp_ft3 - D_800BABC4) * (temp_ft0 - D_800BABBC) * var_ft5) + D_800BABC4;
        if (!(temp_ft0_2 <= var_fa0)) {
            var_v0 = 0;
        }
        var_a0 = 1;
        if (!(temp_fv1_4 <= var_fa1)) {
            var_a0 = 0;
        }
        var_v0_2 = var_v1 & 4;
        if (var_v0 & var_a0) {
            var_fa0 = temp_ft0_2;
            var_fa1 = temp_fv1_4;
            var_fs0 = 10.0f;
            var_fs2 = 0.0f;
            goto block_31;
        }
    } else {
block_31:
        var_v0_2 = var_v1 & 4;
    }
    var_v0_3 = var_v1 & 8;
    if (var_v0_2 != 0) {
        temp_ft1 = (f32) M2C_FIELD(arg1, s16 *, 4);
        temp_ft0_3 = ((M2C_FIELD(arg2, f32 *, 0) - D_800BABBC) * (temp_ft1 - D_800BABC4) * var_fs1) + D_800BABBC;
        var_v0_4 = 1;
        temp_fv1_5 = temp_ft1 - 10.0f;
        if (!(temp_ft0_3 <= var_fa0)) {
            var_v0_4 = 0;
        }
        var_a0_2 = 1;
        if (!(temp_fv1_5 <= var_fa1)) {
            var_a0_2 = 0;
        }
        var_v0_3 = var_v1 & 8;
        if (var_v0_4 & var_a0_2) {
            var_fa0 = temp_ft0_3;
            var_fs2 = -10.0f;
            var_fa1 = temp_fv1_5;
            var_fs0 = 0.0f;
        }
    }
    if (var_v0_3 != 0) {
        temp_ft1_2 = (f32) M2C_FIELD(arg1, s16 *, 0xA);
        temp_ft0_4 = ((M2C_FIELD(arg2, f32 *, 0) - D_800BABBC) * (temp_ft1_2 - D_800BABC4) * var_fs1) + D_800BABBC;
        var_v0_5 = 1;
        temp_fv1_6 = temp_ft1_2 + 10.0f;
        if (!(temp_ft0_4 <= var_fa0)) {
            var_v0_5 = 0;
        }
        var_v1_2 = 1;
        if (!(temp_fv1_6 <= var_fa1)) {
            var_v1_2 = 0;
        }
        if (var_v0_5 & var_v1_2) {
            var_fa0 = temp_ft0_4;
            var_fa1 = temp_fv1_6;
            var_fs0 = 0.0f;
            var_fs2 = 10.0f;
        }
    }
    var_v0_6 = 1;
    if (var_fa0 != 10000.0f) {
        var_v0_6 = 0;
    }
    var_v1_3 = 1;
    if (var_fa1 != 10000.0f) {
        var_v1_3 = 0;
    }
    if ((var_v0_6 | var_v1_3) != 0) {
        var_fa0 = M2C_FIELD(arg2, f32 *, 0);
        var_fa1 = M2C_FIELD(arg2, f32 *, 8);
    }
    temp_a0 = &D_800BAC40 - 0x2C0;
    temp_v0 = D_800BAC40 * 0xC;
    M2C_FIELD((temp_v0 + temp_a0), f32 *, 0x284) = var_fa0;
    *((f32 *)((s8 *)&D_800BABC8 + temp_v0)) = var_fa0;
    temp_fv0_3 = (f32) M2C_FIELD(arg1, s16 *, 2) + 10.0f;
    temp_v0_2 = D_800BAC40 * 0xC;
    M2C_FIELD((temp_v0_2 + temp_a0), f32 *, 0x288) = temp_fv0_3;
    *((M2C_UNK *)((s8 *)&D_800BABCC + temp_v0_2)) = temp_fv0_3;
    temp_v0_3 = D_800BAC40 * 0xC;
    M2C_FIELD((temp_v0_3 + temp_a0), f32 *, 0x28C) = var_fa1;
    *((M2C_UNK *)((s8 *)&D_800BABD0 + temp_v0_3)) = var_fa1;
    if (!(arg0 & 0xFF)) {
        temp_v0_4 = D_800BAC40 * 0xC;
        *((M2C_UNK *)((s8 *)&D_800BAC04 + temp_v0_4)) = *((M2C_UNK *)((s8 *)&D_800BAC04 + temp_v0_4)) - var_fs0;
        temp_v0_5 = D_800BAC40 * 0xC;
        *((M2C_UNK *)((s8 *)&D_800BAC0C + temp_v0_5)) = *((M2C_UNK *)((s8 *)&D_800BAC0C + temp_v0_5)) - var_fs2;
        return;
    }
    temp_v0_6 = D_800BAC40 * 0xC;
    *((M2C_UNK *)((s8 *)&D_800BAC08 + temp_v0_6)) = *((M2C_UNK *)((s8 *)&D_800BAC08 + temp_v0_6)) - 10.0f;
}
