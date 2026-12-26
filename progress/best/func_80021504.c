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

s32 func_80002624(void *, s32); /* matched callee */
u16 func_8000EB20(void); /* matched callee */
s32 func_8003C348(s32); /* matched callee */
s32 func_8003D330(void); /* matched callee */
M2C_UNK func_800209A8(f32 *, void *);               /* extern */
f32 func_800671E0(f32);                             /* extern */
f32 func_800672E0(f32);                             /* extern */
extern f64 D_80091598;
extern f64 D_800915A0;

s32 func_80021504(void *arg0, void *arg1, f32 arg2, void *arg3, void *arg4) {
    void *__repair_hdr_arg0 = arg0;
    f32 sp10;
    f32 sp18;
    f32 sp20;
    f32 sp28;
    f32 sp30;
    f32 sp38;
    f32 sp40;
    f32 sp48;
    f32 sp50;
    f32 sp58;
    f32 sp60;
    f32 sp68;
    f32 sp70;
    f32 sp78;
    f32 sp80;
    f32 sp88;
    f32 sp90;
    f32 sp98;
    f32 spA0;
    f32 spA8;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs1;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft1;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    s32 var_v0;
    s32 var_v1;
    void *temp_s3;
    void *temp_v0;

    temp_s3 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 4);
    if (!(M2C_FIELD(arg4, f32 *, 4) < (f32) M2C_FIELD(arg1, s16 *, 6))) {
        if (!(func_8000EB20() & 0xFFFF) || ((func_8000EB20() & 0x20) && ((u32) (func_8000EB20() & 0xFFFF) < 0x40U) && !(func_8000EB20() & 1))) {
            var_fs1 = 35.0f;
        } else {
            var_fs1 = 0.0f;
        }
        sp10 = (f32) (M2C_FIELD(arg1, s16 *, 4) + M2C_FIELD(arg1, s16 *, 0xA)) / 2.0f;
        sp18 = (f32) (M2C_FIELD(arg1, s16 *, 8) + M2C_FIELD(arg1, s16 *, 0xE)) / 2.0f;
        temp_fv1 = (M2C_FIELD(__repair_hdr_arg0, f32 *, 0x18) + (f32) M2C_FIELD(temp_s3, s16 *, 0x18)) / 2.0f;
        spA0 = temp_fv1;
        temp_fv0 = (M2C_FIELD(__repair_hdr_arg0, f32 *, 0x20) + (f32) M2C_FIELD(temp_s3, s16 *, 0x1C)) / 2.0f;
        spA8 = temp_fv0;
        sp40 = temp_fv1 + M2C_FIELD(arg3, f32 *, 0);
        sp48 = temp_fv0 + M2C_FIELD(arg3, f32 *, 8);
        temp_fs0 = (f32) (((f64) M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0xA8), f32 *, 0x44) * D_80091598) / D_800915A0);
        sp30 = func_800672E0(temp_fs0);
        temp_fv0_2 = func_800671E0(temp_fs0);
        temp_ft1 = sp40 - sp10;
        temp_ft0 = sp48 - sp18;
        sp38 = temp_fv0_2;
        sp20 = temp_ft1;
        sp28 = temp_ft0;
        sp80 = (temp_ft1 * temp_fv0_2) - (temp_ft0 * sp30);
        sp88 = (temp_ft1 * sp30) + (temp_ft0 * temp_fv0_2);
        var_v1 = 0xA;
        if (arg0 == func_8003D330()) {
            var_v1 = 0;
            if (!(func_8003C348(0x100000) & 0xFF)) {
                var_v1 = 0xA;
            }
        }
        if ((f32) (M2C_FIELD(arg1, s16 *, 0xC) - var_v1) <= arg2) {
            if (M2C_FIELD(arg1, u8 *, 0x1D) & 2) {
                temp_ft0_2 = M2C_FIELD(arg1, f32 *, 0x10) + var_fs1;
                if (sp80 < 0.0f) {
                    if (!(-sp80 < temp_ft0_2)) {
                        return 0;
                    }
                    goto block_16;
                }
                var_v0 = 0;
                if (sp80 < temp_ft0_2) {
block_16:
                    temp_ft0_3 = M2C_FIELD(arg1, f32 *, 0x18) + var_fs1;
                    if (sp88 < 0.0f) {
                        if (!(-sp88 < temp_ft0_3)) {
                            return 0;
                        }
                        goto block_20;
                    }
                    var_v0 = 0;
                    if (sp88 < temp_ft0_3) {
block_20:
                        temp_v0 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x60);
                        if ((temp_v0 == NULL) || (var_v0 = 0, ((M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), s16 *, 0xC) < M2C_FIELD(arg1, s16 *, 0xC)) != 0))) {
                            M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x60) = (void *) M2C_FIELD(arg1, M2C_UNK **, 0xA8);
                            goto block_53;
                        }
                    }
                    /* Duplicate return node #54. Try simplifying control flow for better match */
                    return var_v0;
                }
                /* Duplicate return node #54. Try simplifying control flow for better match */
                return var_v0;
            }
            goto block_53;
        }
        if ((func_8003C348(0x100000) & 0xFF) && (arg0 == func_8003D330())) {
            var_fv1 = (M2C_FIELD(arg4, f32 *, 0) * sp38) - (M2C_FIELD(arg4, f32 *, 8) * sp30);
            if (var_fv1 < 0.0f) {
                var_fv1 = -var_fv1;
            }
            sp50 = var_fv1;
            var_fv1_2 = (M2C_FIELD(arg4, f32 *, 0) * sp30) + (M2C_FIELD(arg4, f32 *, 8) * sp38);
            if (var_fv1_2 < 0.0f) {
                var_fv1_2 = -var_fv1_2;
            }
            sp58 = var_fv1_2;
        } else {
            temp_fv0_3 = M2C_FIELD(arg4, f32 *, 8);
            sp58 = temp_fv0_3;
            sp50 = temp_fv0_3;
        }
        temp_ft2 = spA0 - sp10;
        temp_ft0_4 = spA8 - sp18;
        sp20 = temp_ft2;
        sp28 = temp_ft0_4;
        sp70 = (temp_ft2 * sp38) - (temp_ft0_4 * sp30);
        sp78 = (temp_ft2 * sp30) + (temp_ft0_4 * sp38);
        temp_fv1_2 = M2C_FIELD(arg1, f32 *, 0x10);
        if (sp80 < 0.0f) {
            var_ft0 = -sp80 - temp_fv1_2;
        } else {
            var_ft0 = sp80 - temp_fv1_2;
        }
        sp90 = var_ft0;
        temp_ft0_5 = M2C_FIELD(arg1, f32 *, 0x18);
        if (!(sp88 < 0.0f)) {
            var_ft1 = sp88 - temp_ft0_5;
        } else {
            var_ft1 = -sp88 - temp_ft0_5;
        }
        sp98 = var_ft1;
        sp60 = M2C_FIELD(arg3, f32 *, 0);
        sp68 = M2C_FIELD(arg3, f32 *, 8);
        if (sp90 < sp50) {
            var_v0 = 0;
            if (var_ft1 < sp58) {
                var_v0 = 1;
                if ((M2C_FIELD(arg1, u8 *, 0x1D) & 2) && ((arg0 == func_8003D330()) || (var_v0 = 1, ((func_80002624(arg0, 2) & 0xFF) != 0)))) {
                    if (sp98 < sp90) {
                        if (sp70 < 0.0f) {
                            temp_fv0_4 = (sp50 + 3.0f) - sp90;
                            var_fv0 = temp_fv0_4 * sp30;
                            var_ft0_2 = sp60 - (temp_fv0_4 * sp38);
                            goto block_51;
                        }
                        temp_fv0_5 = (sp50 + 3.0f) - sp90;
                        var_ft0_2 = sp60 + (temp_fv0_5 * sp38);
                        var_fv1_3 = sp68 - (temp_fv0_5 * sp30);
                    } else if (sp78 < 0.0f) {
                        temp_fv0_6 = (sp58 + 3.0f) - sp98;
                        var_ft0_2 = sp60 - (temp_fv0_6 * sp30);
                        var_fv1_3 = sp68 - (temp_fv0_6 * sp38);
                    } else {
                        temp_fv0_7 = (sp58 + 3.0f) - sp98;
                        var_fv0 = temp_fv0_7 * sp38;
                        var_ft0_2 = sp60 + (temp_fv0_7 * sp30);
block_51:
                        var_fv1_3 = sp68 + var_fv0;
                    }
                    sp60 = var_ft0_2;
                    sp68 = var_fv1_3;
                    func_800209A8(&sp60, arg3);
                    return 1;
                }
            }
            /* Duplicate return node #54. Try simplifying control flow for better match */
            return var_v0;
        }
        goto block_53;
    }
block_53:
    var_v0 = 0;
    return var_v0;
}
