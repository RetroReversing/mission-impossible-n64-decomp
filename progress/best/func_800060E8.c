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

f32 func_80035F1C(u16); /* matched callee */
f32 func_80035F48(s32); /* matched callee */
f32 func_8003C35C(void); /* matched callee */
f32 func_8003C368(void); /* matched callee */
f32 func_8003C374(void); /* matched callee */
f32 func_8003C380(void); /* matched callee */
float func_80073A40(float); /* matched callee */
float func_80074BF0(float); /* matched callee */
M2C_UNK func_80004FCC(void *, void *, s32, f32, f32 *); /* extern */
M2C_UNK func_80005804(void *, s32, f32 *);          /* extern */
M2C_UNK guMtxF2L(f32, f32, f32 *, void *);          /* extern */
extern u16 D_800892A0;
extern f64 D_800911F8;
extern f64 D_80091200;
extern f64 D_80091208;
extern f64 D_80091210;
extern f64 D_80091218;
extern f64 D_80091220;
extern f64 D_80091228;
extern f64 D_80091230;
extern f32 D_80093850;
extern f32 D_80093854;
extern f32 D_80093858;
extern f32 D_8009385C;

void func_800060E8(void *arg0, s32 arg1, void *arg2) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    f32 sp74;
    f32 sp78;
    f32 sp7C;
    f32 sp80;
    f32 sp84;
    f32 sp88;
    f32 sp8C;
    f32 sp90;
    f32 sp94;
    f32 sp98;
    f32 sp9C;
    f32 spA0;
    f32 spA4;
    f32 spA8;
    f32 spAC;
    f32 spB0;
    f32 spB4;
    M2C_UNK spB8;
    f32 spCC;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fs0_6;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs3;
    f32 temp_fs3_2;
    f32 temp_fs3_3;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft4;
    f32 temp_ft4_2;
    f32 temp_ft4_3;
    f32 temp_ft5;
    f32 temp_ft5_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_fa0;
    f32 var_fa1;
    f64 var_fv1;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0_3;
    s32 temp_v1_2;
    s32 var_v0;
    u16 temp_s4;
    u16 temp_s5;
    u16 temp_v1;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_2;

    if (!(arg1 & 0xFFFF)) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        M2C_FIELD(arg2, f32 *, 0) = (f32) (M2C_FIELD(arg2, f32 *, 0) + M2C_FIELD(arg0, f32 *, 0x44));
        M2C_FIELD(arg2, f32 *, 4) = (f32) (M2C_FIELD(arg2, f32 *, 4) + M2C_FIELD(arg0, f32 *, 0x48));
        M2C_FIELD(arg2, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 8) + M2C_FIELD(arg0, f32 *, 0x4C));
        M2C_FIELD(arg0, s16 *, 0x36) = (s16) (s32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg0, s16 *, 0x38) = (s16) (s32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg0, s16 *, 0x3A) = (s16) (s32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(arg0, s16 *, 0x3C) = (s16) (s32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (s32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg0, s16 *, 0x40) = (s16) (s32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(arg2, f32 *, 0) = (f32) ((f64) M2C_FIELD(arg2, f32 *, 0) * D_800911F8);
        M2C_FIELD(arg2, f32 *, 4) = (f32) ((f64) M2C_FIELD(arg2, f32 *, 4) * D_800911F8);
        M2C_FIELD(arg2, f32 *, 8) = (f32) ((f64) M2C_FIELD(arg2, f32 *, 8) * D_800911F8);
        M2C_FIELD(arg0, u8 *, 0x5E) = 0U;
        if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xBC8), u8 *, 0x13) == 0) {
            D_80093850 = func_8003C368();
            D_80093854 = func_8003C374();
            D_80093858 = func_8003C380();
            D_8009385C = func_8003C35C();
        } else {
            D_80093850 = 0.0f;
            D_80093854 = 0.0f;
            D_80093858 = 0.0f;
            D_8009385C = 0.0f;
        }
    }
    temp_a2 = arg1 & 0xFFFF;
    temp_v0 = (temp_a2 * 8) + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), s32 *, 8);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x62);
    temp_s4 = M2C_FIELD(temp_v0, u16 *, 4);
    temp_s5 = M2C_FIELD(temp_v0, u16 *, 6);
    temp_a0 = arg0 + 0x68;
    if (temp_v1 != 0) {
        func_80004FCC(temp_a0, arg0 + 0x88, temp_a2, (f32) M2C_FIELD(arg0, u16 *, 0x60) / (f32) temp_v1, &sp28);
    } else {
        func_80005804(temp_a0, temp_a2, &sp28);
    }
    if (D_8009385C != 0.0f) {
        temp_fs0 = (f32) ((f64) D_8009385C * D_80091200);
        temp_fs0_2 = func_80073A40(temp_fs0);
        temp_fv0 = func_80074BF0(temp_fs0);
        sp78 = sp28;
        sp7C = sp2C;
        sp80 = sp30;
        sp84 = sp34;
        sp34 = (temp_fs0_2 * sp84) - (temp_fv0 * sp78);
        sp28 = (temp_fs0_2 * sp78) + (temp_fv0 * sp84);
        sp2C = (temp_fs0_2 * sp7C) - (temp_fv0 * sp80);
        sp30 = (temp_fs0_2 * sp80) + (temp_fv0 * sp7C);
    }
    temp_fs0_3 = (f32) ((f64) (f32) ((f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xBC8), f32 *, 0x44) * D_80091208) * D_80091210);
    temp_fs0_4 = func_80073A40(temp_fs0_3);
    temp_fv0_2 = func_80074BF0(temp_fs0_3);
    sp78 = sp28;
    sp7C = sp2C;
    sp80 = sp30;
    sp84 = sp34;
    temp_fa1 = (temp_fs0_4 * sp84) - (temp_fv0_2 * sp7C);
    temp_ft1 = (temp_fs0_4 * sp7C) + (temp_fv0_2 * sp84);
    temp_fa0 = 2.0f * temp_ft1;
    temp_fs0_5 = (temp_fs0_4 * sp80) - (temp_fv0_2 * sp78);
    temp_fs3 = temp_fa1 * temp_fa0;
    temp_fv1 = 2.0f * temp_fs0_5;
    temp_ft5 = temp_fa1 * temp_fv1;
    temp_ft2 = (temp_fs0_4 * sp78) + (temp_fv0_2 * sp80);
    temp_ft4 = temp_ft2 * temp_fa0;
    temp_fa0_2 = temp_ft1 * temp_fa0;
    temp_fs1 = temp_fs0_5 * temp_fv1;
    temp_ft0 = 2.0f * temp_ft2;
    temp_fs2 = temp_ft2 * temp_fv1;
    spCC = temp_fs3;
    temp_fs3_2 = temp_ft4 + temp_ft5;
    temp_fv1_2 = temp_ft1 * temp_fv1;
    temp_fs5 = (1.0f - temp_fa0_2) - temp_fs1;
    temp_fs3_3 = temp_fs2 - temp_fs3;
    temp_ft4_2 = temp_ft4 - temp_ft5;
    temp_ft0_2 = temp_fa1 * temp_ft0;
    sp44 = 0.0f;
    temp_fv0_3 = 1.0f - (temp_ft2 * temp_ft0);
    sp54 = 0.0f;
    sp64 = 0.0f;
    temp_ft4_3 = temp_fv1_2 + temp_ft0_2;
    sp68 = 0.0f;
    sp6C = 0.0f;
    sp70 = 0.0f;
    temp_ft0_3 = temp_fv1_2 - temp_ft0_2;
    sp74 = 1.0f;
    sp34 = temp_fa1;
    sp28 = temp_ft2;
    temp_fs2_2 = temp_fs2 + temp_fs3;
    sp2C = temp_ft1;
    sp30 = temp_fs0_5;
    sp3C = temp_fs3_2;
    temp_ft5_2 = temp_fv0_3 - temp_fs1;
    sp48 = temp_ft4_2;
    sp38 = temp_fs5;
    sp40 = temp_fs3_3;
    temp_fs0_6 = temp_fv0_3 - temp_fa0_2;
    sp50 = temp_ft4_3;
    sp5C = temp_ft0_3;
    sp58 = temp_fs2_2;
    sp4C = temp_ft5_2;
    sp60 = temp_fs0_6;
    if (D_800892A0 != 0) {
        temp_fv0_4 = func_80035F1C(arg1 & 0xFFFF);
        var_fa1 = sp48 * temp_fv0_4;
        var_fa0 = sp4C * temp_fv0_4;
        sp94 = sp44;
        spA4 = sp54;
        spB4 = sp64;
        sp88 = sp38 * temp_fv0_4;
        sp8C = sp3C * temp_fv0_4;
        sp90 = sp40 * temp_fv0_4;
        sp98 = var_fa1;
        sp9C = var_fa0;
        spA0 = sp50 * temp_fv0_4;
        spA8 = sp58 * temp_fv0_4;
        spAC = sp5C * temp_fv0_4;
        spB0 = sp60 * temp_fv0_4;
    } else {
        sp94 = 0.0f;
        spA4 = 0.0f;
        spB4 = 0.0f;
        var_fa1 = (f32) ((f64) temp_ft5_2 * D_80091218);
        sp88 = (f32) ((f64) temp_fs5 * D_80091218);
        var_fa0 = (f32) ((f64) temp_fs2_2 * D_80091218);
        sp8C = (f32) ((f64) temp_fs3_2 * D_80091218);
        sp90 = (f32) ((f64) temp_fs3_3 * D_80091218);
        sp9C = var_fa1;
        spA0 = (f32) ((f64) temp_ft4_3 * D_80091218);
        spA8 = var_fa0;
        spAC = (f32) ((f64) temp_ft0_3 * D_80091218);
        sp98 = (f32) ((f64) temp_ft4_2 * D_80091218);
        spB0 = (f32) ((f64) temp_fs0_6 * D_80091218);
    }
    spB8 = (f32) ((f64) M2C_FIELD(arg2, f32 *, 0) * D_80091220);
    temp_v0_2 = &spB8 + 4;
    M2C_FIELD(&spB8, f32 *, 4) = (f32) ((f64) M2C_FIELD(arg2, f32 *, 4) * D_80091220);
    M2C_FIELD((temp_v0_2 + 4), f32 *, 4) = 1.0f;
    M2C_FIELD(temp_v0_2, f32 *, 4) = (f32) ((f64) M2C_FIELD(arg2, f32 *, 8) * D_80091220);
    temp_v1_2 = arg1 & 0xFFFF;
    if (M2C_FIELD(arg0, u8 *, 0x5F) != 0) {
        var_v0 = (temp_v1_2 + 0x16) << 6;
    } else {
        var_v0 = temp_v1_2 << 6;
    }
    guMtxF2L(var_fa0, var_fa1, &sp88, arg0 + 0xC8 + var_v0);
    temp_s0 = temp_s4 & 0xFFFF;
    temp_a0_2 = arg1 & 0xFFFF;
    if (temp_s0 != 0) {
        sp1C = 0.0f;
        sp18 = 0.0f;
        temp_v0_3 = *(s32 *)((temp_a0_2 * 8) + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), s32 *, 8));
        var_fv1 = (f64) temp_v0_3;
        if (temp_v0_3 < 0) {
            var_fv1 += D_80091228;
        }
        sp20 = (f32) var_fv1;
        if (D_800892A0 != 0) {
            sp20 *= func_80035F48(temp_a0_2);
        }
        temp_fa1_2 = sp58 * sp20;
        temp_fa0_3 = sp50 * sp1C;
        temp_ft0_4 = (sp38 * sp18) + (sp48 * sp1C) + temp_fa1_2 + sp68;
        temp_ft1_2 = (sp3C * sp18) + (sp4C * sp1C) + (sp5C * sp20) + sp6C;
        temp_ft2_2 = (sp40 * sp18) + temp_fa0_3 + (sp60 * sp20) + sp70;
        sp18 = temp_ft0_4;
        sp1C = temp_ft1_2;
        sp20 = temp_ft2_2;
        sp18 = temp_ft0_4 + M2C_FIELD(arg2, f32 *, 0);
        sp1C = temp_ft1_2 + M2C_FIELD(arg2, f32 *, 4);
        sp20 = temp_ft2_2 + M2C_FIELD(arg2, f32 *, 8);
        func_800060E8((void *)(s32)temp_fa0_3, temp_fa1_2, arg0);
    }
    temp_s0_2 = temp_s5 & 0xFFFF;
    if (temp_s0_2 != 0) {
        func_800060E8((void *)(s32)M2C_BITS_F32(arg0), M2C_BITWISE(f32, temp_s0_2), arg2);
    }
    if ((temp_s4 == 0) & (temp_s0_2 == 0)) {
        M2C_FIELD(arg2, f32 *, 0) = (f32) ((f64) M2C_FIELD(arg2, f32 *, 0) * D_80091230);
        M2C_FIELD(arg2, f32 *, 8) = (f32) ((f64) M2C_FIELD(arg2, f32 *, 8) * D_80091230);
        M2C_FIELD(arg2, f32 *, 4) = (f32) ((f64) M2C_FIELD(arg2, f32 *, 4) * D_80091230);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x5E) * 6)), s16 *, 0x18) = (s16) (s32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x5E) * 6)), s16 *, 0x1A) = (s16) (s32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x5E) * 6)), s16 *, 0x1C) = (s16) (s32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(arg0, u8 *, 0x5E) = (u8) (M2C_FIELD(arg0, u8 *, 0x5E) + 1);
        temp_fv1_3 = M2C_FIELD(arg2, f32 *, 0);
        if (temp_fv1_3 < (f32) M2C_FIELD(arg0, s16 *, 0x36)) {
            M2C_FIELD(arg0, s16 *, 0x36) = (s16) (s32) temp_fv1_3;
        } else if ((f32) M2C_FIELD(arg0, s16 *, 0x3C) < temp_fv1_3) {
            M2C_FIELD(arg0, s16 *, 0x3C) = (s16) (s32) temp_fv1_3;
        }
        temp_fv1_4 = M2C_FIELD(arg2, f32 *, 4);
        if (temp_fv1_4 < (f32) M2C_FIELD(arg0, s16 *, 0x38)) {
            M2C_FIELD(arg0, s16 *, 0x38) = (s16) (s32) temp_fv1_4;
        } else if ((f32) M2C_FIELD(arg0, s16 *, 0x3E) < temp_fv1_4) {
            M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (s32) temp_fv1_4;
        }
        temp_ft0_5 = M2C_FIELD(arg2, f32 *, 8);
        if (temp_ft0_5 < (f32) M2C_FIELD(arg0, s16 *, 0x3A)) {
            M2C_FIELD(arg0, s16 *, 0x3A) = (s16) (s32) temp_ft0_5;
            return;
        }
        if ((f32) M2C_FIELD(arg0, s16 *, 0x40) < temp_ft0_5) {
            M2C_FIELD(arg0, s16 *, 0x40) = (s16) (s32) temp_ft0_5;
        }
    }
}
