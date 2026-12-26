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

f32 func_800671E0(f32); /* matched callee */
f32 func_800672E0(f32); /* matched callee */
f32 func_80073A30(f32);                             /* extern */
extern f64 D_800915C8;
extern f64 D_800915D0;

void *func_800224A8(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 sp74;
    f32 sp10[3];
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
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs3_2;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_ft0_10;
    f32 temp_ft0_11;
    f32 temp_ft0_12;
    f32 temp_ft0_13;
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
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft1_5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_10;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 temp_fv1_9;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft0_3;
    f32 var_ft0_4;
    f32 var_ft0_5;
    f32 var_ft0_6;
    f32 var_ft1;
    f32 var_ft1_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    s16 var_v0_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_s1;
    void *temp_v0;

    sp70 = -1.0f;
    temp_s1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_fv0 = (f32) (M2C_FIELD(temp_s1, s16 *, 4) + M2C_FIELD(temp_s1, s16 *, 0xA)) / 2.0f;
    sp10[0] = temp_fv0;
    temp_fv1 = (f32) (M2C_FIELD(temp_s1, s16 *, 8) + M2C_FIELD(temp_s1, s16 *, 0xE)) / 2.0f;
    sp10[2] = temp_fv1;
    temp_v0 = M2C_FIELD(temp_s1, M2C_UNK **, 0xA8);
    temp_fs1 = M2C_FIELD(temp_s1, f32 *, 0x10);
    temp_fs2 = M2C_FIELD(temp_s1, f32 *, 0x18);
    sp80 = temp_fv0 - M2C_FIELD(temp_v0, f32 *, 0x18);
    sp88 = temp_fv1 - M2C_FIELD(temp_v0, f32 *, 0x20);
    sp10[1] = M2C_FIELD(temp_v0, f32 *, 0x1C);
    temp_fs5 = (f32) M2C_FIELD(temp_s1, s16 *, 6);
    temp_fs4 = (f32) M2C_FIELD(temp_s1, s16 *, 0xC);
    temp_fs0 = (f32) (((f64) M2C_FIELD(temp_v0, f32 *, 0x44) * D_800915C8) / D_800915D0);
    sp20 = func_800672E0(temp_fs0);
    temp_fv0_2 = func_800671E0(temp_fs0);
    sp28 = temp_fv0_2;
    temp_ft0 = M2C_FIELD(arg2, f32 *, 0) - sp10[0];
    sp30 = temp_ft0;
    temp_fv1_2 = M2C_FIELD(arg2, f32 *, 8) - sp10[2];
    temp_ft1 = (temp_ft0 * sp20) + (temp_fv1_2 * temp_fv0_2);
    sp38 = temp_fv1_2;
    sp40 = (temp_ft0 * temp_fv0_2) - (temp_fv1_2 * sp20);
    sp48 = temp_ft1;
    sp50 = (M2C_FIELD(arg2, f32 *, 0x64) * temp_fv0_2) - (M2C_FIELD(arg2, f32 *, 0x6C) * sp20);
    temp_ft0_2 = (M2C_FIELD(arg2, f32 *, 0x64) * sp20) + (M2C_FIELD(arg2, f32 *, 0x6C) * temp_fv0_2);
    sp58 = temp_ft0_2;
    if ((temp_ft0_2 < -0.00001f) || (temp_ft0_2 > 0.00001f)) {
        if (!(temp_ft0_2 > 0.0f)) {
            var_fv0 = temp_fs2 - temp_ft1;
            sp68 = temp_fs2;
        } else {
            var_fv0 = -(temp_fs2 + temp_ft1);
            sp68 = -temp_fs2;
        }
        temp_fv0_3 = sp40 + ((var_fv0 / temp_ft0_2) * sp50);
        sp60 = temp_fv0_3;
        if (temp_fv0_3 < temp_fs1) {
            temp_fs3 = -temp_fs1;
            if (temp_fs3 < temp_fv0_3) {
                M2C_FIELD(arg2, f32 *, 0x58) = (f32) ((temp_fv0_3 * sp28) + (sp68 * sp20));
                M2C_FIELD(arg2, f32 *, 0x60) = (f32) ((-sp60 * sp20) + (sp68 * sp28));
                M2C_FIELD(arg2, f32 *, 0x58) = (f32) (M2C_FIELD(arg2, f32 *, 0x58) + sp10[0]);
                temp_ft0_3 = M2C_FIELD(arg2, f32 *, 0x58) - M2C_FIELD(arg2, f32 *, 0);
                M2C_FIELD(arg2, f32 *, 0x60) = (f32) (M2C_FIELD(arg2, f32 *, 0x60) + sp10[2]);
                sp70 = temp_ft0_3;
                temp_fv1_3 = M2C_FIELD(arg2, f32 *, 0x60) - M2C_FIELD(arg2, f32 *, 8);
                sp78 = temp_fv1_3;
                if (((temp_ft0_3 * M2C_FIELD(arg2, f32 *, 0x64)) < 0.0f) || (var_fv0_2 = temp_ft0_3, ((temp_fv1_3 * M2C_FIELD(arg2, f32 *, 0x6C)) < 0.0f))) {
                    goto block_11;
                }
                if (var_fv0_2 < 0.0f) {
                    var_fv0_2 = -var_fv0_2;
                }
                var_ft1 = temp_fv1_3;
                sp70 = var_fv0_2;
                if (var_ft1 < 0.0f) {
                    var_ft1 = -var_ft1;
                }
                temp_fa0 = (var_fv0_2 * var_fv0_2) + (var_ft1 * var_ft1);
                var_ft0 = sqrtf(temp_fa0);
                sp78 = var_ft1;
                if (var_ft0 != var_ft0) {
                    var_ft0 = func_80073A30(temp_fa0);
                }
                temp_fv1_4 = M2C_FIELD(arg2, f32 *, 4) + (var_ft0 * M2C_FIELD(arg2, f32 *, 0x68));
                var_v1 = 1;
                M2C_FIELD(arg2, f32 *, 0x5C) = temp_fv1_4;
                if (!(temp_fs4 < temp_fv1_4)) {
                    var_v1 = 0;
                }
                temp_a0 = (arg3 & 0xFF) != 0;
                if (var_v1 & temp_a0) {
                    temp_fv1_5 = M2C_FIELD(arg2, f32 *, 0x68);
                    if ((temp_fv1_5 < 0.0f) && (temp_ft0_4 = (temp_fs4 - M2C_FIELD(arg2, f32 *, 4)) / temp_fv1_5, temp_ft1_2 = sp40 + (temp_ft0_4 * sp50), sp60 = temp_ft1_2, (temp_fs3 < temp_ft1_2)) && (temp_ft1_2 < temp_fs1) && (temp_ft0_5 = sp48 + (temp_ft0_4 * sp58), sp68 = temp_ft0_5, (-temp_fs2 < temp_ft0_5)) && (temp_ft0_5 < temp_fs2)) {
                        M2C_FIELD(arg2, f32 *, 0x58) = (f32) ((temp_ft1_2 * sp28) + (temp_ft0_5 * sp20));
                        M2C_FIELD(arg2, f32 *, 0x60) = (f32) ((-sp60 * sp20) + (sp68 * sp28));
                        M2C_FIELD(arg2, f32 *, 0x58) = (f32) (M2C_FIELD(arg2, f32 *, 0x58) + sp10[0]);
                        var_ft0_2 = M2C_FIELD(arg2, f32 *, 0x58) - M2C_FIELD(arg2, f32 *, 0);
                        M2C_FIELD(arg2, f32 *, 0x60) = (f32) (M2C_FIELD(arg2, f32 *, 0x60) + sp10[2]);
                        if (var_ft0_2 < 0.0f) {
                            var_ft0_2 = -var_ft0_2;
                        }
                        sp70 = var_ft0_2;
                        var_fv1 = M2C_FIELD(arg2, f32 *, 0x60) - M2C_FIELD(arg2, f32 *, 8);
                        if (var_fv1 < 0.0f) {
                            var_fv1 = -var_fv1;
                        }
                        sp78 = var_fv1;
                        M2C_FIELD(arg2, f32 *, 0x5C) = temp_fs4;
                    } else {
                        goto block_44;
                    }
                } else {
                    var_v0 = 1;
                    if (!(temp_fv1_4 < temp_fs5)) {
                        var_v0 = 0;
                    }
                    if (var_v0 & temp_a0) {
                        temp_fv1_6 = M2C_FIELD(arg2, f32 *, 0x68);
                        if ((temp_fv1_6 > 0.0f) && (temp_ft0_6 = (temp_fs5 - M2C_FIELD(arg2, f32 *, 4)) / temp_fv1_6, temp_ft1_3 = sp40 + (temp_ft0_6 * sp50), sp60 = temp_ft1_3, (temp_fs3 < temp_ft1_3)) && (temp_ft1_3 < temp_fs1) && (temp_ft0_7 = sp48 + (temp_ft0_6 * sp58), sp68 = temp_ft0_7, (-temp_fs2 < temp_ft0_7)) && (temp_ft0_7 < temp_fs2)) {
                            M2C_FIELD(arg2, f32 *, 0x58) = (f32) ((temp_ft1_3 * sp28) + (temp_ft0_7 * sp20));
                            M2C_FIELD(arg2, f32 *, 0x60) = (f32) ((-sp60 * sp20) + (sp68 * sp28));
                            M2C_FIELD(arg2, f32 *, 0x58) = (f32) (M2C_FIELD(arg2, f32 *, 0x58) + sp10[0]);
                            var_ft0_3 = M2C_FIELD(arg2, f32 *, 0x58) - M2C_FIELD(arg2, f32 *, 0);
                            M2C_FIELD(arg2, f32 *, 0x60) = (f32) (M2C_FIELD(arg2, f32 *, 0x60) + sp10[2]);
                            if (var_ft0_3 < 0.0f) {
                                var_ft0_3 = -var_ft0_3;
                            }
                            sp70 = var_ft0_3;
                            var_fv1_2 = M2C_FIELD(arg2, f32 *, 0x60) - M2C_FIELD(arg2, f32 *, 8);
                            if (var_fv1_2 < 0.0f) {
                                var_fv1_2 = -var_fv1_2;
                            }
                            sp78 = var_fv1_2;
                            M2C_FIELD(arg2, f32 *, 0x5C) = temp_fs5;
                        } else {
block_44:
                            sp70 = -1.0f;
                        }
                    }
                }
                sp90 = (sp80 * sp28) - (sp88 * sp20);
                sp98 = (sp80 * sp20) + (sp88 * sp28);
                var_v0_2 = (M2C_FIELD(temp_s1, u8 *, 0x1D) & 0xF0) | 9;
                goto block_89;
            }
        }
        goto block_46;
    }
block_46:
    if ((sp50 < -0.00001f) || (sp50 > 0.00001f)) {
        if (sp50 > 0.0f) {
            var_fv0_3 = -(temp_fs1 + sp40);
            sp60 = -temp_fs1;
        } else {
            var_fv0_3 = temp_fs1 - sp40;
            sp60 = temp_fs1;
        }
        temp_ft0_8 = sp48 + ((var_fv0_3 / sp50) * sp58);
        sp68 = temp_ft0_8;
        if (temp_ft0_8 < temp_fs2) {
            temp_fs3_2 = -temp_fs2;
            if (temp_fs3_2 < temp_ft0_8) {
                M2C_FIELD(arg2, f32 *, 0x58) = (f32) ((sp60 * sp28) + (temp_ft0_8 * sp20));
                M2C_FIELD(arg2, f32 *, 0x60) = (f32) ((-sp60 * sp20) + (sp68 * sp28));
                M2C_FIELD(arg2, f32 *, 0x58) = (f32) (M2C_FIELD(arg2, f32 *, 0x58) + sp10[0]);
                temp_ft0_9 = M2C_FIELD(arg2, f32 *, 0x58) - M2C_FIELD(arg2, f32 *, 0);
                M2C_FIELD(arg2, f32 *, 0x60) = (f32) (M2C_FIELD(arg2, f32 *, 0x60) + sp10[2]);
                sp70 = temp_ft0_9;
                temp_fv1_7 = M2C_FIELD(arg2, f32 *, 0x60) - M2C_FIELD(arg2, f32 *, 8);
                sp78 = temp_fv1_7;
                if (!((temp_ft0_9 * M2C_FIELD(arg2, f32 *, 0x64)) < 0.0f) && (var_fv0_4 = temp_ft0_9, !((temp_fv1_7 * M2C_FIELD(arg2, f32 *, 0x6C)) < 0.0f))) {
                    if (var_fv0_4 < 0.0f) {
                        var_fv0_4 = -var_fv0_4;
                    }
                    var_ft1_2 = temp_fv1_7;
                    sp70 = var_fv0_4;
                    if (var_ft1_2 < 0.0f) {
                        var_ft1_2 = -var_ft1_2;
                    }
                    temp_fa0_2 = (var_fv0_4 * var_fv0_4) + (var_ft1_2 * var_ft1_2);
                    var_ft0_4 = sqrtf(temp_fa0_2);
                    sp78 = var_ft1_2;
                    if (var_ft0_4 != var_ft0_4) {
                        var_ft0_4 = func_80073A30(temp_fa0_2);
                    }
                    temp_fv1_8 = M2C_FIELD(arg2, f32 *, 4) + (var_ft0_4 * M2C_FIELD(arg2, f32 *, 0x68));
                    var_v1_2 = 1;
                    M2C_FIELD(arg2, f32 *, 0x5C) = temp_fv1_8;
                    if (!(temp_fs4 < temp_fv1_8)) {
                        var_v1_2 = 0;
                    }
                    temp_a0_2 = (arg3 & 0xFF) != 0;
                    if (var_v1_2 & temp_a0_2) {
                        temp_fv1_9 = M2C_FIELD(arg2, f32 *, 0x68);
                        if ((temp_fv1_9 < 0.0f) && (temp_ft0_10 = (temp_fs4 - M2C_FIELD(arg2, f32 *, 4)) / temp_fv1_9, temp_ft1_4 = sp40 + (temp_ft0_10 * sp50), sp60 = temp_ft1_4, (-temp_fs1 < temp_ft1_4)) && (temp_ft1_4 < temp_fs1) && (temp_ft0_11 = sp48 + (temp_ft0_10 * sp58), sp68 = temp_ft0_11, (temp_fs3_2 < temp_ft0_11)) && (temp_ft0_11 < temp_fs2)) {
                            M2C_FIELD(arg2, f32 *, 0x58) = (f32) ((temp_ft1_4 * sp28) + (temp_ft0_11 * sp20));
                            M2C_FIELD(arg2, f32 *, 0x60) = (f32) ((-sp60 * sp20) + (sp68 * sp28));
                            M2C_FIELD(arg2, f32 *, 0x58) = (f32) (M2C_FIELD(arg2, f32 *, 0x58) + sp10[0]);
                            var_ft0_5 = M2C_FIELD(arg2, f32 *, 0x58) - M2C_FIELD(arg2, f32 *, 0);
                            M2C_FIELD(arg2, f32 *, 0x60) = (f32) (M2C_FIELD(arg2, f32 *, 0x60) + sp10[2]);
                            if (var_ft0_5 < 0.0f) {
                                var_ft0_5 = -var_ft0_5;
                            }
                            sp70 = var_ft0_5;
                            var_fv1_3 = M2C_FIELD(arg2, f32 *, 0x60) - M2C_FIELD(arg2, f32 *, 8);
                            if (var_fv1_3 < 0.0f) {
                                var_fv1_3 = -var_fv1_3;
                            }
                            sp78 = var_fv1_3;
                            M2C_FIELD(arg2, f32 *, 0x5C) = temp_fs4;
                        } else {
                            goto block_87;
                        }
                    } else {
                        var_v0_3 = 1;
                        if (!(temp_fv1_8 < temp_fs5)) {
                            var_v0_3 = 0;
                        }
                        if (var_v0_3 & temp_a0_2) {
                            temp_fv1_10 = M2C_FIELD(arg2, f32 *, 0x68);
                            if ((temp_fv1_10 > 0.0f) && (temp_ft0_12 = (temp_fs5 - M2C_FIELD(arg2, f32 *, 4)) / temp_fv1_10, temp_ft1_5 = sp40 + (temp_ft0_12 * sp50), sp60 = temp_ft1_5, (-temp_fs1 < temp_ft1_5)) && (temp_ft1_5 < temp_fs1) && (temp_ft0_13 = sp48 + (temp_ft0_12 * sp58), sp68 = temp_ft0_13, (temp_fs3_2 < temp_ft0_13)) && (temp_ft0_13 < temp_fs2)) {
                                M2C_FIELD(arg2, f32 *, 0x58) = (f32) ((temp_ft1_5 * sp28) + (temp_ft0_13 * sp20));
                                M2C_FIELD(arg2, f32 *, 0x60) = (f32) ((-sp60 * sp20) + (sp68 * sp28));
                                M2C_FIELD(arg2, f32 *, 0x58) = (f32) (M2C_FIELD(arg2, f32 *, 0x58) + sp10[0]);
                                var_ft0_6 = M2C_FIELD(arg2, f32 *, 0x58) - M2C_FIELD(arg2, f32 *, 0);
                                M2C_FIELD(arg2, f32 *, 0x60) = (f32) (M2C_FIELD(arg2, f32 *, 0x60) + sp10[2]);
                                if (var_ft0_6 < 0.0f) {
                                    var_ft0_6 = -var_ft0_6;
                                }
                                sp70 = var_ft0_6;
                                var_fv1_4 = M2C_FIELD(arg2, f32 *, 0x60) - M2C_FIELD(arg2, f32 *, 8);
                                if (var_fv1_4 < 0.0f) {
                                    var_fv1_4 = -var_fv1_4;
                                }
                                sp78 = var_fv1_4;
                                M2C_FIELD(arg2, f32 *, 0x5C) = temp_fs5;
                            } else {
block_87:
                                sp70 = -1.0f;
                            }
                        }
                    }
                    sp90 = (sp80 * sp28) - (sp88 * sp20);
                    sp98 = (sp80 * sp20) + (sp88 * sp28);
                    var_v0_2 = (M2C_FIELD(temp_s1, u8 *, 0x1D) & 0xF0) | 8;
block_89:
                    M2C_FIELD(arg2, s16 *, 0x80) = var_v0_2;
                    M2C_FIELD(arg2, f32 *, 0x58) = (f32) (sp60 + sp90);
                    M2C_FIELD(arg2, f32 *, 0x60) = (f32) (sp68 + sp98);
                } else {
block_11:
                    sp70 = -1.0f;
                }
            }
        }
    }
    M2C_FIELD(arg0, f32 *, 0) = sp70;
    M2C_FIELD(arg0, s32 *, 4) = sp74;
    M2C_FIELD(arg0, f32 *, 8) = sp78;
    return arg0;
}
