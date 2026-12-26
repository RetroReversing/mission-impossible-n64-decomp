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

void func_8000EC48(f32 *, f32 *, f32 *); /* matched callee */
void func_800294C0(s32 *, s32); /* matched callee */
void func_80054214(void); /* matched callee */
void func_80054BFC(void); /* matched callee */
s32 func_80082E90(void); /* matched callee */
void guNormalize(f32 *, f32 *, f32 *); /* matched callee */
s32 guRandom(void); /* matched callee */
M2C_UNK func_80029B64(); /* extern */
M2C_UNK func_8002CC74(void *, s16, s16);            /* extern */
M2C_UNK func_8002CDF8(void *, s16, s16);            /* extern */
M2C_UNK func_8002CF7C(void *, s16, s16);            /* extern */
M2C_UNK func_8002D100(u16 *, s16, M2C_UNK);         /* extern */
M2C_UNK func_800301C0(void *, s16);                 /* extern */
M2C_UNK func_80030490(); /* extern */
u16 func_80033A14();                   /* extern */
u32 func_8006BD28();                                /* extern */
extern s32 D_80000300;
extern s32 D_80093AF8;

void func_8002E4F8(void *arg0, s32 arg1, s16 arg2, s16 arg3, u16 arg4) {
    f32 sp28[3];
    u16 sp38[3];
    u16 sp40[3];
    s8 sp48[3];
    s16 sp56;
    u16 *sp5C;
    M2C_UNK var_a0;
    M2C_UNK var_a0_2;
    M2C_UNK var_a0_3;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    M2C_UNK var_a1_3;
    M2C_UNK var_a2;
    f32 var_a2_2;
    s16 temp_a0_5;
    s16 temp_a0_6;
    s16 temp_a0_7;
    s16 temp_a1;
    s16 temp_v0_2;
    s16 temp_v1_5;
    s16 temp_v1_7;
    s16 var_a1_4;
    s16 var_a3_2;
    s16 var_s3;
    s32 *temp_v1_2;
    s32 *temp_v1_3;
    s32 *temp_v1_4;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_ft0;
    s32 temp_ft1;
    s32 temp_fv0;
    s32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_hi;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_6;
    s32 var_a3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s1_7;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_16;
    s32 var_v0_17;
    s32 var_v0_18;
    s32 var_v0_19;
    s32 var_v0_20;
    s32 var_v0_21;
    s32 var_v0_22;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    u16 *var_a0_4;

    var_s3 = arg2;
    sp56 = arg3;
    if (arg0 != NULL) {
        if ((arg2 << 0x10) <= 0) {
            var_s3 = 0x64;
        }
        if (func_8006BD28() <= 0x30D3FU) {
            func_80054214();
            func_80054BFC();
        }
        sp38[0] = (u16) (s32) M2C_FIELD(arg0, f32 *, 0x18);
        sp38[1] = (u16) (s32) M2C_FIELD(arg0, f32 *, 0x1C);
        sp38[2] = (u16) (s32) M2C_FIELD(arg0, f32 *, 0x20);
        temp_v1 = M2C_FIELD(arg0, u8 *, 0x12) == 1;
        if (temp_v1 & ((u32) ~arg1 >> 0x1F)) {
            func_800294C0(M2C_FIELD(arg0, s32 **, 4), arg1 & 0xFFFF);
            var_v0 = arg4 << 0x10;
            goto block_14;
        }
        if (temp_v1 & (arg1 == -2)) {
            func_8002CC74(arg0, var_s3, arg3);
            return;
        }
        if (temp_v1 & (arg1 == -3)) {
            func_8002CF7C(arg0, var_s3, arg3);
            return;
        }
        if (temp_v1 & (arg1 == -4)) {
            func_8002CDF8(arg0, var_s3, arg3);
            return;
        }
        var_v0 = arg4 << 0x10;
block_14:
        temp_a0 = var_v0 >> 0x10;
        if (temp_a0 == 8) {
            var_s0 = (func_80082E90() % 5) + 1;
            if (D_80093AF8 < var_s0) {
                var_s0 = D_80093AF8;
            }
            var_s1 = 0;
            if (var_s0 > 0) {
                do {
                    var_s1 += 1;
                    func_80029B64(sp38, 0xBF800000, (f32) (s16) (var_s3 / 50), (s16) (var_s3 / 10), 0xA, 0x80);
                } while (var_s1 < var_s0);
            }
            temp_a0_2 = guRandom() % 15;
            if (temp_a0_2 < 5) {
                if (D_80000300 == 0) {

                }
                var_a0 = 0xBD;
                var_a1 = 0xBD;
                goto block_31;
            }
            if (temp_a0_2 >= 0xB) {
                if (D_80000300 == 0) {

                }
                var_a0 = 0xC0;
                var_a1 = 0xC0;
                goto block_31;
            }
            if (D_80000300 != 0) {
                func_80030490(0x6A, 0x6A, sp38, NULL, 0xF, 0xF);
            } else {
                var_a0 = 0x6A;
                var_a1 = 0x6A;
block_31:
                func_80030490(var_a0, var_a1, sp38, NULL);
            }
            sp40[0] = sp38[0] + (guRandom() % 20);
            sp40[1] = sp38[1] + (guRandom() % 20);
            sp40[2] = sp38[2] + (guRandom() % 20);
            temp_a0_3 = guRandom() % 15;
            if (temp_a0_3 < 5) {
                if (D_80000300 != 0) {

                }
                if (D_80000300 == 0) {

                }
                var_a0_2 = 0xBE;
                var_a1_2 = 0xBE;
            } else if (temp_a0_3 >= 0xB) {
                if (D_80000300 != 0) {

                }
                if (D_80000300 == 0) {

                }
                var_a0_2 = 0xC1;
                var_a1_2 = 0xC1;
            } else {
                if (D_80000300 != 0) {

                }
                if (D_80000300 == 0) {

                }
                var_a0_2 = 0x6B;
                var_a1_2 = 0x6B;
            }
            func_80030490(var_a0_2, var_a1_2, sp40, NULL);
            sp40[0] = sp38[0] + (guRandom() % 20);
            sp40[1] = sp38[1] + (guRandom() % 20);
            sp40[2] = sp38[2] + (guRandom() % 20);
            temp_a0_4 = guRandom() % 15;
            if (temp_a0_4 < 5) {
                if (D_80000300 != 0) {

                }
                if (D_80000300 == 0) {

                }
                var_a0_3 = 0xBF;
                var_a1_3 = 0xBF;
            } else if (temp_a0_4 >= 0xB) {
                if (D_80000300 != 0) {

                }
                if (D_80000300 == 0) {

                }
                var_a0_3 = 0xC2;
                var_a1_3 = 0xC2;
            } else {
                if (D_80000300 != 0) {

                }
                if (D_80000300 == 0) {

                }
                var_a0_3 = 0x6C;
                var_a1_3 = 0x6C;
            }
            func_80030490(var_a0_3, var_a1_3, sp40, NULL);
            return;
        }
        if (temp_a0 == 9) {
            var_s0_2 = (func_80082E90() % 20) + 0xA;
            if (D_80093AF8 < var_s0_2) {
                var_s0_2 = D_80093AF8;
            }
            var_s1_2 = 0;
            if (var_s0_2 > 0) {
                do {
                    var_s1_2 += 1;
                    func_80029B64(sp38, 0xBF800000, (f32) (s16) (var_s3 / 80), (s16) (var_s3 / 10), 0, 0x200);
                } while (var_s1_2 < var_s0_2);
            }
        } else {
            sp48[2] = 0xC8;
            sp48[1] = 0xC8;
            sp48[0] = 0xC8;
            if (M2C_FIELD(arg0, u8 *, 0x12) != 2) {
                sp48[2] = 0xC8;
                sp48[1] = 0xC8;
                sp48[0] = 0xC8;
                if (M2C_FIELD(arg0, u8 *, 0x12) == 1) {
                    temp_v1_2 = M2C_FIELD(arg0, s32 **, 4);
                    sp38[0] = (u16) ((s32) (M2C_FIELD(temp_v1_2, s16 *, 4) + M2C_FIELD(temp_v1_2, s16 *, 0xA)) / 2);
                    temp_v1_3 = M2C_FIELD(arg0, s32 **, 4);
                    sp38[1] = (u16) ((s32) (M2C_FIELD(temp_v1_3, s16 *, 6) + M2C_FIELD(temp_v1_3, s16 *, 0xC)) / 2);
                    temp_v1_4 = M2C_FIELD(arg0, s32 **, 4);
                    sp38[2] = (u16) ((s32) (M2C_FIELD(temp_v1_4, s16 *, 8) + M2C_FIELD(temp_v1_4, s16 *, 0xE)) / 2);
                    if (temp_a0 == 1) {
                        func_8002D100(sp38, var_s3, 0);
                        sp48[2] = 0xC8;
                        sp48[1] = 0xC8;
                        sp48[0] = 0xC8;
                        if (D_80000300 != 0) {

                        }
                        var_v0_2 = 0x12C;
                        if (D_80000300 == 0) {
                            var_v0_2 = 0xFA;
                        }
                        func_80030490(0x23, 0x23, sp38, sp48, var_v0_2, 4);
                        if (D_80000300 != 0) {

                        }
                        if (D_80000300 != 0) {
                            func_80030490(0x23, 0x23, sp38, sp48, 0x12C, 4);
                        } else {
                            goto block_166;
                        }
                        goto block_168;
                    }
                    if (temp_a0 == 0xC) {
                        func_8002D100(sp38, var_s3, 2);
                        var_s0_3 = (func_80082E90() % 10) + 3;
                        if (D_80093AF8 < var_s0_3) {
                            var_s0_3 = D_80093AF8;
                        }
                        var_s1_3 = 0;
                        if (var_s0_3 > 0) {
                            do {
                                var_s1_3 += 1;
                                temp_v0 = guRandom();
                                temp_hi = MULT_HI(temp_v0, 0x51EB851F);
                                sp40[1] = sp38[1];
                                sp40[0] = sp38[0] + (temp_v0 - (((temp_hi >> 4) - (temp_v0 >> 0x1F)) * 0x32));
                                sp40[2] = sp38[2] + (guRandom() % 50);
                                func_80029B64(sp40, 0xBF800000, (f32) (s16) (var_s3 / 20), (s16) (var_s3 / 10), 0, 0x100);
                                var_v0_3 = arg4 << 0x10;
                            } while (var_s1_3 < var_s0_3);
                        } else {
                            goto block_183;
                        }
                    } else if (temp_a0 == 0xA) {
                        func_8002D100(sp38, var_s3, 0);
                        var_v0_3 = arg4 << 0x10;
                    } else {
                        if (temp_a0 == 0) {
                            func_8000EC48(sp28, &sp28[1], &sp28[2]);
                            sp28[0] -= (f32) (s16) sp38[0];
                            sp28[1] -= (f32) (s16) sp38[1];
                            sp28[2] -= (f32) (s16) sp38[2];
                            guNormalize(sp28, &sp28[1], &sp28[2]);
                            temp_ft1 = (s32) ((f32) (s16) sp38[1] + (sp28[1] * 200.0f));
                            temp_ft0 = (s32) ((f32) (s16) sp38[0] + (sp28[0] * 200.0f));
                            sp38[0] = (u16) temp_ft0;
                            sp38[1] = (u16) temp_ft1;
                            temp_fv1 = (s32) ((f32) (s16) sp38[2] + (sp28[2] * 200.0f));
                            sp38[2] = (u16) temp_fv1;
                            sp38[1] = func_80033A14((s16) temp_ft0, (s16) temp_fv1, temp_ft1);
                            func_8002D100(sp38, var_s3, 0);
                            sp48[2] = 0xC8;
                            sp48[1] = 0xC8;
                            sp48[0] = 0xC8;
                            if (D_80000300 != 0) {

                            }
                            var_v0_4 = 0x12C;
                            if (D_80000300 == 0) {
                                var_v0_4 = 0xFA;
                            }
                            func_80030490(0x23, 0x23, sp38, sp48, var_v0_4, 4);
                            if (D_80000300 != 0) {

                            }
                            if (D_80000300 != 0) {
                                func_80030490(0x23, 0x23, sp38, sp48, 0x12C, 4);
                            } else {
                                goto block_147;
                            }
                            goto block_149;
                        }
                        if (temp_a0 == 4) {
                            func_8000EC48(sp28, &sp28[1], &sp28[2]);
                            sp28[0] -= (f32) (s16) sp38[0];
                            sp28[1] -= (f32) (s16) sp38[1];
                            sp28[2] -= (f32) (s16) sp38[2];
                            guNormalize(sp28, &sp28[1], &sp28[2]);
                            temp_a0_5 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), s16 *, 4);
                            var_v0_5 = (s16) sp38[0] - temp_a0_5;
                            if (var_v0_5 < 0) {
                                var_v0_5 = temp_a0_5 - (s16) sp38[0];
                            }
                            temp_fv1_2 = (s32) ((f32) (s16) sp38[0] + (sp28[0] * (f32) var_v0_5));
                            sp38[0] = (u16) temp_fv1_2;
                            temp_a1 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), s16 *, 8);
                            var_v0_6 = (s16) sp38[2] - temp_a1;
                            if (var_v0_6 < 0) {
                                var_v0_6 = temp_a1 - (s16) sp38[2];
                            }
                            temp_fv0 = (s32) ((f32) (s16) sp38[2] + (sp28[2] * (f32) var_v0_6));
                            sp38[2] = (u16) temp_fv0;
                            sp38[1] = func_80033A14((s16) temp_fv1_2, (s16) temp_fv0);
                            func_8002D100(sp38, var_s3, 0);
                            sp48[2] = 0xC8;
                            sp48[1] = 0xC8;
                            sp48[0] = 0xC8;
                            if (D_80000300 != 0) {

                            }
                            var_v0_7 = 0x12C;
                            if (D_80000300 == 0) {
                                var_v0_7 = 0xFA;
                            }
                            func_80030490(0x23, 0x23, sp38, sp48, var_v0_7, 4);
                            if (D_80000300 != 0) {

                            }
                            var_v0_8 = 0x12C;
                            if (D_80000300 == 0) {
block_147:
                                var_v0_8 = 0xFA;
                            }
                            func_80030490(0x23, 0x23, sp38, sp48, var_v0_8, 4);
block_149:
                            sp38[1] = func_80033A14((s16) sp38[0], (s16) sp38[2]);
                            goto block_183;
                        }
                        if (temp_a0 == 5) {
                            func_8000EC48(sp28, &sp28[1], &sp28[2]);
                            sp28[0] -= (f32) (s16) sp38[0];
                            sp28[1] -= (f32) (s16) sp38[1];
                            sp28[2] -= (f32) (s16) sp38[2];
                            guNormalize(sp28, &sp28[1], &sp28[2]);
                            temp_a0_6 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), s16 *, 4);
                            var_v0_9 = (s16) sp38[0] - temp_a0_6;
                            if (var_v0_9 < 0) {
                                var_v0_9 = temp_a0_6 - (s16) sp38[0];
                            }
                            sp38[0] = (u16) (s32) ((f32) (s16) sp38[0] + (sp28[0] * (f32) var_v0_9));
                            temp_a0_7 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), s16 *, 6);
                            var_v0_10 = (s16) sp38[1] - temp_a0_7;
                            if (var_v0_10 < 0) {
                                var_v0_10 = temp_a0_7 - (s16) sp38[1];
                            }
                            sp38[1] = (u16) (s32) ((f32) (s16) sp38[1] + (sp28[1] * (f32) var_v0_10));
                            temp_v1_5 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), s16 *, 8);
                            var_v0_11 = (s16) sp38[2] - temp_v1_5;
                            if (var_v0_11 < 0) {
                                var_v0_11 = temp_v1_5 - (s16) sp38[2];
                            }
                            sp38[2] = (u16) (s32) ((f32) (s16) sp38[2] + (sp28[2] * (f32) var_v0_11));
                            func_8002D100(sp38, var_s3, 0);
                            sp48[2] = 0xC8;
                            sp48[1] = 0xC8;
                            sp48[0] = 0xC8;
                            if (D_80000300 != 0) {

                            }
                            var_v0_12 = 0x12C;
                            if (D_80000300 == 0) {
                                var_v0_12 = 0xFA;
                            }
                            func_80030490(0x23, 0x23, sp38, sp48, var_v0_12, 4);
                            if (D_80000300 != 0) {

                            }
                            var_v0_13 = 0x12C;
                            if (D_80000300 == 0) {
block_166:
                                var_v0_13 = 0xFA;
                            }
                            func_80030490(0x23, 0x23, sp38, sp48, var_v0_13, 4);
