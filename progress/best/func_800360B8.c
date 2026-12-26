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
s32 func_8006C364(void); /* matched callee */
void guNormalize(f32 *, f32 *, f32 *); /* matched callee */
s32 guRandom(void); /* matched callee */
M2C_UNK func_80030490(); /* extern */
s32 func_800344B8(s16, s16, s16, s16);              /* extern */
s32 func_800345A8(s16, s16);                        /* extern */
M2C_UNK func_800378B8(void **, u16 *);              /* extern */
M2C_UNK func_80062AD8(u16 *, M2C_UNK);              /* extern */
s32 func_8006395C(s16);                             /* extern */
f32 func_800672E0(f32);                             /* extern */
f32 func_80073A30(f32);                             /* extern */
extern s32 D_80000300;
extern f64 D_800919F8;
extern f64 D_80091A00;
extern f64 D_80091A08;
extern f64 D_80091A10;
extern f64 D_80091A18;
extern f64 D_80091A20;
extern s32 D_80093D00;
extern u16 *D_80093D04;
extern s32 D_80093D10;
extern s32 D_80093D14;
extern s32 D_80093D18;
extern s32 D_80093D1C;
extern u8 D_80093D20;

void func_800360B8(void **arg0) {
    f32 sp28[3];
    f32 sp38[3];
    u16 sp48[3];
    f32 sp50;
    f32 sp54;
    f32 sp58;
    u16 sp60[3];
    u16 sp68[3];
    s8 sp70[3];
    s16 sp78[3];
    u16 sp80[3];
    u16 sp88[3];
    u16 sp90[3];
    void *sp98;
    void **spA4;
    s32 spAC;
    u16 *spB4;
    u16 *spBC;
    u16 *spCC;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa0_5;
    f32 temp_fa0_6;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs2_3;
    f32 temp_fs2_4;
    f32 temp_fs2_5;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft1_5;
    f32 temp_ft1_6;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fs0_3;
    f32 var_fs0_4;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs3;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    s16 *var_v0_3;
    s16 temp_a1_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_t1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_v0;
    s32 var_v0_2;
    u16 *var_s1;
    u16 *var_s4;
    u32 temp_a1;
    u32 temp_a1_3;
    u32 temp_a1_4;
    u8 temp_v0;
    u8 temp_v1_3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v1;
    void *temp_v1_2;

    var_s4 = D_80093D04;
    spA4 = arg0;
    D_80093D1C = 0;
    sp98 = *arg0;
    if (D_80093D20 != 0) {
        var_v0 = D_80093D10;
    } else {
        var_v0 = D_80093D14;
    }
    D_80093D18 = var_v0;
    temp_v1 = sp98;
    spAC = 0;
    sp98 = temp_v1 + 8;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xBC003006;
    M2C_FIELD(temp_v1, s32 *, 4) = (s32) D_80093D18;
    if (D_80093D00 > 0) {
        spB4 = sp48;
        var_s1 = var_s4 + 0xA;
        spBC = sp60;
        spCC = var_s4 + 0xC;
        do {
            if (M2C_FIELD(var_s1, s8 *, 0x1F) == 1) {
                temp_v0 = M2C_FIELD(var_s1, u8 *, 0x13);
                switch (temp_v0) {
                case 30:
                    temp_v1_2 = M2C_FIELD(var_s1, M2C_UNK **, 0xE);
                    if (M2C_FIELD(temp_v1_2, u8 *, 0x12) == 0) {
                        temp_a0 = M2C_FIELD(temp_v1_2, M2C_UNK **, 4);
                        sp28[0] = (f32) ((s32) (M2C_FIELD(temp_a0, s16 *, 0x36) + M2C_FIELD(temp_a0, s16 *, 0x3C)) / 2);
                        sp28[1] = (f32) ((s32) (M2C_FIELD(temp_a0, s16 *, 0x38) + M2C_FIELD(temp_a0, s16 *, 0x3E)) / 2);
                        sp28[2] = (f32) ((s32) (M2C_FIELD(temp_a0, s16 *, 0x3A) + M2C_FIELD(temp_a0, s16 *, 0x40)) / 2);
                        var_v0_2 = guRandom();
                    } else {
                        temp_a0_2 = M2C_FIELD(temp_v1_2, M2C_UNK **, 4);
                        sp28[0] = (f32) ((s32) (M2C_FIELD(temp_a0_2, s16 *, 4) + M2C_FIELD(temp_a0_2, s16 *, 0xA)) / 2);
                        sp28[1] = (f32) ((s32) (M2C_FIELD(temp_a0_2, s16 *, 6) + M2C_FIELD(temp_a0_2, s16 *, 0xC)) / 2);
                        sp28[2] = (f32) ((s32) (M2C_FIELD(temp_a0_2, s16 *, 8) + M2C_FIELD(temp_a0_2, s16 *, 0xE)) / 2);
                        var_v0_2 = guRandom();
                    }
                    sp38[0] = (f32) ((var_v0_2 % 200) - 0x64) / 100.0f;
                    sp38[1] = (f32) ((guRandom() % 200) - 0x64) / 100.0f;
                    sp38[2] = (f32) ((guRandom() % 200) - 0x64) / 100.0f;
                    guNormalize(sp38, &sp38[1], &sp38[2]);
                    sp48[1] = (s16) (s32) (sp28[1] + (sp38[1] * 30.0f));
                    sp48[0] = (u16) (s32) (sp28[0] + (sp38[0] * 30.0f));
                    sp48[2] = (s16) (s32) (sp28[2] + (sp38[2] * 30.0f));
                    func_80030490(0x19, 0x19, sp48, NULL, (s16 *)0xFF, (s8 *)0x42700000, 0, 1, 1);
                    break;
                case 2:
                    temp_v1_3 = M2C_FIELD(var_s1, u8 *, 0x14);
                    if (temp_v1_3 != 3) {
                        if ((s32) temp_v1_3 >= 4) {
                            if (temp_v1_3 != 7) {

                            } else if (func_800345A8((s16) M2C_FIELD(var_s4, u16 *, 0), M2C_FIELD(var_s1, s16 *, -6)) & 0xFF) {
                                var_s2 = 0x19;
                                temp_s0 = guRandom();
                                if (D_80000300 != 0) {
                                    var_s2 = 0x1E;
                                }
                                temp_a1 = func_8006C364() - M2C_FIELD(var_s1, s32 *, 6);
                                if (D_80000300 != 0) {
                                    if ((u32) (var_s2 + (temp_s0 % 30)) < temp_a1) {
                                        goto block_55;
                                    }
                                } else if ((u32) (var_s2 + (temp_s0 % 25)) < temp_a1) {
block_55:
                                    M2C_FIELD(var_s1, s32 *, 6) = func_8006C364();
                                    sp48[0] = M2C_UNALIGNED32(M2C_FIELD(var_s4, u16 *, 0));
                                    sp48[2] = M2C_FIELD(var_s4, s16 *, 4);
                                    sp48[0] = (sp48[0] + 0x64) - (guRandom() % 200);
                                    sp48[2] = ((u16) sp48[2] + 0x64) - (guRandom() % 200);
                                    temp_a1_2 = M2C_FIELD(var_s1, s16 *, 0xC);
                                    if (D_80000300 != 0) {
                                        func_80030490(temp_a1_2, temp_a1_2, spB4, spCC, (s16 *)0x258, (s8 *)6);
                                    } else {
                                        func_80030490(temp_a1_2, temp_a1_2, spB4, spCC, (s16 *)0x1F4, (s8 *)6);
                                    }
                                }
                            }
                        } else if (temp_v1_3 != 0) {

                        } else if (func_800345A8((s16) M2C_FIELD(var_s4, u16 *, 0), M2C_FIELD(var_s1, s16 *, -6)) & 0xFF) {
                            var_s2_2 = 0x96;
                            temp_s0_2 = guRandom();
                            if (D_80000300 != 0) {
                                var_s2_2 = 0xB4;
                            }
                            temp_a1_3 = func_8006C364() - M2C_FIELD(var_s1, s32 *, 6);
                            if (D_80000300 != 0) {
                                if ((u32) (var_s2_2 + (temp_s0_2 % 60)) < temp_a1_3) {
                                    goto block_27;
                                }
                            } else if ((u32) (var_s2_2 + (temp_s0_2 % 50)) < temp_a1_3) {
block_27:
                                if ((M2C_FIELD(var_s1, s16 *, 0x1A) * 3) < 0x100) {

                                }
                                if (D_80000300 != 0) {
                                    func_80030490(0x22, 0x22, var_s4, spCC, (s16 *)0x4B0, (s8 *) (s8) M2C_FIELD(var_s1, u8 *, 0x14));
                                } else {
                                    var_v0_3 = (s16 *)0x3E8;
                                    goto block_46;
                                }
                                goto block_47;
                            }
                        }
                    } else if (func_800345A8((s16) M2C_FIELD(var_s4, u16 *, 0), M2C_FIELD(var_s1, s16 *, -6)) & 0xFF) {
                        var_s2_3 = 0x64;
                        temp_s0_3 = guRandom();
                        if (D_80000300 != 0) {
                            var_s2_3 = 0x78;
                        }
                        temp_a1_4 = func_8006C364() - M2C_FIELD(var_s1, s32 *, 6);
                        if (D_80000300 != 0) {
                            if ((u32) (var_s2_3 + (temp_s0_3 % 120)) < temp_a1_4) {
                                goto block_40;
                            }
                        } else if ((u32) (var_s2_3 + (temp_s0_3 % 100)) < temp_a1_4) {
block_40:
                            if ((M2C_FIELD(var_s1, s16 *, 0x1A) * 0xA) < 0x100) {

                            }
                            if (D_80000300 != 0) {
                                func_80030490(0x22, 0x22, var_s4, spCC, (s16 *)0x258, (s8 *) (s8) M2C_FIELD(var_s1, u8 *, 0x14));
                            } else {
                                var_v0_3 = (s16 *)0x1F4;
block_46:
                                func_80030490(0x22, 0x22, var_s4, spCC, var_v0_3, (s8 *) (s8) M2C_FIELD(var_s1, u8 *, 0x14));
                            }
block_47:
                            M2C_FIELD(var_s1, s32 *, 6) = func_8006C364();
                        }
                    }
                    break;
                case 45:
                    temp_fv1 = (f32) (M2C_FIELD(var_s1, s16 *, -4) - (s16) M2C_FIELD(var_s4, u16 *, 0));
                    sp50 = temp_fv1;
                    temp_fv0 = (f32) (M2C_FIELD(var_s1, s16 *, -2) - M2C_FIELD(var_s1, s16 *, -8));
                    sp54 = temp_fv0;
                    temp_ft1 = (f32) ((s16) M2C_FIELD(var_s1, u16 *, 0) - M2C_FIELD(var_s1, s16 *, -6));
                    temp_fa0 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0) + (temp_ft1 * temp_ft1);
                    var_fv0 = sqrtf(temp_fa0);
                    sp58 = temp_ft1;
                    if (var_fv0 != var_fv0) {
                        var_fv0 = func_80073A30(temp_fa0);
                    }
                    if (!(D_800919F8 < (f64) var_fv0)) {
                        M2C_FIELD(var_s1, s8 *, 0x1F) = 0;
                    } else {
                        var_fs0 = 0.0f;
                        temp_fs2 = var_fv0 / 10.0f;
                        sp50 /= var_fv0;
                        sp54 /= var_fv0;
                        sp58 /= var_fv0;
                        if (var_fv0 > 0.0f) {
                            do {
                                sp60[0] = (u16) (s32) ((f32) (s16) M2C_FIELD(var_s4, u16 *, 0) + (var_fs0 * sp50));
                                sp60[1] = (s16) (s32) ((f32) M2C_FIELD(var_s1, s16 *, -8) + (var_fs0 * sp54));
                                sp60[2] = (s16) (s32) ((f32) M2C_FIELD(var_s1, s16 *, -6) + (var_fs0 * sp58));
                                if (D_80000300 != 0) {
                                    var_fs0 += temp_fs2;
                                    func_80030490(0x23, 0x23, spBC, spCC, (s16 *)0x258, (s8 *)6);
                                } else {
                                    var_fs0 += temp_fs2;
                                    func_80030490(0x23, 0x23, spBC, spCC, (s16 *)0x1F4, (s8 *)6);
                                }
                            } while (var_fs0 < var_fv0);
                            M2C_FIELD(var_s1, s8 *, 0x1F) = 0;
                        } else {
block_130:
                            M2C_FIELD(var_s1, s8 *, 0x1F) = 0;
                        }
                    }
                    break;
                case 31:
                    temp_fv1_2 = (f32) (M2C_FIELD(var_s1, s16 *, -4) - (s16) M2C_FIELD(var_s4, u16 *, 0));
                    sp50 = temp_fv1_2;
                    temp_fv0_2 = (f32) (M2C_FIELD(var_s1, s16 *, -2) - M2C_FIELD(var_s1, s16 *, -8));
                    sp54 = temp_fv0_2;
                    temp_ft1_2 = (f32) ((s16) M2C_FIELD(var_s1, u16 *, 0) - M2C_FIELD(var_s1, s16 *, -6));
                    temp_fa0_2 = (temp_fv1_2 * temp_fv1_2) + (temp_fv0_2 * temp_fv0_2) + (temp_ft1_2 * temp_ft1_2);
                    var_fv0_2 = sqrtf(temp_fa0_2);
                    sp58 = temp_ft1_2;
                    if (var_fv0_2 != var_fv0_2) {
                        var_fv0_2 = func_80073A30(temp_fa0_2);
                    }
                    if (!(D_80091A00 < (f64) var_fv0_2)) {
                        M2C_FIELD(var_s1, s8 *, 0x1F) = 0;
                    } else {
                        var_fs0_2 = 0.0f;
                        temp_fs2_2 = var_fv0_2 / 10.0f;
                        sp50 /= var_fv0_2;
                        sp54 /= var_fv0_2;
                        sp58 /= var_fv0_2;
                        if (var_fv0_2 > 0.0f) {
                            do {
                                sp68[0] = (u16) (s32) ((f32) (s16) M2C_FIELD(var_s4, u16 *, 0) + (var_fs0_2 * sp50));
                                sp68[1] = (s16) (s32) ((f32) M2C_FIELD(var_s1, s16 *, -8) + (var_fs0_2 * sp54));
                                sp68[2] = (s16) (s32) ((f32) M2C_FIELD(var_s1, s16 *, -6) + (var_fs0_2 * sp58));
                                if (D_80000300 != 0) {
                                    var_fs0_2 += temp_fs2_2;
                                    func_80030490(0x19, 0x19, sp68, spCC, (s16 *)0xF, (s8 *)7);
                                } else {
                                    var_fs0_2 += temp_fs2_2;
                                    func_80030490(0x19, 0x19, sp68, spCC, (s16 *)0xC, (s8 *)7);
                                }
                            } while (var_fs0_2 < var_fv0_2);
                            M2C_FIELD(var_s1, s8 *, 0x1F) = 0;
                        } else {
                            goto block_130;
                        }
                    }
                    break;
                case 33:
                    temp_fv1_3 = (f32) (M2C_FIELD(var_s1, s16 *, -4) - (s16) M2C_FIELD(var_s4, u16 *, 0));
                    sp50 = temp_fv1_3;
                    temp_fv0_3 = (f32) (M2C_FIELD(var_s1, s16 *, -2) - M2C_FIELD(var_s1, s16 *, -8));
                    sp54 = temp_fv0_3;
                    temp_ft1_3 = (f32) ((s16) M2C_FIELD(var_s1, u16 *, 0) - M2C_FIELD(var_s1, s16 *, -6));
                    temp_fa0_3 = (temp_fv1_3 * temp_fv1_3) + (temp_fv0_3 * temp_fv0_3) + (temp_ft1_3 * temp_ft1_3);
                    var_fv0_3 = sqrtf(temp_fa0_3);
                    sp58 = temp_ft1_3;
                    if (var_fv0_3 != var_fv0_3) {
                        var_fv0_3 = func_80073A30(temp_fa0_3);
                    }
                    if (!(D_80091A08 < (f64) var_fv0_3)) {
                        M2C_FIELD(var_s1, s8 *, 0x1F) = 0;
                    } else {
                        temp_ft0 = sp54 / var_fv0_3;
                        var_fs3 = 0.0f;
                        var_fs2 = 0.0f;
                        temp_fs5 = var_fv0_3 / 30.0f;
                        sp50 /= var_fv0_3;
                        sp54 = temp_ft0;
                        sp58 /= var_fv0_3;
                        if (var_fv0_3 > 0.0f) {
                            do {
                                sp70[0] = (guRandom() % 100) - 0x65;
                                sp70[1] = guRandom() % 100;
                                sp70[2] = guRandom() % 100;
                                temp_fs0 = (f32) (s16) (s32) (30.0f / (1.0f - (temp_ft0 * temp_ft0)));
                                temp_fs1 = temp_fs0 * func_800671E0(var_fs3);
                                temp_fs0_2 = temp_fs0 * func_800672E0(var_fs3);
                                temp_fa1 = var_fs2 * sp50;
                                sp78[0] = (s16) (s32) ((f32) (s16) M2C_FIELD(var_s4, u16 *, 0) + (temp_fs1 * -sp58) + (temp_fs0_2 * sp50 * sp54) + temp_fa1);
                                sp78[1] = (s16) (s32) ((f32) M2C_FIELD(var_s1, s16 *, -8) + (temp_fs0_2 * ((sp54 * sp54) - 1.0f)) + (var_fs2 * sp54));
                                sp78[2] = (s16) (s32) ((f32) M2C_FIELD(var_s1, s16 *, -6) + (temp_fs1 * sp50) + (temp_fs0_2 * sp54 * sp58) + (var_fs2 * sp58));
                                if (D_80000300 != 0) {
                                    var_fs2 += temp_fs5;
                                    func_80030490(M2C_BITWISE(s16, sp50), M2C_BITWISE(s16, temp_fa1), (u16 *)0x23, (u16 *)0x23, sp78, sp70, 0x3C, 4);
                                } else {
                                    var_fs2 += temp_fs5;
                                    func_80030490(M2C_BITWISE(s16, sp50), M2C_BITWISE(s16, temp_fa1), (u16 *)0x23, (u16 *)0x23, sp78, sp70, 0x32, 4);
                                }
                                var_fs3 += 0.62831855f;
                            } while (var_fs2 < var_fv0_3);
                            M2C_FIELD(var_s1, s8 *, 0x1F) = 0;
                        } else {
                            goto block_130;
                        }
                    }
                    break;
                case 32:
                    temp_fv1_4 = (f32) (M2C_FIELD(var_s1, s16 *, -4) - (s16) M2C_FIELD(var_s4, u16 *, 0));
                    sp50 = temp_fv1_4;
                    temp_fv0_4 = (f32) (M2C_FIELD(var_s1, s16 *, -2) - M2C_FIELD(var_s1, s16 *, -8));
                    sp54 = temp_fv0_4;
                    temp_ft1_4 = (f32) ((s16) M2C_FIELD(var_s1, u16 *, 0) - M2C_FIELD(var_s1, s16 *, -6));
                    temp_fa0_4 = (temp_fv1_4 * temp_fv1_4) + (temp_fv0_4 * temp_fv0_4) + (temp_ft1_4 * temp_ft1_4);
                    var_fv0_4 = sqrtf(temp_fa0_4);
                    sp58 = temp_ft1_4;
                    if (var_fv0_4 != var_fv0_4) {
                        var_fv0_4 = func_80073A30(temp_fa0_4);
                    }
                    if (!(D_80091A10 < (f64) var_fv0_4)) {
                        M2C_FIELD(var_s1, s8 *, 0x1F) = 0;
                    } else {
                        var_fs0_3 = 0.0f;
                        temp_fs2_3 = var_fv0_4 / 10.0f;
                        sp50 /= var_fv0_4;
                        sp54 /= var_fv0_4;
                        sp58 /= var_fv0_4;
                        if (var_fv0_4 > 0.0f) {
                            do {
                                sp80[0] = (u16) (s32) ((f32) (s16) M2C_FIELD(var_s4, u16 *, 0) + (var_fs0_3 * sp50));
                                sp80[1] = (s16) (s32) ((f32) M2C_FIELD(var_s1, s16 *, -8) + (var_fs0_3 * sp54));
                                sp80[2] = (s16) (s32) ((f32) M2C_FIELD(var_s1, s16 *, -6) + (var_fs0_3 * sp58));
                                if (D_80000300 != 0) {
                                    var_fs0_3 += temp_fs2_3;
                                    func_80030490(0x23, 0x23, sp80, spCC, (s16 *)0x78, (s8 *)4);
                                } else {
                                    var_fs0_3 += temp_fs2_3;
                                    func_80030490(0x23, 0x23, sp80, spCC, (s16 *)0x64, (s8 *)4);
                                }
                            } while (var_fs0_3 < var_fv0_4);
                            M2C_FIELD(var_s1, s8 *, 0x1F) = 0;
                        } else {
                            goto block_130;
                        }
                    }
                    break;
                case 34:
                    temp_fv1_5 = (f32) (M2C_FIELD(var_s1, s16 *, -4) - (s16) M2C_FIELD(var_s4, u16 *, 0));
                    sp50 = temp_fv1_5;
                    temp_fv0_5 = (f32) (M2C_FIELD(var_s1, s16 *, -2) - M2C_FIELD(var_s1, s16 *, -8));
                    sp54 = temp_fv0_5;
                    temp_ft1_5 = (f32) ((s16) M2C_FIELD(var_s1, u16 *, 0) - M2C_FIELD(var_s1, s16 *, -6));
                    temp_fa0_5 = (temp_fv1_5 * temp_fv1_5) + (temp_fv0_5 * temp_fv0_5) + (temp_ft1_5 * temp_ft1_5);
                    var_fv0_5 = sqrtf(temp_fa0_5);
                    sp58 = temp_ft1_5;
                    if (var_fv0_5 != var_fv0_5) {
                        var_fv0_5 = func_80073A30(temp_fa0_5);
                    }
                    if (!(D_80091A18 < (f64) var_fv0_5)) {
                        M2C_FIELD(var_s1, s8 *, 0x1F) = 0;
                    } else {
                        var_fs0_4 = 0.0f;
                        temp_fs2_4 = var_fv0_5 / 10.0f;
                        sp50 /= var_fv0_5;
                        sp54 /= var_fv0_5;
                        sp58 /= var_fv0_5;
                        if (var_fv0_5 > 0.0f) {
                            do {
                                sp88[0] = (u16) (s32) ((f32) (s16) M2C_FIELD(var_s4, u16 *, 0) + (var_fs0_4 * sp50));
                                sp88[1] = (s16) (s32) ((f32) M2C_FIELD(var_s1, s16 *, -8) + (var_fs0_4 * sp54));
                                sp88[2] = (s16) (s32) ((f32) M2C_FIELD(var_s1, s16 *, -6) + (var_fs0_4 * sp58));
                                if (D_80000300 != 0) {
                                    var_fs0_4 += temp_fs2_4;
                                    func_80030490(0x23, 0x23, sp88, spCC, (s16 *)0x3C, (s8 *)4);
                                } else {
                                    var_fs0_4 += temp_fs2_4;
                                    func_80030490(0x23, 0x23, sp88, spCC, (s16 *)0x32, (s8 *)4);
                                }
                            } while (var_fs0_4 < var_fv0_5);
                            M2C_FIELD(var_s1, s8 *, 0x1F) = 0;
                        } else {
                            goto block_130;
                        }
                    }
                    break;
                case 35:
                    temp_fv1_6 = (f32) (M2C_FIELD(var_s1, s16 *, -4) - (s16) M2C_FIELD(var_s4, u16 *, 0));
                    sp50 = temp_fv1_6;
                    temp_fv0_6 = (f32) (M2C_FIELD(var_s1, s16 *, -2) - M2C_FIELD(var_s1, s16 *, -8));
                    sp54 = temp_fv0_6;
                    temp_ft1_6 = (f32) ((s16) M2C_FIELD(var_s1, u16 *, 0) - M2C_FIELD(var_s1, s16 *, -6));
                    temp_fa0_6 = (temp_fv1_6 * temp_fv1_6) + (temp_fv0_6 * temp_fv0_6) + (temp_ft1_6 * temp_ft1_6);
                    var_fv0_6 = sqrtf(temp_fa0_6);
                    sp58 = temp_ft1_6;
                    if (var_fv0_6 != var_fv0_6) {
                        var_fv0_6 = func_80073A30(temp_fa0_6);
                    }
                    if (!(D_80091A20 < (f64) var_fv0_6)) {
                        M2C_FIELD(var_s1, s8 *, 0x1F) = 0;
                    } else {
                        var_fs1 = 0.0f;
                        temp_fs2_5 = var_fv0_6 / 10.0f;
                        sp50 /= var_fv0_6;
                        sp54 /= var_fv0_6;
                        sp58 /= var_fv0_6;
                        if (var_fv0_6 > 0.0f) {
                            do {
                                sp90[0] = (u16) M2C_FIELD(var_s1, s16 *, -4);
                                sp90[1] = (u16) M2C_FIELD(var_s1, s16 *, -2);
                                sp90[2] = M2C_FIELD(var_s1, u16 *, 0);
                                if (D_80000300 != 0) {
                                    var_fs1 += temp_fs2_5;
                                    func_80030490(0x23, 0x23, sp90, spCC, (s16 *)0x78, (s8 *)4);
                                } else {
                                    var_fs1 += temp_fs2_5;
                                    func_80030490(0x23, 0x23, sp90, spCC, (s16 *)0x64, (s8 *)4);
                                }
                            } while (var_fs1 < var_fv0_6);
                        }
                        goto block_130;
                    }
                    break;
                case 1:
                case 5:
                case 6:
                case 13:
                    if (func_800344B8((s16) M2C_FIELD(var_s4, u16 *, 0), M2C_FIELD(var_s1, s16 *, -6), M2C_FIELD(var_s1, s16 *, -4), (s16) M2C_FIELD(var_s1, u16 *, 0)) & 0xFF) {
                        if ((func_8006395C(M2C_FIELD(var_s1, s16 *, 0xC)) & 8) || (func_8006395C(M2C_FIELD(var_s1, s16 *, 0xC)) & 2)) {
                            func_80062AD8(var_s4, 3);
                        } else {
                            func_800378B8(&sp98, var_s4);
                        }
                        M2C_FIELD(var_s1, s8 *, 0x1F) = 1;
                    }
                    break;
                case 15:
                case 20:
                case 40:
                    if (func_800344B8((s16) M2C_FIELD(var_s4, u16 *, 0), M2C_FIELD(var_s1, s16 *, -6), M2C_FIELD(var_s1, s16 *, -4), (s16) M2C_FIELD(var_s1, u16 *, 0)) & 0xFF) {
                        func_80062AD8(var_s4, 3);
                    }
                    break;
                case 10:
                    func_800378B8(&sp98, var_s4);
                    break;
                }
            }
            var_s1 += 0x2C;
            spCC += 0x2C;
            var_s4 += 0x2C;
            temp_t1 = spAC + 1;
            spAC = temp_t1;
        } while (temp_t1 < D_80093D00);
    }
    D_80093D20 ^= 1;
    *spA4 = sp98;
}
