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

f32 func_80073A30(f32, f32);                        /* extern */
s32 guMtxIdentF();
extern f64 D_800917C0;
extern f64 D_800917C8;
extern f64 D_800917D0;
extern f64 D_800917D8;
extern f64 D_800917E0;
extern f64 D_800917E8;
extern f64 D_800917F0;
extern f64 D_800917F8;
extern f64 D_80091800;
extern f64 D_80091808;
extern f64 D_80091810;
extern f64 D_80091818;
extern f64 D_80091820;
extern f64 D_80091828;
extern f64 D_80091830;
extern f64 D_80091838;

void func_8002A904(void *arg0, void *arg1, void *arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, f32 arg12, f32 arg13, f32 arg14, f32 arg15, f32 arg16, f32 arg17, s32 arg18, s32 arg19) {
    f32 sp14;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fs1_4;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs2_3;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 temp_fv1_4;
    f64 temp_fv1_5;
    f64 temp_fv1_6;
    f64 temp_fv1_7;
    f64 temp_fv1_8;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;

    sp14 = arg3;
    guMtxIdentF();
    temp_fs0 = arg12 + 0.0f;
    temp_fs1 = arg13 + 0.0f;
    temp_fs2 = arg14 + -1.0f;
    temp_fa0 = (temp_fs0 * temp_fs0) + (temp_fs1 * temp_fs1) + (temp_fs2 * temp_fs2);
    var_fv1 = sqrtf(temp_fa0);
    if (var_fv1 != var_fv1) {
        var_fv1 = func_80073A30(temp_fa0, -1.0f);
    }
    temp_fv1 = (f64) var_fv1;
    if (D_800917C0 < temp_fv1) {
        temp_fv0 = (f32) (D_800917C8 / temp_fv1);
        temp_fs0 = temp_fs0 * temp_fv0;
        temp_fs1 = temp_fs1 * temp_fv0;
        temp_fs2 = temp_fs2 * temp_fv0 * 0.0f;
        M2C_FIELD(arg2, s32 *, 0) = (s32) ((f32) (arg18 * 4) + (2.0f * ((temp_fs0 + (temp_fs1 * 0.0f) + temp_fs2) * (f32) arg18)));
        M2C_FIELD(arg2, s32 *, 4) = (s32) ((f32) (arg19 * 4) + (2.0f * (((temp_fs0 * 0.0f) + temp_fs1 + temp_fs2) * (f32) arg19)));
    } else {
        M2C_FIELD(arg2, s32 *, 0) = (s32) (arg18 * 2);
        M2C_FIELD(arg2, s32 *, 4) = (s32) (arg19 * 2);
    }
    temp_fs0_3 = arg15 + 0.0f;
    temp_fs1_3 = arg16 + 0.0f;
    temp_fs2_2 = arg17 + -1.0f;
    temp_fa0_2 = (temp_fs0_3 * temp_fs0_3) + (temp_fs1_3 * temp_fs1_3) + (temp_fs2_2 * temp_fs2_2);
    var_fv1_2 = sqrtf(temp_fa0_2);
    if (var_fv1_2 != var_fv1_2) {
        var_fv1_2 = func_80073A30(temp_fa0_2, arg17);
    }
    temp_fv1_2 = (f64) var_fv1_2;
    if (D_800917D0 < temp_fv1_2) {
        temp_fv0_2 = (f32) (D_800917D8 / temp_fv1_2);
        temp_fs0_3 = temp_fs0_3 * temp_fv0_2;
        temp_fs1_3 = temp_fs1_3 * temp_fv0_2;
        temp_fs2_2 = temp_fs2_2 * temp_fv0_2;
        M2C_FIELD(arg2, s32 *, 8) = (s32) ((f32) (arg18 * 4) + (2.0f * (((temp_fs0_3 * 1.0f) + (temp_fs1_3 * 0.0f) + (temp_fs2_2 * 0.0f)) * (f32) arg18)));
        M2C_FIELD(arg2, s32 *, 0xC) = (s32) ((f32) (arg19 * 4) + (2.0f * (((temp_fs0_3 * 0.0f) + (temp_fs1_3 * 1.0f) + (temp_fs2_2 * 0.0f)) * (f32) arg19)));
    } else {
        M2C_FIELD(arg2, s32 *, 8) = (s32) (arg18 * 2);
        M2C_FIELD(arg2, s32 *, 0xC) = (s32) (arg19 * 2);
    }
    temp_fv1_3 = (f64) 1.0f * D_800917E0;
    var_v0 = 0x7F;
    if (temp_fv1_3 < D_800917E8) {
        var_v0 = (s32) temp_fv1_3;
    }
    temp_fv1_4 = (f64) 0.0f * D_800917F0;
    M2C_FIELD(arg1, s8 *, 8) = (s8) var_v0;
    if (temp_fv1_4 < D_800917F8) {
        var_v0_2 = (s32) temp_fv1_4;
    } else {
        var_v0_2 = 0x7F;
    }
    temp_fv1_5 = (f64) 0.0f * D_80091800;
    M2C_FIELD(arg1, s8 *, 9) = (s8) var_v0_2;
    if (temp_fv1_5 < D_80091808) {
        var_v0_3 = (s32) temp_fv1_5;
    } else {
        var_v0_3 = 0x7F;
    }
    temp_fv1_6 = (f64) 0.0f * D_80091810;
    M2C_FIELD(arg1, s8 *, 0xA) = (s8) var_v0_3;
    if (temp_fv1_6 < D_80091818) {
        var_v0_4 = (s32) temp_fv1_6;
    } else {
        var_v0_4 = 0x7F;
    }
    temp_fv1_7 = (f64) 1.0f * D_80091820;
    M2C_FIELD(arg1, s8 *, 0x18) = (s8) var_v0_4;
    if (temp_fv1_7 < D_80091828) {
        var_v0_5 = (s32) temp_fv1_7;
    } else {
        var_v0_5 = 0x7F;
    }
    temp_fv1_8 = (f64) 0.0f * D_80091830;
    M2C_FIELD(arg1, s8 *, 0x19) = (s8) var_v0_5;
    if (temp_fv1_8 < D_80091838) {
        M2C_FIELD(arg1, s8 *, 0x1A) = (s8) (s32) temp_fv1_8;
    } else {
        M2C_FIELD(arg1, s8 *, 0x1A) = 0x7F;
    }
    M2C_FIELD(arg1, s8 *, 0) = 0;
    M2C_FIELD(arg1, s8 *, 1) = 0;
    M2C_FIELD(arg1, s8 *, 2) = 0;
    M2C_FIELD(arg1, s8 *, 3) = 0;
    M2C_FIELD(arg1, s8 *, 4) = 0;
    M2C_FIELD(arg1, s8 *, 5) = 0;
    M2C_FIELD(arg1, s8 *, 6) = 0;
    M2C_FIELD(arg1, s8 *, 7) = 0;
    M2C_FIELD(arg1, s8 *, 0x10) = 0;
    M2C_FIELD(arg1, u8 *, 0x11) = 0x80;
    M2C_FIELD(arg1, s8 *, 0x12) = 0;
    M2C_FIELD(arg1, s8 *, 0x13) = 0;
    M2C_FIELD(arg1, s8 *, 0x14) = 0;
    M2C_FIELD(arg1, u8 *, 0x15) = 0x80;
    M2C_FIELD(arg1, s8 *, 0x16) = 0;
    M2C_FIELD(arg1, s8 *, 0x17) = 0;
    M2C_FIELD(arg0, f32 *, 0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x3F800000;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x28) = -1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = arg5;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) -sp14;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) -arg4;
}
