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

s8 func_8003A560(void);
f32 func_80067D04(f32);
s32 func_8006C364(void);
s32 guRandom(void);
void guTranslateF(void *, f32, f32, f32);
M2C_UNK func_80030490(M2C_UNK, M2C_UNK, s16 *, s8 *, s32, s32);
M2C_UNK func_800306A4(void **);
s16 func_80033864(s32, s32, s32);
s16 func_80033A14(s32, s32);
M2C_UNK func_8003A4D8(s16 *, M2C_UNK);
M2C_UNK func_8003A56C(s16, s16 *, s16 *);
M2C_UNK func_80062AD8(s32, M2C_UNK);
f32 func_800671E0(f32);
f32 func_800672E0();
M2C_UNK func_80067D7C(f32 *, s32);
M2C_UNK guMtxCatF(f32 *, f32 *, f32 *);
M2C_UNK guMtxF2L(f32 *, s32);
M2C_UNK guMtxIdentF(f32 *);
M2C_UNK osWritebackDCache(void *, s32);
extern s32 D_80000300;
extern s32 D_800862F0;
extern M2C_UNK D_80087B20;
extern M2C_UNK D_80087B60;
extern M2C_UNK D_80087BB0;
extern M2C_UNK D_80087C00;
extern M2C_UNK D_80087C70;
extern f64 D_80091870;
extern f64 D_80091878;
extern f64 D_80091880;
extern f64 D_80091888;
extern s8 D_80093AE4;
extern u8 D_80093AE5;
extern void *D_80093AE8;
extern void *D_80093AEC;
extern void *D_80093AF0;
extern s32 D_80093AF4;
extern s32 D_80093AF8;

