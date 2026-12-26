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

u16 func_8000EB20(void); /* matched callee */
s32 func_8003C348(s32); /* matched callee */
s32 func_8003D330(void); /* matched callee */
M2C_UNK func_800209A8(f32 *, void *);               /* extern */
M2C_UNK func_800224A8(f32 *, void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8002575C(M2C_UNK *, f32 *, f32 *);     /* extern */
f32 func_800671E0(f32);                             /* extern */
f32 func_800672E0(f32);                             /* extern */
extern f64 D_80091588;
extern f64 D_80091590;

s32 func_80020B5C(void *arg0, void *arg1, f32 arg2, void *arg3, void *arg4) {
    s32 sp134;
    s32 sp138;
    s32 sp28;
    s32 sp30;
    M2C_UNK sp10;
    f32 sp34;
    s32 sp38;
    f32 sp3C;
    f32 sp68;
    f32 sp70;
    f32 spA0;
    f32 spA8;
    f32 spB0;
    f32 spB8;
    f32 spC0;
    f32 spC8;
    f32 spD0[3];
    f32 spE0;
    f32 spE8;
    f32 spF0;
    f32 spF8;
    f32 sp100;
    f32 sp108;
    f32 sp110;
    f32 sp118;
    f32 sp120;
    f32 sp124;
    f32 sp128;
    f32 sp130;
    f32 sp140;
    f32 sp148;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_10;
    f32 temp_ft0_11;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_ft0_6;
    f32 temp_ft0_7;
    f32 temp_ft0_8;
    f32 temp_ft0_9;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 var_fs1;
    s32 var_condition_bit;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_s2;
    void *temp_v0;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (!(func_8000EB20() & 0xFFFF) || ((func_8000EB20() & 0x20) && ((u32) (func_8000EB20() & 0xFFFF) < 0x40U) && !(func_8000EB20() & 1))) {
        var_fs1 = 35.0f;
    } else {
        var_fs1 = 0.0f;
    }
    if (!(M2C_FIELD(arg4, f32 *, 4) < (f32) M2C_FIELD(arg1, s16 *, 6))) {
        spA0 = (f32) (M2C_FIELD(arg1, s16 *, 4) + M2C_FIELD(arg1, s16 *, 0xA)) / 2.0f;
        spA8 = (f32) (M2C_FIELD(arg1, s16 *, 8) + M2C_FIELD(arg1, s16 *, 0xE)) / 2.0f;
        temp_fv1 = (M2C_FIELD(arg0, f32 *, 0x18) + (f32) M2C_FIELD(temp_s2, s16 *, 0x18)) / 2.0f;
        sp120 = temp_fv1;
        temp_fv0 = (M2C_FIELD(arg0, f32 *, 0x20) + (f32) M2C_FIELD(temp_s2, s16 *, 0x1C)) / 2.0f;
        sp128 = temp_fv0;
        spD0[0] = temp_fv1 + M2C_FIELD(arg3, f32 *, 0);
        spD0[2] = temp_fv0 + M2C_FIELD(arg3, f32 *, 8);
        temp_fs0 = (f32) (((f64) M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0xA8), f32 *, 0x44) * D_80091588) / D_80091590);
        spC0 = func_800672E0(temp_fs0);
        temp_fv0_2 = func_800671E0(temp_fs0);
        temp_ft1 = spD0[0] - spA0;
        temp_ft0 = spD0[2] - spA8;
        spC8 = temp_fv0_2;
        spB0 = temp_ft1;
        spB8 = temp_ft0;
        sp110 = (temp_ft1 * temp_fv0_2) - (temp_ft0 * spC0);
        sp118 = (temp_ft1 * spC0) + (temp_ft0 * temp_fv0_2);
        if ((arg0 == func_8003D330()) && (func_8003C348(0x100000) & 0xFF)) {
            var_v1 = 0;
        } else {
            var_v1 = 0x14;
            if (arg0 == func_8003D330()) {
                var_v1 = 0xA;
            }
        }
        if ((f32) (M2C_FIELD(arg1, s16 *, 0xC) - var_v1) <= arg2) {
            if (M2C_FIELD(arg1, u8 *, 0x1D) & 2) {
                temp_ft0_2 = M2C_FIELD(arg1, f32 *, 0x10) + var_fs1;
                if (sp110 < 0.0f) {
                    if (!(-sp110 < temp_ft0_2)) {
                        return 0;
                    }
                    goto block_18;
                }
                if (sp110 < temp_ft0_2) {
block_18:
                    temp_ft0_3 = M2C_FIELD(arg1, f32 *, 0x18) + var_fs1;
                    if (sp118 < 0.0f) {
                        if (!(-sp118 < temp_ft0_3)) {
                            return 0;
                        }
                        goto block_22;
                    }
                    if (sp118 < temp_ft0_3) {
block_22:
                        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x60);
                        if ((temp_v0 == NULL) || (M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), s16 *, 0xC) < M2C_FIELD(arg1, s16 *, 0xC))) {
                            M2C_FIELD(arg0, M2C_UNK **, 0x60) = (void *) M2C_FIELD(arg1, M2C_UNK **, 0xA8);
                        }
                    }
                    /* Duplicate return node #76. Try simplifying control flow for better match */
                    return 0;
                }
                /* Duplicate return node #76. Try simplifying control flow for better match */
                return 0;
            }
            goto block_75;
        }
        temp_ft2 = sp120 - spA0;
        temp_ft0_4 = sp128 - spA8;
        temp_fv1_2 = M2C_FIELD(arg4, f32 *, 8);
        spF8 = temp_fv1_2;
        spF0 = temp_fv1_2;
        temp_fs0_2 = M2C_FIELD(arg1, f32 *, 0x18) + temp_fv1_2;
        spB0 = temp_ft2;
        spB8 = temp_ft0_4;
        temp_fs1 = M2C_FIELD(arg1, f32 *, 0x10) + temp_fv1_2;
        sp100 = (temp_ft2 * spC8) - (temp_ft0_4 * spC0);
        sp108 = (temp_ft2 * spC0) + (temp_ft0_4 * spC8);
        if (arg0 == func_8003D330()) {
            if (!(func_8003C348(0x100000) & 0xFF)) {
                if (temp_fs1 < sp100) {
                    if (!(temp_fs1 < sp110)) {
                        goto block_30;
                    }
                    /* Duplicate return node #76. Try simplifying control flow for better match */
                    return 0;
                }
block_30:
                temp_fv1_3 = -temp_fs1;
                if (!(sp100 < temp_fv1_3) || !(sp110 < temp_fv1_3)) {
                    if (temp_fs0_2 < sp108) {
                        if (!(temp_fs0_2 < sp118)) {
                            goto block_35;
                        }
                        /* Duplicate return node #76. Try simplifying control flow for better match */
                        return 0;
                    }
block_35:
                    temp_fv1_4 = -temp_fs0_2;
                    if (!(sp108 < temp_fv1_4) || !(sp118 < temp_fv1_4)) {
                        temp_ft0_5 = M2C_FIELD(arg3, f32 *, 0);
                        if (temp_ft0_5 < 0.0f) {
                            var_condition_bit = -temp_ft0_5 > 0.01f;
                        } else {
                            var_condition_bit = temp_ft0_5 > 0.01f;
                        }
                        if (!var_condition_bit) {
                            temp_ft0_6 = M2C_FIELD(arg3, f32 *, 8);
                            if (temp_ft0_6 < 0.0f) {
                                if (!(-temp_ft0_6 > 0.01f)) {
                                    return 0;
                                }
                                goto block_45;
                            }
                            if (temp_ft0_6 > 0.01f) {
                                goto block_45;
                            }
                            /* Duplicate return node #76. Try simplifying control flow for better match */
                            return 0;
                        }
block_45:
                        M2C_FIELD(arg1, f32 *, 0x10) = temp_fs1;
                        M2C_FIELD(arg1, f32 *, 0x18) = temp_fs0_2;
                        spD0[1] = M2C_FIELD(arg0, f32 *, 0x1C);
                        sp124 = M2C_FIELD(arg0, f32 *, 0x1C);
                        func_8002575C(&sp10, &sp120, spD0);
                        func_800224A8(&sp130, M2C_FIELD(arg1, M2C_UNK **, 0xA8), &sp10, 0);
                        sp34 = sp130;
                        sp38 = sp134;
                        sp3C = sp138;
                        M2C_FIELD(arg1, f32 *, 0x10) = (f32) (M2C_FIELD(arg1, f32 *, 0x10) - spF0);
                        M2C_FIELD(arg1, f32 *, 0x18) = (f32) (M2C_FIELD(arg1, f32 *, 0x18) - spF8);
                        if ((sp34 != -1.0f) && (sp34 <= sp28) && (sp3C <= sp30)) {
                            var_v1_2 = 0;
                            if (!(M2C_FIELD(arg1, u8 *, 0x1D) & 2)) {
                                return 1;
                            }
                            temp_fv1_5 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0xA8), f32 *, 0x18) - spA0;
                            spB0 = temp_fv1_5;
                            temp_ft1_2 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0xA8), f32 *, 0x20) - spA8;
                            temp_ft2_2 = (temp_fv1_5 * spC8) - (temp_ft1_2 * spC0);
                            temp_fv1_6 = (temp_fv1_5 * spC0) + (temp_ft1_2 * spC8);
                            temp_ft0_7 = sp68 + temp_ft2_2;
                            spB8 = temp_ft1_2;
                            sp140 = temp_ft2_2;
                            sp148 = temp_fv1_6;
                            sp68 = temp_ft0_7;
                            sp70 += temp_fv1_6;
                            temp_ft0_8 = temp_ft0_7 + M2C_FIELD(arg1, f32 *, 0x10) + spF0;
                            if (temp_ft0_8 < 0.0f) {
                                if (-temp_ft0_8 < 0.01f) {
                                    goto block_54;
                                }
                            } else if (temp_ft0_8 < 0.01f) {
block_54:
                                var_v1_2 = 1;
                                sp68 -= 3.0f;
                            }
                            temp_ft0_9 = sp68 - (M2C_FIELD(arg1, f32 *, 0x10) + spF0);
                            if (temp_ft0_9 < 0.0f) {
                                if (-temp_ft0_9 < 0.01f) {
                                    goto block_59;
                                }
                            } else if (temp_ft0_9 < 0.01f) {
block_59:
                                var_v1_2 |= 1;
                                sp68 += 3.0f;
                            }
                            temp_ft0_10 = sp70 + M2C_FIELD(arg1, f32 *, 0x18) + spF8;
                            if (temp_ft0_10 < 0.0f) {
                                if (-temp_ft0_10 < 0.01f) {
                                    goto block_64;
                                }
                            } else if (temp_ft0_10 < 0.01f) {
block_64:
                                var_v1_2 |= 2;
                                sp70 -= 3.0f;
                            }
                            temp_ft0_11 = sp70 - (M2C_FIELD(arg1, f32 *, 0x18) + spF8);
                            if (temp_ft0_11 < 0.0f) {
                                var_v0 = var_v1_2 & 2;
                                if (!(-temp_ft0_11 < 0.01f)) {

                                } else {
                                    goto block_69;
                                }
                            } else {
                                var_v0 = var_v1_2 & 2;
                                if (temp_ft0_11 < 0.01f) {
block_69:
                                    var_v1_2 |= 2;
                                    sp70 += 3.0f;
                                    var_v0 = var_v1_2 & 2;
                                }
                            }
                            if (var_v0 == 0) {
                                sp70 = sp118;
                            }
                            if (!(var_v1_2 & 1)) {
                                sp68 = sp110;
                            }
                            temp_ft3 = (sp68 * spC8) + (sp70 * spC0);
                            temp_fv1_7 = (sp70 * spC8) - (sp68 * spC0);
                            spE0 = temp_ft3;
                            spE8 = temp_fv1_7;
                            spE0 = temp_ft3 + (spA0 - sp120);
                            spE8 = temp_fv1_7 + (spA8 - sp128);
                            func_800209A8(&spE0, arg3);
                            return 1;
                        }
                        /* Duplicate return node #76. Try simplifying control flow for better match */
                        return 0;
                    }
                    /* Duplicate return node #76. Try simplifying control flow for better match */
                    return 0;
                }
                /* Duplicate return node #76. Try simplifying control flow for better match */
                return 0;
            }
block_75:
            /* Duplicate return node #76. Try simplifying control flow for better match */
            return 0;
        }
        /* Duplicate return node #76. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
