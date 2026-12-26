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

void func_800040A0();
u16 func_8000E2E0();
u16 func_8000E2EC();
void func_80015814();
f32 func_80067D04(f32); /* matched callee */
s32 func_8003D4F8();
s32 func_80053764(f64, void *, s32, s32, s32); /* extern */
f32 func_800672E0(f32);                             /* extern */
s32 func_80067500(f32, f32 *, f32 *);           /* extern */
extern s32 D_80000300;
extern f64 D_80091D60;
extern f64 D_80091D68;
extern f64 D_80091D70;
extern f64 D_80091D78;
extern f64 D_80091D80;
extern f64 D_80091D88;
extern f64 D_80091D90;
extern f64 D_80091D98;
extern f64 D_80091DA0;
extern f64 D_80091DA8;
extern f64 D_80091DB0;
extern f64 D_80091DB8;
extern f64 D_80091DC0;
extern f64 D_80091DC8;
extern f64 D_80091DD0;
extern f64 D_80091DD8;
extern f64 D_80091DE0;
extern f64 D_80091DE8;
extern f64 D_80091DF0;
extern f64 D_80091DF8;
extern f64 D_80091E00;
extern f64 D_80091E08;
extern f64 D_80091E10;
extern f64 D_80091E18;
extern f64 D_80091E20;
extern f64 D_80091E28;
extern f64 D_80091E30;
extern f64 D_80091E38;
extern void *D_80093D58;
extern void *D_80093D5C;
extern f32 D_80093D9C;
extern s16 D_80093DA0;
extern s16 D_80093DA4;
extern f32 D_80093EAC;
extern f32 D_80093EB4;
extern f32 D_80093EB8;
extern f32 D_80093EBC;
extern f32 D_80093EC0;
extern f32 D_80093EC4;
extern void *D_80093EC8;
extern f32 D_80093ECC;
extern void *D_80093ED0;
extern f32 D_80093ED4;
extern s32 D_80093EF4;