block_168:
                            var_v0_3 = arg4 << 0x10;
                        } else {
                            if (temp_a0 == 3) {
                                func_8002D100(sp38, var_s3, 1);
                                sp48[1] = 0xFF;
                                sp48[0] = 0xC8;
                                sp48[2] = 0;
                                if (D_80000300 != 0) {

                                }
                                var_v0_14 = 0x12C;
                                if (D_80000300 == 0) {
                                    var_v0_14 = 0xFA;
                                }
                                func_80030490(0x23, 0x23, sp38, sp48, var_v0_14, 4);
                                if (D_80000300 != 0) {

                                }
                                var_v0_15 = 0x12C;
                                if (D_80000300 == 0) {
                                    var_v0_15 = 0xFA;
                                }
                                func_80030490(0x23, 0x23, sp38, sp48, var_v0_15, 4);
                                sp38[1] = (u16) M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), s16 *, 6);
                                goto block_183;
                            }
                            var_v0_3 = arg4 << 0x10;
                            if (temp_a0 == 6) {
                                func_8000EC48(sp28, &sp28[1], &sp28[2]);
                                sp28[0] -= (f32) (s16) sp38[0];
                                sp28[1] -= (f32) (s16) sp38[1];
                                sp28[2] -= (f32) (s16) sp38[2];
                                guNormalize(sp28, &sp28[1], &sp28[2]);
                                sp38[0] = (u16) (s32) ((f32) (s16) sp38[0] + (sp28[0] * 50.0f));
                                sp38[1] = (u16) (s32) ((f32) (s16) sp38[1] + (sp28[1] * 50.0f));
                                sp38[2] = (u16) (s32) ((f32) (s16) sp38[2] + (sp28[2] * 50.0f));
                                func_80029B64(sp38, 0x40000000, 0.5f, 0x74, 0, 0x20);
block_183:
                                var_v0_3 = arg4 << 0x10;
                            }
                        }
                    }
                    temp_v1_6 = var_v0_3 >> 0x10;
                    if (temp_v1_6 != 0xA) {
                        if (temp_v1_6 == 3) {
                            sp48[0] = 0xC8;
                            sp48[1] = 0xFF;
                            sp48[2] = 0;
                        } else {
                            sp48[2] = 0x64;
                            sp48[1] = 0x64;
                            sp48[0] = 0x64;
                        }
                        var_s1_4 = 0;
                        do {
                            if (D_80000300 != 0) {

                            }
                            if (D_80000300 != 0) {
                                func_80030490(0x23, 0x23, sp38, sp48, 0x258, 5);
                            } else {
                                func_80030490(0x23, 0x23, sp38, sp48, 0x1F4, 5);
                            }
                            var_s1_4 += 1;
                        } while (var_s1_4 < 4);
                        var_s4 = var_s3 << 0x10;
                    } else {
                        goto block_234;
                    }
                } else if (temp_a0 == 0xA) {
                    func_8002D100(sp38, var_s3, 0);
                    sp48[2] = 0xC8;
                    sp48[1] = 0xC8;
                    sp48[0] = 0xC8;
                    if (D_80000300 != 0) {

                    }
                    var_v0_16 = 0x12C;
                    if (D_80000300 == 0) {
                        var_v0_16 = 0xFA;
                    }
                    func_80030490(0x23, 0x23, sp38, sp48, var_v0_16, 4);
                    if (D_80000300 != 0) {

                    }
                    var_v0_17 = 0x12C;
                    if (D_80000300 == 0) {
                        var_v0_17 = 0xFA;
                    }
                    func_80030490(0x23, 0x23, sp38, sp48, var_v0_17, 4);
                    var_s4 = var_s3 << 0x10;
                } else {
                    if (temp_a0 == 1) {
                        var_a2 = 0;
                        goto block_215;
                    }
                    if (temp_a0 == 0) {
                        var_a2 = 0;
                        goto block_215;
                    }
                    if (temp_a0 == 0xC) {
                        var_a2 = 3;
block_215:
                        func_8002D100(sp38, var_s3, var_a2);
                    }
                    sp48[2] = 0xC8;
                    sp48[1] = 0xC8;
                    sp48[0] = 0xC8;
                    if (D_80000300 != 0) {

                    }
                    var_v0_18 = 0x12C;
                    if (D_80000300 == 0) {
                        var_v0_18 = 0xFA;
                    }
                    func_80030490(0x23, 0x23, sp38, sp48, var_v0_18, 4);
                    if (D_80000300 != 0) {

                    }
                    var_v0_19 = 0x12C;
                    if (D_80000300 == 0) {
                        var_v0_19 = 0xFA;
                    }
                    func_80030490(0x23, 0x23, sp38, sp48, var_v0_19, 4);
                    var_s1_5 = 0;
                    sp48[2] = 0x64;
                    sp48[1] = 0x64;
                    sp48[0] = 0x64;
                    do {
                        if (D_80000300 != 0) {

                        }
                        if (D_80000300 != 0) {
                            func_80030490(0x23, 0x23, sp38, sp48, 0x258, 5);
                        } else {
                            func_80030490(0x23, 0x23, sp38, sp48, 0x1F4, 5);
                        }
                        var_s1_5 += 1;
                    } while (var_s1_5 < 4);
block_234:
                    var_s4 = var_s3 << 0x10;
                }
                if ((var_s4 >> 0x10) >= 0x1F5) {
                    var_s0_4 = (func_80082E90() % 10) + 3;
                    if (D_80093AF8 < var_s0_4) {
                        var_s0_4 = D_80093AF8;
                    }
                    var_s1_6 = 0;
                    if (var_s0_4 > 0) {
                        sp5C = sp38;
                        temp_v0_2 = var_s4 / 2621440;
                        temp_v1_7 = var_s4 / 655360;
                        do {
                            if ((guRandom() % 10) >= 9) {
                                var_a3 = var_s4 >> 0x10;
                                if (M2C_FIELD(arg0, u8 *, 0x12) == 1) {
                                    var_a0_4 = sp38;
                                    var_a3_2 = temp_v1_7;
                                    var_a2_2 = (f32) temp_v0_2;
                                } else {
                                    if (var_a3 < 0) {
                                        var_a3 += 3;
                                    }
                                    var_a0_4 = sp5C;
                                    var_a3_2 = (s16) (var_a3 >> 2);
                                    var_a2_2 = 5.0f;
                                }
                            } else {
                                var_a0_4 = sp38;
                                if (M2C_FIELD(arg0, u8 *, 0x12) == 1) {
                                    var_a2_2 = (f32) temp_v0_2;
                                    var_a3_2 = temp_v1_7;
                                } else {
                                    var_a2_2 = 10.0f;
                                    var_a3_2 = (s16) (var_s4 >> 0x10);
                                }
                            }
                            var_s1_6 += 1;
                            func_80029B64(var_a0_4, 0xBF800000, var_a2_2, var_a3_2);
                        } while (var_s1_6 < var_s0_4);
                    }
                }
                var_a1_4 = (s16) (u16) sp56;
                if (var_a1_4 != 0) {
                    goto block_252;
                }
            } else {
                func_8002D100(sp38, var_s3, 0);
                sp48[2] = 0xC8;
                sp48[1] = 0xC8;
                sp48[0] = 0xC8;
                if (D_80000300 != 0) {

                }
                var_v0_20 = 0x12C;
                if (D_80000300 == 0) {
                    var_v0_20 = 0xFA;
                }
                func_80030490(0x23, 0x23, sp38, sp48, var_v0_20, 4);
                if (D_80000300 != 0) {

                }
                var_v0_21 = 0x12C;
                if (D_80000300 == 0) {
                    var_v0_21 = 0xFA;
                }
                func_80030490(0x23, 0x23, sp38, sp48, var_v0_21, 4);
                var_s1_7 = 0;
                sp48[2] = 0x64;
                sp48[1] = 0x64;
                sp48[0] = 0x64;
                do {
                    if (D_80000300 != 0) {

                    }
                    var_v0_22 = 0x258;
                    if (D_80000300 == 0) {
                        var_v0_22 = 0x1F4;
                    }
                    func_80030490(0x23, 0x23, sp38, sp48, var_v0_22, 5);
                    var_s1_7 += 1;
                } while (var_s1_7 < 6);
                var_a1_4 = (s16) (u16) sp56;
block_252:
                func_800301C0(arg0, var_a1_4);
            }
        }
    }
}