void func_8002BE60(void **arg0) {
    s32 sp58[3];
    s32 sp172;
    s32 sp174;
    f32 sp28[16];
    f32 sp68[16];
    f32 spA8[16];
    f32 spB8[16];
    f32 spC8[16];
    f32 spE8[16];
    f32 sp128[16];
    s16 sp168[3];
    s16 sp170;
    s16 sp178[3];
    s8 sp180[3];
    void **sp18C;
    void *sp194;
    s32 sp19C;
    f32 *sp1B4;
    f32 *sp1BC;
    f32 *sp1C4;
    s16 *sp1CC;
    s8 *sp1D4;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_ft1;
    f32 temp_fv0_4;
    s16 temp_a0;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 var_s0;
    s16 var_s0_2;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_ft1_2;
    s32 temp_fv0;
    s32 temp_fv0_2;
    s32 temp_fv0_3;
    s32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_t1;
    s32 temp_v0_2;
    s32 temp_v0_5;
    s32 temp_v1_2;
    s32 var_s6;
    s32 var_v0_2;
    s32 var_v0_4;
    s8 temp_t0;
    s8 temp_v0;
    s8 temp_v1;
    s8 var_v0_3;
    void *temp_s2;
    void *temp_s4;
    void *temp_s4_2;
    void *temp_s4_3;
    void *temp_s5;
    void *var_s3;
    void *var_s4;
    void *var_s5;
    void *var_v0;

    sp18C = arg0;
    temp_s5 = *arg0;
    D_80093AE4 = 0;
    if (D_80093AE5 != 0) {
        var_v0 = D_80093AE8;
    } else {
        var_v0 = D_80093AEC;
    }
    D_80093AF0 = var_v0;
    var_s5 = temp_s5 + 8;
    var_s6 = D_800862F0;
    sp19C = 0;
    D_80093AF4 = 0;
    sp194 = D_80093AF0;
    M2C_FIELD(temp_s5, s32 *, 0) = 0xBC003806;
    M2C_FIELD(temp_s5, M2C_UNK **, 4) = (void *) D_80093AF0;
    if (D_80093AF8 > 0) {
        sp1B4 = sp128;
        sp1BC = spE8;
        sp1C4 = sp68;
        sp1CC = sp178;
        var_s4 = var_s5 - 4;
        sp1D4 = sp180;
        do {
            if (M2C_FIELD(var_s6, s8 *, 0xC2) == 1) {
                temp_v0 = M2C_FIELD(var_s6, s8 *, 0xC4);
                if (temp_v0 > 0) {
                    M2C_FIELD(var_s6, s8 *, 0xC4) = (s8) (temp_v0 - 1);
                } else {
                    temp_v0_2 = (s32) M2C_FIELD(var_s6, s8 *, 0xC4);
                    temp_a3 = temp_v0_2 & 0x64;
                    if (temp_a3 != 0) {
                        func_80062AD8(var_s6, 4);
                        goto block_84;
                    }
                    if (temp_v0_2 & 0x280) {
                        temp_v1 = M2C_FIELD(var_s6, s8 *, 0xC1);
                        temp_ft1 = (f32) temp_v1;
                        M2C_FIELD(var_s6, s8 *, 0xC1) = (s8) (M2C_FIELD(var_s6, u8 *, 0xC3) + temp_v1);
                        temp_fv0 = (s32) ((f64) (M2C_FIELD(var_s6, f32 *, 0x90) * temp_ft1) * ((f64) M2C_FIELD(var_s6, f32 *, 0x8C) - ((f64) temp_v1 * D_80091870)));
                        guTranslateF(sp1B4, (f32) (s16) (s32) (M2C_FIELD(var_s6, f32 *, 0x88) * temp_ft1), (f32) (s16) temp_fv0, (f32) temp_a3);
                        guTranslateF(sp1BC, (f32) M2C_FIELD(var_s6, s16 *, 0x80), (f32) M2C_FIELD(var_s6, s16 *, 0x82), (f32) M2C_FIELD(var_s6, s16 *, 0x84));
                        func_80067D7C(sp1C4, M2C_FIELD(var_s6, s32 *, 0x94));
                        guMtxCatF(sp1B4, sp1C4, spA8);
                        guMtxCatF(spA8, sp1BC, sp28);
                        temp_ft1_2 = (s32) sp58[0];
                        temp_fv0_2 = (s32) sp58[1];
                        temp_fv0_3 = (s32) sp58[2];
                        sp178[0] = (s16) temp_ft1_2;
                        sp178[1] = (s16) temp_fv0_2;
                        sp178[2] = (s16) temp_fv0_3;
                        if (((u32) ((temp_ft1_2 + 0x55F0) & 0xFFFF) <= 0xABE0U) && ((u32) ((temp_fv0_2 + 0x55F0) & 0xFFFF) <= 0xABE0U) && ((u32) ((temp_fv0_3 + 0x55F0) & 0xFFFF) <= 0xABE0U)) {
                            if (M2C_FIELD(var_s6, u16 *, 0xC6) & 0x80) {
                                sp180[0] = (guRandom() % 100) - 0x65;
                                sp180[1] = guRandom() % 100;
                                sp180[2] = guRandom() % 100;
                                if (D_80000300 != 0) {
                                    var_v0_2 = 0x78;
                                } else {
                                    var_v0_2 = 0x64;
                                }
                                func_80030490(0x23, 0x23, sp1CC, sp1D4, var_v0_2, 4);
                            } else {
                                sp180[0] = (guRandom() % 200) + 0x37;
                                sp180[1] = (guRandom() % 200) + 0x37;
                                sp180[2] = (guRandom() % 200) + 0x37;
                                if (D_80000300 != 0) {
                                    func_80030490(0x25, 0x25, sp1CC, sp1D4, 0x78, 4);
                                } else {
                                    func_80030490(0x25, 0x25, sp1CC, sp1D4, 0x64, 4);
                                }
                            }
                            temp_fv1 = (s32) sp58[0];
                            temp_v0_3 = func_80033A14(temp_fv1, temp_fv1);
                            var_s0 = 0;
                            if (((s16) temp_fv0 + M2C_FIELD(var_s6, s16 *, 0x82)) < temp_v0_3) {
loop_24:
                                if (var_s0 < func_8003A560()) {
                                    func_8003A56C(var_s0, sp168, &sp170);
                                    if (sp172 < temp_v0_3) {
                                        var_s0 += 1;
                                    } else if (!((f32) sp168[0] <= sp58[0])) {
                                        var_s0 += 1;
                                    } else if (!(sp58[0] <= (f32) sp170)) {
                                        var_s0 += 1;
                                    } else if (!((f32) sp168[2] <= sp58[2])) {
                                        var_s0 += 1;
                                    } else {
                                        if (sp58[2] <= (f32) sp174) {
                                            sp168[0] = (s16) (s32) sp58[0];
                                            sp168[1] = temp_v0_3;
                                            sp168[2] = (s16) (s32) sp58[2];
                                            func_8003A4D8(sp168, 0xA);
                                        }
                                        var_s0 += 1;
                                    }
                                    goto loop_24;
                                }
                                goto block_83;
                            }
                            goto block_84;
                        }
                    } else {
                        if ((((D_80093AE4 != 3) | (D_80093AE4 != 4)) != 0) || (D_80093AE4 != 5)) {
                            var_s4 += 8;
                            var_s5 += 8;
                            M2C_FIELD(var_s4, s32 *, -4) = 0x06000000;
                            M2C_FIELD(var_s4, M2C_UNK **, 0) = &D_80087B20;
                        }
                        if ((M2C_FIELD(var_s6, u16 *, 0xC6) & 0x10) && (D_80093AE4 != 3)) {
                            var_s4 += 8;
                            var_s5 += 8;
                            M2C_FIELD(var_s4, s32 *, -4) = 0x06000000;
                            M2C_FIELD(var_s4, M2C_UNK **, 0) = &D_80087C70;
                            var_v0_3 = 3;
                            goto block_55;
                        }
                        if ((M2C_FIELD(var_s6, u16 *, 0xC6) & 2) && (D_80093AE4 != 4)) {
                            var_s4 += 8;
                            var_s5 += 8;
                            M2C_FIELD(var_s4, s32 *, -4) = 0x06000000;
                            M2C_FIELD(var_s4, M2C_UNK **, 0) = &D_80087C00;
                            var_v0_3 = 4;
                            goto block_55;
                        }
                        if (M2C_FIELD(var_s6, u16 *, 0xC6) & 0x100) {
                            if (D_80093AE4 != 7) {
                                var_s4 += 8;
                                var_s5 += 8;
                                M2C_FIELD(var_s4, s32 *, -4) = 0x06000000;
                                M2C_FIELD(var_s4, M2C_UNK **, 0) = &D_80087BB0;
                                var_v0_3 = 7;
                                goto block_55;
                            }
                            goto block_53;
                        }
block_53:
                        if (D_80093AE4 != 5) {
                            var_s4 += 8;
                            var_s5 += 8;
                            M2C_FIELD(var_s4, s32 *, -4) = 0x06000000;
                            M2C_FIELD(var_s4, M2C_UNK **, 0) = &D_80087B60;
                            var_v0_3 = 5;
block_55:
                            D_80093AE4 = var_v0_3;
                        }
                        temp_t0 = M2C_FIELD(var_s6, s8 *, 0xC1);
                        M2C_FIELD(var_s6, s8 *, 0xC1) = (s8) (M2C_FIELD(var_s6, u8 *, 0xC3) + temp_t0);
                        temp_s2 = sp194;
                        temp_fv1_2 = (s32) M2C_FIELD(var_s6, f32 *, 0xA0);
                        temp_a3_2 = D_80093AF4;
                        temp_a2 = -temp_fv1_2;
                        M2C_FIELD(temp_s2, s16 *, 0) = (s16) (M2C_FIELD(var_s6, u16 *, 0xAC) + temp_a2);
                        M2C_FIELD(temp_s2, s16 *, 4) = 0;
                        M2C_FIELD(temp_s2, s16 *, 8) = 0;
                        M2C_FIELD(temp_s2, s16 *, 0xA) = 0;
                        M2C_FIELD(temp_s2, s16 *, 2) = (s16) (M2C_FIELD(var_s6, u16 *, 0xAE) + temp_a2);
                        D_80093AF4 = temp_a3_2 + 1;
                        M2C_FIELD(temp_s2, s16 *, 0x10) = (s16) (temp_fv1_2 + M2C_FIELD(var_s6, u16 *, 0xB0));
                        M2C_FIELD(temp_s2, s16 *, 0x14) = 0;
                        M2C_FIELD(temp_s2, s16 *, 0x18) = 0x1E0;
                        M2C_FIELD(temp_s2, s16 *, 0x1A) = 0;
                        D_80093AF4 = temp_a3_2 + 2;
                        M2C_FIELD(temp_s2, s16 *, 0x12) = (s16) (M2C_FIELD(var_s6, u16 *, 0xB2) + temp_a2);
                        M2C_FIELD(temp_s2, s16 *, 0x20) = (s16) (M2C_FIELD(var_s6, u16 *, 0xB4) + temp_a2);
                        M2C_FIELD(temp_s2, s16 *, 0x24) = 0;
                        M2C_FIELD(temp_s2, s16 *, 0x28) = 0;
                        M2C_FIELD(temp_s2, s16 *, 0x2A) = 0x1E0;
                        D_80093AF4 = temp_a3_2 + 3;
                        M2C_FIELD(temp_s2, s16 *, 0x22) = (s16) (temp_fv1_2 + M2C_FIELD(var_s6, u16 *, 0xB6));
                        M2C_FIELD(temp_s2, s16 *, 0x30) = (s16) (temp_fv1_2 + M2C_FIELD(var_s6, u16 *, 0xB8));
                        M2C_FIELD(temp_s2, s16 *, 0x34) = 0;
                        M2C_FIELD(temp_s2, s16 *, 0x38) = 0x1E0;
                        M2C_FIELD(temp_s2, s16 *, 0x3A) = 0x1E0;
                        temp_a0 = temp_fv1_2 + M2C_FIELD(var_s6, u16 *, 0xBA);
                        M2C_FIELD(temp_s2, s16 *, 0x32) = temp_a0;
                        temp_fv0_4 = (f32) temp_t0;
                        temp_a3_3 = temp_a3_2 + 4;
                        D_80093AF4 = temp_a3_3;
                        temp_s0 = (s32) (M2C_FIELD(var_s6, f32 *, 0x88) * temp_fv0_4);
                        temp_s1 = (s32) ((f64) (M2C_FIELD(var_s6, f32 *, 0x90) * temp_fv0_4) * ((f64) M2C_FIELD(var_s6, f32 *, 0x8C) - ((f64) temp_t0 * D_80091888)));
                        temp_fs0 = (f32) (((f64) M2C_FIELD(var_s6, f32 *, 0x98) * D_80091878) / D_80091880);
                        temp_fs1 = (f32) (((f64) M2C_FIELD(var_s6, f32 *, 0x9C) * D_80091878) / D_80091880);
                        temp_fs3 = func_800672E0(temp_fs0, temp_a0, 0x1E0, temp_a2, temp_a3_3);
                        temp_fs2 = func_800671E0(temp_fs0);
                        temp_fs1_2 = func_800672E0(temp_fs1);
                        temp_fs0_2 = func_800671E0(temp_fs1);
                        guMtxIdentF(spA8);
                        spA8[0] = temp_fs0_2;
                        spA8[1] = temp_fs1_2;
                        spA8[2] = 0;
                        spB8[2] = temp_fs3;
                        spC8[2] = temp_fs2;
                        spB8[1] = temp_fs2 * temp_fs0_2;
                        spC8[0] = temp_fs3 * temp_fs1_2;
                        spB8[0] = -temp_fs2 * temp_fs1_2;
                        spC8[1] = -temp_fs3 * temp_fs0_2;
                        M2C_FIELD(var_s6, f32 *, 0x98) = func_80067D04(M2C_FIELD(var_s6, f32 *, 0x98) + (f32) M2C_FIELD(var_s6, s8 *, 0xBE));
                        M2C_FIELD(var_s6, f32 *, 0x9C) = func_80067D04(M2C_FIELD(var_s6, f32 *, 0x9C) + (f32) M2C_FIELD(var_s6, s8 *, 0xBF));
                        guTranslateF(sp1B4, (f32) (s16) temp_s0, (f32) (s16) temp_s1, 0.0f);
                        guTranslateF(sp1BC, (f32) M2C_FIELD(var_s6, s16 *, 0x80), (f32) M2C_FIELD(var_s6, s16 *, 0x82), (f32) M2C_FIELD(var_s6, s16 *, 0x84));
                        func_80067D7C(sp1C4, M2C_FIELD(var_s6, s32 *, 0x94));
                        guMtxCatF(sp1B4, sp1C4, sp28);
                        guMtxCatF(spA8, sp28, sp1B4);
                        guMtxCatF(sp1B4, sp1BC, sp28);
                        sp194 = temp_s2 + 0x40;
                        if ((sp58[0] > 32000.0f) || (sp58[0] < -32000.0f) || (sp58[1] > 32000.0f) || (sp58[1] < -32000.0f) || (sp58[2] > 32000.0f) || (sp58[2] < -32000.0f)) {
                            M2C_FIELD(var_s6, s8 *, 0xC2) = 0;
                            sp194 = temp_s2;
                        } else {
                            temp_s4 = var_s4 + 8;
                            guMtxF2L(sp28, var_s6 + (D_80093AE5 << 6));
                            var_s5 += 0x20;
                            osWritebackDCache(var_s6 + (D_80093AE5 << 6), 0x40);
                            M2C_FIELD(temp_s4, s32 *, -4) = 0x01040040;
                            M2C_FIELD(var_s4, s32 *, 8) = (s32) ((var_s6 + (D_80093AE5 << 6)) - 0x80000000);
                            temp_s4_2 = temp_s4 + 8;
                            M2C_FIELD(temp_s4_2, s32 *, -4) = 0x0400103F;
                            M2C_FIELD(temp_s4, M2C_UNK **, 8) = temp_s2;
                            temp_s4_3 = temp_s4_2 + 8;
                            M2C_FIELD(temp_s4_3, s32 *, -4) = 0xB1000204;
                            M2C_FIELD(temp_s4_2, s32 *, 8) = 0x20604;
                            var_s4 = temp_s4_3 + 8;
                            M2C_FIELD(var_s4, s32 *, -4) = 0xBD000000;
                            M2C_FIELD(temp_s4_3, s32 *, 8) = 0;
                            if ((s16) temp_s1 < 0) {
                                M2C_FIELD(var_s6, u8 *, 0xC3) = (u8) (M2C_FIELD(var_s6, u8 *, 0xC3) + 1);
                            }
                            temp_v0_4 = func_80033864((s32) sp58[0], (s32) sp58[2], (s32) sp58[1]);
                            var_s0_2 = 0;
                            if (((s16) temp_s1 + M2C_FIELD(var_s6, s16 *, 0x82)) < temp_v0_4) {
loop_67:
                                if (var_s0_2 < func_8003A560()) {
                                    func_8003A56C(var_s0_2, sp168, &sp170);
                                    if (sp172 < temp_v0_4) {
                                        var_s0_2 += 1;
                                    } else if (!((f32) sp168[0] <= sp58[0])) {
                                        var_s0_2 += 1;
                                    } else if (!(sp58[0] <= (f32) sp170)) {
                                        var_s0_2 += 1;
                                    } else if (!((f32) sp168[2] <= sp58[2])) {
                                        var_s0_2 += 1;
                                    } else {
                                        if (sp58[2] <= (f32) sp174) {
                                            sp168[0] = (s16) (s32) sp58[0];
                                            sp168[1] = temp_v0_4;
                                            sp168[2] = (s16) (s32) sp58[2];
                                            func_8003A4D8(sp168, 0xA);
                                        }
                                        var_s0_2 += 1;
                                    }
                                    goto loop_67;
                                }
block_83:
                                M2C_FIELD(var_s6, s8 *, 0xC2) = 0;
                            }
block_84:
                            temp_v0_5 = M2C_FIELD(var_s6, s32 *, 0xA4);
                            var_v0_4 = temp_v0_5 < -1;
                            if (temp_v0_5 >= 0) {
                                temp_v1_2 = M2C_FIELD(var_s6, s32 *, 0xA4) - (func_8006C364() - M2C_FIELD(var_s6, s32 *, 0xA8));
                                M2C_FIELD(var_s6, s32 *, 0xA4) = temp_v1_2;
                                if (temp_v1_2 == -1) {
                                    M2C_FIELD(var_s6, s32 *, 0xA4) = -2;
                                }
                                M2C_FIELD(var_s6, s32 *, 0xA8) = func_8006C364();
                                var_v0_4 = M2C_FIELD(var_s6, s32 *, 0xA4) < -1;
                            }
                            if (var_v0_4 != 0) {
                                M2C_FIELD(var_s6, s8 *, 0xC2) = 0;
                            }
                        }
                    }
                }
            }
            var_s6 += 0xC8;
            temp_t1 = sp19C + 1;
            sp19C = temp_t1;
        } while (temp_t1 < D_80093AF8);
    }
    osWritebackDCache(D_80093AF0, D_80093AF8 << 6);
    D_80093AE5 ^= 1;
    *sp18C = var_s5;
    func_800306A4(sp18C);
}