void func_8003DEE4(s8 arg0, s8 arg1, s32 arg2) {
    f32 sp10;
    f32 sp18;
    s32 var_a0;
    f32 temp_ft0;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_5;
    f32 temp_fv1_5;
    f32 temp_fv1_7;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_fv0;
    f32 var_fv1_2;
    f64 temp_fa0;
    f64 temp_ft1;
    f64 temp_fv0_4;
    f64 temp_fv0_6;
    f64 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 temp_fv1_4;
    f64 temp_fv1_6;
    f64 var_fv1;
    s32 temp_a1;
    s32 var_a1;
    s32 var_condition_bit;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s8 var_v0;
    s8 var_v1;
    u16 temp_s3;
    u16 temp_s4;
    u16 var_s0;
    u32 temp_s1;
    u32 temp_s2;

    if ((D_80093EC8 != NULL) && (D_80093ED0 != NULL)) {
        var_fv1 = (f64) arg2;
        temp_s3 = M2C_FIELD(D_80093D5C, u16 *, 0x6C);
        temp_s4 = M2C_FIELD(D_80093D5C, u16 *, 0x8C);
        if (arg2 < 0) {
            var_fv1 += D_80091D60;
        }
        var_fs0 = (f32) var_fv1;
        if (D_80000300 == 0) {
            var_fs0 = (f32) ((f64) var_fs0 * D_80091D68);
        }
        temp_s2 = (u32) (s32) (arg1) / 0x10;
        temp_s1 = (u32) (s32) (arg0) / 0x10;
        if (D_80093EF4 & 0x80) {
            var_v0_2 = 1;
        } else {
            var_v0_2 = 0;
        }
        var_s0 = 0;
        if (var_v0_2 & 0xFF) {
            func_8000E2E0(arg0, arg1);
            var_s0 = func_8000E2EC();
        }
        var_v0_3 = 1;
        if (!(D_80093EF4 & 0x80)) {
            var_v0_3 = 0;
        }
        if (var_v0_3 & 0xFF) {
            if (var_s0 & 0x30) {
                temp_fv0 = (f32) ((f64) (D_80093D9C * 180.0f) / D_80091D70);
                M2C_FIELD(D_80093ED0, f32 *, 0x44) = (f32) M2C_FIELD(D_80093D58, f32 *, 0x44);
                D_80093ED4 = temp_fv0;
                if (temp_fv0 < -85.0f) {
                    D_80093ED4 = -85.0f;
                } else if (temp_fv0 > 85.0f) {
                    D_80093ED4 = 85.0f;
                }
                func_800040A0(D_80093D58, 0x64);
                func_80015814(0x32);
                var_a0 = 1;
            } else {
                var_v0_4 = var_s0 & 0x101;
                if (var_s0 & 0x202) {
                    M2C_FIELD(D_80093EC8, f32 *, 0x44) = func_80067D04(M2C_FIELD(D_80093EC8, f32 *, 0x44) - (2.0f * var_fs0));
                    var_v0_4 = var_s0 & 0x101;
                }
                var_v0_5 = var_s0 & 0x404;
                if (var_v0_4 != 0) {
                    M2C_FIELD(D_80093EC8, f32 *, 0x44) = func_80067D04(M2C_FIELD(D_80093EC8, f32 *, 0x44) + (2.0f * var_fs0));
                    var_v0_5 = var_s0 & 0x404;
                }
                if (var_v0_5 != 0) {
                    temp_fv0_2 = D_80093ECC - (2.0f * var_fs0);
                    D_80093ECC = temp_fv0_2;
                    if (temp_fv0_2 < -85.0f) {
                        D_80093ECC = -85.0f;
                    }
                }
                if (var_s0 & 0x808) {
                    temp_fv0_3 = D_80093ECC + (2.0f * var_fs0);
                    D_80093ECC = temp_fv0_3;
                    if (temp_fv0_3 > 85.0f) {
                        D_80093ECC = 85.0f;
                    }
                }
                func_800040A0(D_80093D58, 0xFF);
                func_80015814(0x50);
                var_a0 = 0;
            }
            func_8003D4F8(var_a0);
        }
        if (var_s0 & 0x8000) {
            var_fv1_2 = -16.0f;
            var_fv0 = (f32) ((f64) D_80093EC0 - ((f64) var_fs0 * D_80091D78));
            var_condition_bit = var_fv0 < -16.0f;
            goto block_42;
        }
        if (!(var_s0 & 0x4000)) {
            temp_fv0_4 = (f64) D_80093EC0;
            D_80093EC0 = (f32) (temp_fv0_4 - (temp_fv0_4 * D_80091D88 * (f64) var_fs0));
        } else {
            var_fv1_2 = 16.0f;
            var_fv0 = (f32) ((f64) D_80093EC0 + ((f64) var_fs0 * D_80091D80));
            var_condition_bit = var_fv0 > 16.0f;
block_42:
            D_80093EC0 = var_fv0;
            if (var_condition_bit) {
                D_80093EC0 = var_fv1_2;
            }
        }
        temp_ft2 = (f32) (((f64) M2C_FIELD(D_80093D58, f32 *, 0x44) * D_80091D90) / D_80091D98);
        if ((s8) temp_s1 != 0) {
            var_ft1 = (f32) ((f64) D_80093EB8 - (((f64) ((f32) (s8) temp_s1 * var_fs0) * D_80091DA0) / D_80091DA8));
            temp_fv1 = (f64) var_ft1;
            if (D_80091DA0 < temp_fv1) {
                var_ft1 = 0.09817477f;
                var_ft2 = temp_ft2 + 0.09817477f;
            } else if (temp_fv1 < D_80091DB0) {
                var_ft1 = -0.09817477f;
                var_ft2 = temp_ft2 + -0.09817477f;
            } else {
                goto block_51;
            }
        } else {
            temp_fv1_2 = (f64) D_80093EB8;
            var_ft1 = (f32) (temp_fv1_2 - (temp_fv1_2 * D_80091DB8 * (f64) var_fs0));
block_51:
            var_ft2 = temp_ft2 + var_ft1;
        }
        temp_fv0_5 = D_80093EB8;
        D_80093EB8 = var_ft1;
        M2C_FIELD(D_80093D58, f32 *, 0x44) = func_80067D04((f32) ((f64) (var_ft2 * 180.0f) / D_80091DC0));
        if ((s8) temp_s2 == 0) {
            temp_fv1_3 = (f64) D_80093D9C;
            var_fs1 = (f32) (temp_fv1_3 - (temp_fv1_3 * D_80091DE8 * (f64) var_fs0));
        } else {
            var_fs1 = (f32) ((f64) D_80093D9C + (((f64) ((f32) (s8) temp_s2 * var_fs0) * D_80091DC8) / D_80091DD0));
            temp_fv1_4 = (f64) var_fs1;
            if (D_80091DD8 < temp_fv1_4) {
                var_fs1 = 1.5707964f;
            } else if (temp_fv1_4 < D_80091DE0) {
                var_fs1 = -1.5707964f;
            }
        }
        sp10 = 0.0f;
        sp18 = (f32) ((f64) func_800672E0(var_fs1 - D_80093D9C) * D_80091DF0);
        func_80067500(M2C_FIELD(D_80093D58, f32 *, 0x44), &sp10, &sp18);
        D_80093EAC += sp10;
        D_80093EB4 += sp18;
        temp_fv0_6 = (f64) func_800672E0((var_ft1 - temp_fv0_5) * 16.0f) * D_80091DF8;
        sp18 = 0.0f;
        sp10 = (f32) temp_fv0_6;
        func_80067500(M2C_FIELD(D_80093D58, f32 *, 0x44), &sp10, &sp18);
        temp_ft0 = D_80093EAC + sp10;
        temp_ft1 = (f64) temp_ft0;
        temp_fv1_5 = D_80093EB4 + sp18;
        D_80093EAC = temp_ft0;
        D_80093EB4 = temp_fv1_5;
        temp_fv1_6 = (f64) temp_fv1_5;
        temp_ft1_2 = (f32) (temp_ft1 - (((f64) (M2C_FIELD(D_80093D58, f32 *, 0x18) - (f32) D_80093DA0) * D_80091E08) + (temp_ft1 / D_80091E00)));
        D_80093EAC = temp_ft1_2;
        D_80093D9C = var_fs1;
        temp_fa0 = (f64) var_fs1;
        D_80093EBC = temp_ft1_2;
        temp_fv1_7 = (f32) (temp_fv1_6 - (((f64) (M2C_FIELD(D_80093D58, f32 *, 0x20) - (f32) D_80093DA4) * D_80091E08) + (temp_fv1_6 / D_80091E00)));
        D_80093EB4 = temp_fv1_7;
        D_80093EC4 = temp_fv1_7;
        if (temp_fa0 < D_80091E10) {
            if (D_80091E18 <= temp_fa0) {
                var_a1 = 0x42;
            } else {
                var_a1 = 0x44;
                if (D_80091E20 <= temp_fa0) {
                    var_a1 = 0x43;
                }
            }
        } else {
            var_a1 = 0x3E;
            if (D_80091E28 < temp_fa0) {
                if (temp_fa0 <= D_80091E30) {
                    var_a1 = 0x3F;
                } else {
                    var_a1 = 0x41;
                    if (temp_fa0 <= D_80091E38) {
                        var_a1 = 0x40;
                    }
                }
            }
        }
        temp_a1 = var_a1 & 0xFFFF;
        if ((temp_s3 != temp_a1) & (temp_s4 != temp_a1)) {
            func_80053764(temp_fa0, D_80093D5C, temp_a1, 1, 0xF);
        }
    }
}
