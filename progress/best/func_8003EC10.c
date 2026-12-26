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

s32 func_800025F0(void *, s32); /* matched callee */
s32 func_80002624(void *, s32); /* matched callee */
u16 func_8000D014(u16, void *, u16); /* matched callee */
void func_8000D2B0(void *, u16); /* matched callee */
u16 func_8000E2E0(void); /* matched callee */
u16 func_8000E2EC(void); /* matched callee */
f32 func_8000EAD8(void); /* matched callee */
u8 func_8000EAE4(void); /* matched callee */
f32 func_8000EC98(void); /* matched callee */
void func_8000EE24(f32); /* matched callee */
void func_80023690(s32); /* matched callee */
s32 func_80027080(void); /* matched callee */
s32 func_800334F8(s32, s32, s32, s32); /* matched callee */
s32 func_80033864(s32, s32, s32); /* matched callee */
void func_8003CA34(void); /* matched callee */
s32 func_8003D33C(u16); /* matched callee */
void func_8003DEE4(s8, s8, u32); /* matched callee */
void func_8003E788(u16); /* matched callee */
u8 func_80041940(void); /* matched callee */
void * func_80043184(void); /* matched callee */
void func_800536B0(void *, s16, s8); /* matched callee */
void func_80053764(void *, s32, u8, u16); /* matched callee */
void func_800539E4(void *, f32); /* matched callee */
M2C_UNK func_80002610(void *, M2C_UNK);             /* extern */
M2C_UNK func_80053A0C(void *, f32);                 /* extern */
M2C_UNK func_80053A58(void *, s32);                 /* extern */
M2C_UNK func_80053A60(void *, s32);                 /* extern */
M2C_UNK func_80053BBC(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s16 func_80053C0C(void *, s32);                     /* extern */
f32 func_80054560();                    /* extern */
f32 func_80066FAC(f32, f32);                        /* extern */
f32 func_800671E0();                        /* extern */
M2C_UNK func_80067500(f32, M2C_UNK32 *, M2C_UNK32 *); /* extern */
f32 func_80067D04(f32);                             /* extern */
f32 func_80068514();                /* extern */
s32 func_8006BEC4();                         /* extern */
u32 func_8006C364();                         /* extern */
M2C_UNK func_8006E5CC(s8 *, s8 *);                  /* extern */
M2C_UNK func_8006EB64(M2C_UNK);                     /* extern */
extern s32 D_80000300;
extern M2C_UNK D_80089360;
extern s8 D_80089372;
extern M2C_UNK D_80089394;
extern M2C_UNK D_800893C0;
extern M2C_UNK D_800893CC;
extern u32 D_8008940C;
extern f64 D_80091E80;
extern f64 D_80091E88;
extern f64 D_80091E90;
extern f64 D_80091E98;
extern f64 D_80091EA0;
extern f64 D_80091EA8;
extern f64 D_80091EB0;
extern f64 D_80091EB8;
extern f64 D_80091EC0;
extern f64 D_80091EC8;
extern f64 D_80091ED0;
extern f64 D_80091ED8;
extern f64 D_80091EE0;
extern f64 D_80091EE8;
extern f64 D_80091EF0;
extern f64 D_80091EF8;
extern f64 D_80091F00;
extern f64 D_80091F08;
extern f64 D_80091F10;
extern f64 D_80091F18;
extern f64 D_80091F20;
extern f64 D_80091F28;
extern f64 D_80091F30;
extern f64 D_80091F38;
extern f64 D_80091F40;
extern f64 D_80091F48;
extern f64 D_80091F50;
extern f64 D_80091F58;
extern f64 D_80091F60;
extern f64 D_80091F80;
extern f64 D_80091F88;
extern f64 D_80091F90;
extern f64 D_80091F98;
extern f64 D_80091FA0;
extern f64 D_80091FA8;
extern u32 D_80093D50;
extern u16 D_80093D54;
extern void *D_80093D58;
extern void *D_80093D5C;
extern u16 D_80093D60;
extern u16 D_80093D62;
extern u32 D_80093D68;
extern f32 D_80093D6C;
extern M2C_UNK32 D_80093D70;
extern f32 D_80093D74;
extern f32 D_80093D78;
extern f32 D_80093D7C;
extern u16 D_80093D80;
extern f32 D_80093D84;
extern f32 D_80093D88;
extern u16 D_80093D8C;
extern f32 D_80093D90;
extern f32 D_80093D94;
extern f32 D_80093D98;
extern u16 D_80093ED8;
extern u32 D_80093EDC;
extern u8 D_80093EE0;
extern u8 D_80093EE1;
extern s16 D_80093EE2;
extern u16 D_80093EE4;
extern u32 D_80093EE8;
extern s32 D_80093EEC;
extern u16 D_80093EF0;
extern s32 D_80093EF4;
extern u16 D_80093EFC;
extern M2C_UNK32 D_80093F00;
extern M2C_UNK32 D_80093F04;
extern u8 D_80093F08;
extern s16 D_80093F0A;

void func_8003EC10(void) {
    s8 sp10;
    s8 sp11;
    u8 sp12;
    M2C_UNK32 var_fv0;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fs1_4;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1_2;
    f32 temp_fv1_4;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fs1;
    f32 var_fs1_2;
    f32 var_fv0_2;
    f32 var_fv1_2;
    f64 temp_ft1;
    f64 temp_fv1;
    f64 temp_fv1_3;
    f64 temp_fv1_5;
    f64 var_ft0;
    f64 var_ft0_2;
    f64 var_fv1;
    f64 var_fv1_3;
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 temp_v0_4;
    s16 temp_v1_2;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_s0_2;
    s16 var_v1_2;
    s32 temp_a0_2;
    s32 temp_a0_6;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_cond;
    s32 temp_fv0;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_7;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_a1_6;
    s32 var_a1_7;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_100;
    s32 var_v0_101;
    s32 var_v0_102;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_16;
    s32 var_v0_17;
    s32 var_v0_18;
    s32 var_v0_19;
    s32 var_v0_20;
    s32 var_v0_21;
    s32 var_v0_22;
    s32 var_v0_23;
    s32 var_v0_24;
    s32 var_v0_25;
    s32 var_v0_26;
    s32 var_v0_27;
    s32 var_v0_28;
    s32 var_v0_29;
    s32 var_v0_2;
    s32 var_v0_30;
    s32 var_v0_31;
    s32 var_v0_32;
    s32 var_v0_33;
    s32 var_v0_34;
    s32 var_v0_35;
    s32 var_v0_36;
    s32 var_v0_37;
    s32 var_v0_39;
    s32 var_v0_3;
    s32 var_v0_40;
    s32 var_v0_41;
    s32 var_v0_42;
    s32 var_v0_43;
    s32 var_v0_44;
    s32 var_v0_45;
    s32 var_v0_46;
    s32 var_v0_47;
    s32 var_v0_48;
    s32 var_v0_49;
    s32 var_v0_4;
    s32 var_v0_50;
    s32 var_v0_52;
    s32 var_v0_53;
    s32 var_v0_54;
    s32 var_v0_55;
    s32 var_v0_56;
    s32 var_v0_57;
    s32 var_v0_58;
    s32 var_v0_59;
    s32 var_v0_5;
    s32 var_v0_60;
    s32 var_v0_61;
    s32 var_v0_62;
    s32 var_v0_63;
    s32 var_v0_64;
    s32 var_v0_65;
    s32 var_v0_66;
    s32 var_v0_67;
    s32 var_v0_68;
    s32 var_v0_69;
    s32 var_v0_6;
    s32 var_v0_70;
    s32 var_v0_71;
    s32 var_v0_72;
    s32 var_v0_73;
    s32 var_v0_74;
    s32 var_v0_75;
    s32 var_v0_76;
    s32 var_v0_77;
    s32 var_v0_78;
    s32 var_v0_79;
    s32 var_v0_7;
    s32 var_v0_80;
    s32 var_v0_81;
    s32 var_v0_82;
    s32 var_v0_83;
    s32 var_v0_84;
    s32 var_v0_85;
    s32 var_v0_86;
    s32 var_v0_87;
    s32 var_v0_88;
    s32 var_v0_89;
    s32 var_v0_8;
    s32 var_v0_90;
    s32 var_v0_91;
    s32 var_v0_92;
    s32 var_v0_93;
    s32 var_v0_94;
    s32 var_v0_95;
    s32 var_v0_96;
    s32 var_v0_97;
    s32 var_v0_98;
    s32 var_v0_99;
    s8 var_a0;
    s8 var_s0;
    s8 var_v0_10;
    s8 var_v0_9;
    s8 var_v1;
    u16 temp_a0;
    u16 temp_a0_5;
    u16 temp_a1_3;
    u16 temp_s2;
    u16 temp_s4;
    u16 temp_s6;
    u16 var_a0_2;
    u16 var_a0_3;
    u16 var_a0_5;
    u16 var_s5;
    u16 var_s7;
    u16 var_v0_14;
    u16 var_v0_15;
    u32 temp_s3_2;
    u32 temp_v0_3;
    u32 temp_v0_6;
    u32 temp_v1_4;
    u32 var_a0_4;
    u32 var_v0_38;
    u32 var_v0_51;
    void *temp_v0_5;

    func_8006BEC4();
    D_80093D5C = M2C_FIELD(D_80093D58, M2C_UNK **, 4);
    temp_s3 = func_8006C364() - D_80093D68;
    temp_s3_2 = temp_s3 + (temp_s3 == 0);
    D_80093D68 = func_8006C364();
    var_v0 = 1;
    if (!(D_80093EF4 & 0x80)) {
        var_v0 = 0;
    }
    var_s5 = 0;
    if (var_v0 & 0xFF) {
        var_v0_2 = 1;
        if (!(D_80093EF4 & 0x800)) {
            var_v0_2 = 0;
        }
        var_s5 = 0;
        if (!(var_v0_2 & 0xFF)) {
            func_8006E5CC(&sp10, &sp11);
            var_s7 = func_8000E2E0();
            var_s5 = func_8000E2EC();
        } else {
            goto block_7;
        }
    } else {
block_7:
        var_s7 = 0;
        sp10 = 0;
        sp11 = 0;
    }
    var_v0_3 = 1;
    if (!(D_80093EF4 & 0x100000)) {
        var_v0_3 = 0;
    }
    if (var_v0_3 & 0xFF) {
        func_8003DEE4(sp10, sp11, temp_s3_2);
        return;
    }
    var_fv1 = (f64) temp_s3_2;
    if ((s32) temp_s3_2 < 0) {
        var_fv1 += D_80091E80;
    }
    temp_fs1 = (f32) var_fv1;
    if (D_80093EF4 & 0x80000) {
        var_v0_4 = 1;
    } else {
        var_v0_4 = 0;
    }
    if (!(var_v0_4 & 0xFF)) {
        var_v0_5 = 1;
        if (!(D_80093EF4 & 4)) {
            var_v0_5 = 0;
        }
        if (var_v0_5 & 0xFF) {
            var_v0_6 = 1;
            if (!(D_80093EF4 & 2)) {
                var_v0_6 = 0;
            }
            if (var_v0_6 & 0xFF) {
                goto block_24;
            }
            goto block_68;
        }
block_68:
        if (!(func_8000EAE4() & 0xFF)) {
            D_80093EE2 = 0xA0;
            D_80093EE4 = 0x78;
            D_80093D90 = 0.0f;
            D_80093D94 = 0.0f;
            D_80093D88 = 0.0f;
            var_v0_7 = 1;
            if (!(D_80093EF4 & 0x30000)) {
                var_v0_7 = 0;
            }
            if (!(var_v0_7 & 0xFF)) {
                temp_fs1_2 = temp_fs1 * *(&D_80089394 + ((s32) ((sp10 / 10) << 0x18) >> 0x16));
                temp_a0 = M2C_FIELD(D_80093D5C, u16 *, 0x8C);
                var_fs0 = func_80054560(M2C_FIELD(D_80093D5C, u16 *, 0x6C)) * M2C_FIELD(D_80093D5C, f32 *, 0x70);
                if (temp_a0 != 0xFFFF) {
                    var_fs0 = (f32) ((f64) (var_fs0 + (func_80054560(temp_a0) * M2C_FIELD(D_80093D5C, f32 *, 0x90))) * D_80091EE0);
                }
                temp_fv1 = (f64) var_fs0;
                var_v0_8 = 3;
                if (!(D_80091EE8 <= temp_fv1)) {
                    var_v0_8 = 2;
                    if (!(D_80091EF0 <= temp_fv1)) {
                        var_v0_8 = 1;
                        if (!(D_80091EF8 <= temp_fv1)) {
                            var_v0_8 = 0;
                        }
                    }
                }
                temp_fs1_3 = temp_fs1_2 * *(&D_80089360 + (var_v0_8 * 4));
                if (temp_fs1_3 != 0.0f) {
                    M2C_FIELD(D_80093D58, f32 *, 0x44) = func_80067D04(M2C_FIELD(D_80093D58, f32 *, 0x44) - temp_fs1_3);
                }
            } else {
                sp10 = (s8) (sp10 / 8);
            }
            var_s0 = (s8) (u8) sp11;
        } else {
            D_80093EE2 = 0xA0;
            D_80093EE4 = 0x78;
            D_80093D90 = 0.0f;
            D_80093D94 = 0.0f;
            var_v1 = sp10;
            if (sp10 < 0) {
                var_v1 = -var_v1;
            }
            var_a0 = sp11;
            if (sp11 < 0) {
                var_a0 = -var_a0;
            }
            if (var_v1 < var_a0) {
                var_v1 = var_a0;
            }
            var_v0_9 = sp10;
            var_s0 = var_v1;
            if (var_v0_9 < 0) {
                var_v0_9 += 7;
            }
            temp_v1 = var_v0_9 >> 3;
            var_v0_10 = sp11;
            sp10 = (s8) temp_v1;
            if (var_v0_10 < 0) {
                var_v0_10 += 7;
            }
            temp_v0 = var_v0_10 >> 3;
            sp11 = (s8) temp_v0;
            if ((temp_v1 != 0) || (temp_v0 != 0)) {
                var_ft0 = (f64) temp_s3_2;
                temp_ft1 = (f64) D_80093D88;
                if ((s32) temp_s3_2 < 0) {
                    var_ft0 += D_80091F00;
                }
                D_80093D88 = (f32) (temp_ft1 - ((f64) (f32) var_ft0 * D_80091F08 * temp_ft1));
                D_80093D88 += func_80068514(func_8000EC98(), D_80093D84);
                temp_fs0 = func_80067D04((f32) (((f64) (func_80066FAC((f32) sp11, (f32) sp10) * 180.0f) / D_80091F10) - D_80091F18));
                temp_fs0_2 = func_80067D04((func_8000EC98() + temp_fs0) - 540.0f);
                if (D_80093EF4 & 0x30000) {
                    var_v0_11 = 1;
                } else {
                    var_v0_11 = 0;
                }
                if (var_v0_11 & 0xFF) {
                    temp_fv0 = (s32) ((f32) (s16) var_s0 * func_800671E0((f32) (((f64) func_80068514(D_80093D7C, temp_fs0_2) * D_80091F20) / D_80091F28)));
                    var_s0 = temp_fv0 & ((s32) ~(s16) temp_fv0 >> 0x1F);
                } else {
                    temp_fa0 = M2C_FIELD(D_80093D58, f32 *, 0x44);
                    var_v0_12 = (s32) (temp_fs0_2 - temp_fa0);
                    if (var_v0_12 < 0) {
                        var_v0_12 = -var_v0_12;
                    }
                    if ((u32) (var_v0_12 - 0x1F) >= 0x12BU) {
                        M2C_FIELD(D_80093D58, f32 *, 0x44) = (f32) (temp_fs0_2 + D_80093D88);
                    } else {
                        M2C_FIELD(D_80093D58, f32 *, 0x44) = func_80067D04((f32) ((f64) (M2C_FIELD(D_80093D58, f32 *, 0x44) + D_80093D88) + ((f64) func_80068514(temp_fa0, temp_fs0_2, D_80093D58) / D_80091F30)));
                    }
                }
            } else {
                D_80093D88 = 0.0f;
            }
        }
    } else {
block_24:
        D_80093D88 = 0.0f;
        D_80093EE4 += (s8) *(&D_800893C0 + ((D_80089372 * sp11) / 10));
        if (D_80093EF4 & 0x80000) {
            var_v0_13 = 1;
        } else {
            var_v0_13 = 0;
        }
        if (!(var_v0_13 & 0xFF)) {
            if ((s16) D_80093EE4 >= 0xC9) {
                var_v0_14 = 0xC8;
                goto block_31;
            }
            var_v0_14 = 0x14;
            if ((s16) D_80093EE4 < 0x14) {
block_31:
                D_80093EE4 = var_v0_14;
            }
            func_8000EE24((f32) (s16) D_80093EE4);
        } else {
            if ((s16) D_80093EE4 >= 0xC9) {
                var_v0_15 = 0xC8;
                goto block_36;
            }
            var_v0_15 = 0x14;
            if ((s16) D_80093EE4 < 0x14) {
block_36:
                D_80093EE4 = var_v0_15;
            }
        }
        var_s0 = 0;
        sp11 = 0;
        if (D_80093EF4 & 0x30000) {
            var_v0_16 = 1;
        } else {
            var_v0_16 = 0;
        }
        if (!(var_v0_16 & 0xFF)) {
            temp_fs1_4 = temp_fs1 * *(f32 *)(&D_800893C0 + (s8) (sp10 / 10));
            if ((f64) func_8000EAD8() < D_80091E88) {
                var_fs1 = (f32) ((f64) temp_fs1_4 / D_80091E90);
            } else {
                var_fs1 = temp_fs1_4 / 8.0f;
            }
            M2C_FIELD(D_80093D58, f32 *, 0x44) = func_80067D04(M2C_FIELD(D_80093D58, f32 *, 0x44) - var_fs1);
        }
        var_v0_17 = 1;
        if (!(D_80093EF4 & 0x80000)) {
            var_v0_17 = 0;
        }
        if ((var_v0_17 & 0xFF) && ((var_fv1_2 = 90.0f, temp_fv0_2 = M2C_FIELD(D_80093D58, f32 *, 0x44), (temp_fv0_2 < 90.0f)) || (var_fv1_2 = 270.0f, (temp_fv0_2 > 270.0f)))) {
            M2C_FIELD(D_80093D58, f32 *, 0x44) = var_fv1_2;
        }
        var_v0_18 = 1;
        if (!(D_80093EF4 & 0x80000)) {
            var_v0_18 = 0;
        }
        if (var_v0_18 & 0xFF) {
            D_80093D94 = 0.0f;
            D_80093D90 = (f32) ((((f64) ((s16) D_80093EE4 - 0xB4) * D_80091E98) / D_80091EA0) * D_80091EA8);
        } else {
            if (D_80093D62 != 0xB) {
                var_v0_19 = 1;
                if (!(D_80093EF4 & 1)) {
                    var_v0_19 = 0;
                }
                if (var_v0_19 & 0xFF) {
                    temp_fs0_3 = func_8000EAD8();
                    temp_fv1_2 = (f32) (((((f64) ((f32) (s16) D_80093EE4 - (195.0f - temp_fs0_3)) * D_80091EB0) / D_80091EB8) * (f64) (func_8000EAD8() + 5.0f)) / D_80091EC0);
                    D_80093D90 = temp_fv1_2;
                    D_80093D94 = temp_fv1_2;
                } else {
                    temp_fv1_3 = ((((f64) ((s16) D_80093EE4 - 0x78) * D_80091EC8) / D_80091ED0) * (f64) func_8000EAD8()) / D_80091ED8;
                    D_80093D94 = 0.0f;
                    D_80093D90 = (f32) temp_fv1_3;
                }
            }
            if ((func_8000E2EC() & 2) && !(func_80041940() & 0xFF)) {
                var_fv0 = 0x40800000;
                goto block_67;
            }
            if ((func_8000E2EC() & 1) && !(func_80041940() & 0xFF)) {
                var_fv0 = 0xC0800000;
block_67:
                D_80093F04 = 0;
                D_80093F00 = var_fv0;
                D_80093EF4 |= 0x2000;
                func_80067500(M2C_FIELD(D_80093D58, f32 *, 0x44), &D_80093F00, &D_80093F04);
            }
        }
    }
    D_80093D84 = func_8000EC98();
    temp_s2 = M2C_FIELD(D_80093D5C, u16 *, 0x6C);
    temp_s6 = M2C_FIELD(D_80093D5C, u16 *, 0x8C);
    temp_s4 = M2C_FIELD(func_80043184(), u16 *, 4);
    if (var_s0 & 0x8000) {
        var_fs1_2 = -1.0f;
        var_s0 = -var_s0;
    } else {
        var_fs1_2 = 1.0f;
    }
    temp_v1_2 = var_s0 / 20;
    var_s0_2 = temp_v1_2;
    if ((((temp_v1_2 << 0x10) != 0) | (var_s5 & 0xFFFF)) != 0) {
        D_80093D54 = 0;
        D_80093D50 = 0;
        var_v0_20 = var_s0_2 << 0x10;
        if (M2C_FIELD(D_80093D58, u16 *, 0x7A) == 0x17) {
            func_8000D2B0(D_80093D58, 0U);
            goto block_113;
        }
    } else {
block_113:
        var_v0_20 = var_s0_2 << 0x10;
    }
    if ((var_v0_20 >> 0x10) < 3) {
        var_fv0_2 = 1.0f;
        goto block_120;
    }
    var_ft0_2 = (f64) temp_s3_2;
    if ((s32) temp_s3_2 < 0) {
        var_ft0_2 += D_80091F38;
    }
    temp_fv0_3 = (f32) ((f64) D_80093D6C + ((f64) (f32) var_ft0_2 * D_80091F40));
    D_80093D6C = temp_fv0_3;
    if (D_80091F48 < (f64) temp_fv0_3) {
        var_fv0_2 = 1.25f;
block_120:
        D_80093D6C = var_fv0_2;
    }
    var_v0_21 = 1;
    if (!(D_80093EF4 & 0x800)) {
        var_v0_21 = 0;
    }
    temp_v1_3 = temp_s2 & 0xFFFF;
    if (var_v0_21 & 0xFF) {
        switch (temp_v1_3) {                        /* switch 1; irregular */
        case 37:                                    /* switch 1 */
            if (M2C_FIELD(D_80093D5C, u8 *, 0x6E) != 0) {
                func_800536B0(D_80093D5C, 0x23, 0);
                return;
            }
            break;
        case 35:                                    /* switch 1 */
            if (M2C_FIELD(D_80093D5C, u8 *, 0x6E) != 0) {
                D_80093EF4 &= ~0x800;
                goto block_130;
            }
            break;
        }
    } else {
block_130:
        var_v0_22 = 1;
        if (!(D_80093EF4 & 0x40)) {
            var_v0_22 = 0;
        }
        temp_v0_2 = temp_s2 & 0xFFFF;
        if ((var_v0_22 & 0xFF) && ((temp_v0_2 != 0x22) & (temp_v0_2 != 0x1D)) && ((u32) (temp_s2 - 0x1F) >= 2U)) {
            if (!(D_80093F08 & 4)) {
                var_v0_23 = 1;
                if (!(D_80093EF4 & 4)) {
                    var_v0_23 = 0;
                }
                if (var_v0_23 & 0xFF) {
                    goto block_139;
                }
            } else {
block_139:
                temp_s1 = func_8006BEC4();
                temp_a0_2 = (func_8006C364() * 5) % 360;
                var_fv1_3 = (f64) temp_a0_2;
                if (temp_a0_2 < 0) {
                    var_fv1_3 += D_80091F50;
                }
                M2C_FIELD(D_80093D58, f32 *, 0x44) = func_80067D04(M2C_FIELD(D_80093D58, f32 *, 0x44) + (f32) (s16) (s32) ((f32) (temp_s1 & 3) * func_800671E0((f32) ((var_fv1_3 * D_80091F58) / D_80091F60), temp_a0_2)));
            }
            if (!(D_80093F08 & 2) || (D_80093EE0 == D_80093EE1) || !(D_80093EE0 & 0x1B) || !(func_8003D33C(temp_s2) & 0xFF)) {
                goto block_146;
            }
        } else {
block_146:
            var_v0_24 = 1;
            if (!(D_80093EF4 & 0x20)) {
                var_v0_24 = 0;
            }
            if (var_v0_24 & 0xFF) {
                temp_fv1_4 = *(&D_800893CC + (D_80093EFC * 4));
                temp_cond = temp_fv1_4 == 0.0f;
                D_80093EFC += 1;
                D_80093D98 = temp_fv1_4;
                if (temp_cond) {
                    D_80093EF4 &= ~0x20;
                } else {
                    func_8006EB64(0);
                }
            }
            if (func_80002624(D_80093D58, 0x40) & 0xFF) {
                func_80002610(D_80093D58, 0x40);
                var_v0_25 = 1;
                if (!(D_80093EF4 & 0x80000)) {
                    var_v0_25 = 0;
                }
                var_a0_2 = 0x4E;
                if (!(var_v0_25 & 0xFF)) {
                    temp_v1_4 = ((func_8006BEC4(0x4E) & 0xFFFF) % 5) & 0xFFFF;
                    switch (temp_v1_4) {            /* switch 2 */
                    case 0:                         /* switch 2 */
                        var_a0_2 = 0x12;
                        break;
                    case 1:                         /* switch 2 */
                        var_a0_2 = 0x13;
                        break;
                    default:                        /* switch 2 */
                        var_a0_2 = 0x5B;
                        break;
                    case 4:                         /* switch 2 */
                        var_a0_2 = 0x5C;
                        break;
                    case 5:                         /* switch 2 */
                        var_a0_2 = 0x5D;
                        break;
                    }
                }
                func_8000D014(var_a0_2, D_80093D58, 0U);
                func_8006EB64(0);
                var_v0_26 = 1;
                if (!(D_80093EF4 & 0x80000)) {
                    var_v0_26 = 0;
                }
                if (!(var_v0_26 & 0xFF)) {
                    var_v0_27 = 1;
                    if (!(D_80093EF4 & 0x20)) {
                        var_v0_27 = 0;
                    }
                    if (!(var_v0_27 & 0xFF)) {
                        if (func_8006BEC4() & 1) {
                            D_80093EFC = 8;
                        } else {
                            D_80093EFC = 0;
                        }
                        D_80093EF4 |= 0x20;
                    } else if (D_80093D98 >= 0.0f) {
                        D_80093EFC = 8;
                    } else {
                        D_80093EFC = 0;
                    }
                    temp_fv0_4 = *(&D_800893CC + (D_80093EFC * 4));
                    D_80093EFC += 1;
                    D_80093D98 = temp_fv0_4;
                }
            }
            var_v0_28 = 1;
            if (!(D_80093EF4 & 0x40000)) {
                var_v0_28 = 0;
            }
            if (var_v0_28 & 0xFF) {
                var_v0_29 = 1;
                if (!(D_80093EF4 & 0x20000)) {
                    var_v0_29 = 0;
                }
                if (var_v0_29 & 0xFF) {
                    D_80093EF4 = D_80093EF4 & 0xFFFDFFFF & ~8;
                    var_a1 = 0xE0;
                    if ((u32) (temp_s2 - 0xAE) < 2U) {
                        var_a1 = 0xB1;
                    }
                    func_800536B0(D_80093D5C, var_a1, 0);
                    func_8006EB64(0);
                    func_8000D014(0x2DU, D_80093D58, 0U);
                    return;
                }
                temp_a1 = temp_s2 & 0xFFFF;
                if (((temp_a1 == 0xE0) | (temp_a1 == 0xB1)) != 0) {
                    if (func_80053C0C(D_80093D5C, temp_a1) < 0xA) {
                        func_8006EB64(0);
                    }
                    if (M2C_FIELD(D_80093D5C, u8 *, 0x6E) != 0) {
                        goto block_192;
                    }
                } else {
block_192:
                    D_80093EF4 &= 0xFFFBFFFF;
                }
                goto block_193;
            }
block_193:
            var_v0_30 = 1;
            if (!(D_80093EF4 & 0x20000)) {
                var_v0_30 = 0;
            }
            if (var_v0_30 & 0xFF) {
                var_v0_31 = 1;
                if (!(D_80093EF4 & 0x10)) {
                    var_v0_31 = 0;
                }
                if (var_v0_31 & 0xFF) {
                    func_8003CA34();
                }
                D_80093EF4 = D_80093EF4 & ~1 & 0xFFFEFFFF;
                if (((temp_s2 != 0xAE) & (temp_s6 != 0xAE)) && ((D_80093F0A + 0x96) < M2C_FIELD(D_80093D5C, s16 *, 0x38)) && (D_80093D74 <= -6.0f)) {
                    func_80053764(D_80093D5C, 0xDC, 0U, 5U);
                }
                temp_a0_3 = var_s0_2 & ((s32) ~(s16) (s32) var_fs1_2 >> 0x1F);
                var_v0_32 = temp_a0_3 << 0x10;
                if (D_80093D80 == 0xAF) {
                    var_v1_2 = temp_a0_3;
                    if (var_v1_2 != 1) {
                        var_a0_3 = 0xAD;
                        if (var_v1_2 >= 2) {

                        } else {
                            goto block_228;
                        }
                    } else {
                        goto block_235;
                    }
                } else {
                    goto block_230;
                }
                goto block_236;
            }
            var_v0_33 = 1;
            if (!(D_80093EF4 & 0x10000)) {
                var_v0_33 = 0;
            }
            if (var_v0_33 & 0xFF) {
                if ((temp_s2 & 0xFFFF) == D_80093D80) {
                    var_v0_34 = 1;
                    if (!(D_80093EF4 & 0x20000)) {
                        var_v0_34 = 0;
                    }
                    if (!(var_v0_34 & 0xFF) && (M2C_FIELD(D_80093D5C, u8 *, 0x6E) != 0)) {
                        D_80093EF4 |= 0x20000;
                        var_a1_2 = 0xDB;
                        if ((temp_s2 & 0xFFFF) == 0xAF) {
                            var_a1_2 = 0xAE;
                        }
                        func_800536B0(D_80093D5C, var_a1_2, 0);
                    }
                    var_v0_35 = 1;
                    if (!(D_80093EF4 & 0x20000)) {
                        var_v0_35 = 0;
                    }
                    if (!(var_v0_35 & 0xFF) && (D_80093D80 == 0xDF) && (func_80053C0C(D_80093D5C, 0xDF) < 0x19)) {
                        D_80093D78 = 0.0f;
                        D_80093D70 = 0;
                        return;
                    }
                    temp_a0_4 = var_s0_2 & ((s32) ~(s16) (s32) var_fs1_2 >> 0x1F);
                    var_v0_32 = temp_a0_4 << 0x10;
                    if (D_80093D80 == 0xAF) {
                        var_v1_2 = temp_a0_4;
                        if (var_v1_2 != 1) {
                            var_a0_3 = 0xAD;
                            if (var_v1_2 < 2) {
block_228:
                                var_a0_3 = 0xAD;
                                if (var_v1_2 != 0) {

                                } else {
                                    var_a0_3 = 0xF3;
                                }
                            }
                        } else {
block_235:
                            var_a0_3 = 0x93;
                        }
                    } else {
block_230:
                        temp_v1_5 = var_v0_32 >> 0x10;
                        if (temp_v1_5 != 0) {
                            var_a0_3 = 0xF3;
                            if (temp_v1_5 != 1) {
                                var_a0_3 = 0x93;
                            }
                        } else {
                            var_a0_3 = 0;
                        }
                    }
block_236:
                    D_80093D70 = 0;
                    D_80093D78 = func_80054560(var_a0_3);
                    func_80067500(D_80093D7C, &D_80093D70, &D_80093D70 + 8);
                    return;
                }
                if ((temp_s6 != D_80093D80) && (M2C_FIELD(D_80093D5C, u16 *, 0xAC) != D_80093D80)) {
                    D_80093EF4 &= 0xFFFEFFFF;
                    goto block_240;
                }
            } else {
block_240:
                var_v0_36 = 1;
                if (!(D_80093EF4 & 0x200000)) {
                    var_v0_36 = 0;
                }
                if (var_v0_36 & 0xFF) {
                    if ((temp_s2 & 0xFFFF) != D_80093D8C) {
                        if ((temp_s6 == D_80093D8C) || (M2C_FIELD(D_80093D5C, u16 *, 0xAC) == D_80093D8C)) {
                            if (temp_s2 == D_80093D8C) {
                                goto block_247;
                            }
                        } else {
                            goto block_248;
                        }
                    } else {
block_247:
                        if (M2C_FIELD(D_80093D5C, u8 *, 0x6E) != 0) {
block_248:
                            D_80093EF4 &= 0xFFDFFFFF;
                            goto block_249;
                        }
                    }
                } else {
block_249:
                    var_v0_37 = 1;
                    if (!(D_80093EF4 & 8)) {
                        var_v0_37 = 0;
                    }
                    temp_a1_2 = temp_s2 & 0xFFFF;
                    if (var_v0_37 & 0xFF) {
                        if (temp_a1_2 == D_80093ED8) {
                            if ((u32) ((func_80053C0C(D_80093D5C, temp_a1_2) - 0x28) & 0xFFFF) < 0xBU) {
                                func_8006EB64(0);
                            }
                            if (M2C_FIELD(D_80093D5C, u8 *, 0x6E) != 0) {
                                D_80093EF4 = (D_80093EF4 & ~8) | 0x4000;
                                temp_v0_3 = func_8006C364();
                                if (D_80000300 == 0) {
                                    var_v0_38 = temp_v0_3 + 0xC;
                                } else {
                                    var_v0_38 = temp_v0_3 + 0xA;
                                }
                                D_80093EDC = var_v0_38;
                                goto block_261;
                            }
                        }
                    } else {
block_261:
                        var_v0_39 = 1;
                        if (!(D_80093EF4 & 0x10)) {
                            var_v0_39 = 0;
                        }
                        if (var_v0_39 & 0xFF) {
                            if (((temp_s2 & 0xFFFF) == 0xD9) && (func_80053C0C(D_80093D5C, 0xD9) >= 0x51)) {
                                M2C_FIELD(D_80093D5C, u8 *, 0x6E) = 0U;
                                func_8003CA34();
                                goto block_267;
                            }
                        } else {
block_267:
                            var_v0_40 = 1;
                            if (!(D_80093EF4 & 0x80000)) {
                                var_v0_40 = 0;
                            }
                            if (!(var_v0_40 & 0xFF) && (temp_s4 != D_80093D60)) {
                                D_80093EF4 = (D_80093EF4 | 0x10) & ~1 & ~0x4000 & 0xFFFBFFFF;
                                func_80053764(D_80093D5C, 0xD9, 0U, 0xAU);
                                func_80053A0C(D_80093D5C, 1.0f);
                                D_80093D62 = temp_s4;
                                D_80093D60 = temp_s4;
                                return;
                            }
                            D_80093D60 = temp_s4;
                            D_80093D80 = 0xFFFF;
                            var_v0_41 = 1;
                            if (!(D_80093EF4 & 0x80)) {
                                var_v0_41 = 0;
                            }
                            if ((var_v0_41 & 0xFF) && (func_80027080() == 2)) {
                                var_v0_42 = 1;
                                if (!(D_80093EF4 & 0x200)) {
                                    var_v0_42 = 0;
                                }
                                if ((var_v0_42 & 0xFF) && ((temp_s2 & 0xFFFF) != 0xDF)) {
                                    var_v0_43 = 1;
                                    if (!(D_80093EF4 & 4)) {
                                        var_v0_43 = 0;
                                    }
                                    if (var_v0_43 & 0xFF) {
                                        var_v0_44 = 1;
                                        if (!(D_80093EF4 & 2)) {
                                            var_v0_44 = 0;
                                        }
                                        if (!(var_v0_44 & 0xFF)) {
                                            goto block_286;
                                        }
                                        goto block_312;
                                    }
block_286:
                                    D_80093EF4 &= 0xFFFBFFFF;
                                    D_80093D7C = M2C_FIELD(D_80093D58, f32 *, 0x44);
                                    temp_a0_5 = M2C_FIELD(D_80093D5C, u16 *, 0x8C);
                                    var_fs0_2 = func_80054560(M2C_FIELD(D_80093D5C, u16 *, 0x6C), 0xFFFBFFFF) * M2C_FIELD(D_80093D5C, f32 *, 0x70);
                                    if (temp_a0_5 != 0xFFFF) {
                                        var_fs0_2 = (f32) ((f64) (var_fs0_2 + (func_80054560(temp_a0_5) * M2C_FIELD(D_80093D5C, f32 *, 0x90))) * D_80091F80);
                                    }
                                    temp_fv1_5 = (f64) var_fs0_2;
                                    var_a0_4 = 3;
                                    if (!(D_80091F88 <= temp_fv1_5)) {
                                        var_a0_4 = 2;
                                        if (!(D_80091F90 <= temp_fv1_5)) {
                                            var_a0_4 = 1;
                                            if (!(D_80091F98 <= temp_fv1_5)) {
                                                var_a0_4 = 0;
                                            }
                                        }
                                    }
                                    var_v0_45 = 1;
                                    if (!(D_80093EF4 & 0x400000)) {
                                        var_v0_45 = 0;
                                    }
                                    if ((!(var_v0_45 & 0xFF) && (var_a0_4 >= 2U)) || (var_a0_4 != 0)) {
                                        D_80093D80 = 0xAF;
                                        temp_v0_4 = var_s0_2 & ((s32) ~(s16) (s32) var_fs1_2 >> 0x1F);
                                        if (temp_v0_4 != 1) {
                                            var_a0_5 = 0xAD;
                                            if ((temp_v0_4 < 2) && (temp_v0_4 == 0)) {
                                                var_a0_5 = 0xF3;
                                            }
                                        } else {
                                            var_a0_5 = 0x93;
                                        }
                                        D_80093D70 = 0;
                                        D_80093D78 = func_80054560(var_a0_5);
                                        func_80067500(D_80093D7C, &D_80093D70, &D_80093D70 + 8);
                                    } else {
                                        D_80093D80 = 0xDF;
                                        D_80093D78 = 0.0f;
                                        D_80093D70 = 0;
                                    }
                                    func_80053764(D_80093D5C, (s32) D_80093D80, 0U, 5U);
                                    temp_v0_5 = M2C_FIELD(D_80093D58, M2C_UNK **, 0x60);
                                    if (temp_v0_5 == NULL) {
                                        if (D_80093F0A == 0x7FFF) {
                                            var_v0_46 = func_80033864((s32) M2C_FIELD(D_80093D58, f32 *, 0x18), (s32) M2C_FIELD(D_80093D58, f32 *, 0x20), (s32) M2C_FIELD(D_80093D58, f32 *, 0x1C));
                                        } else {
                                            var_v0_46 = func_800334F8((s32) M2C_FIELD(D_80093D58, f32 *, 0x18), (s32) M2C_FIELD(D_80093D58, f32 *, 0x20), (s32) M2C_FIELD(D_80093D58, f32 *, 0x1C), 0xA);
                                        }
                                    } else {
                                        var_v0_46 = (s32) M2C_FIELD(M2C_FIELD(temp_v0_5, M2C_UNK **, 4), u16 *, 0xC);
                                    }
                                    D_80093F0A = (s16) var_v0_46;
                                    D_80093EF4 = (D_80093EF4 & ~1 & ~0x4000) | 0x10000;
                                    return;
                                }
                                goto block_312;
                            }
block_312:
                            var_s1 = 0;
                            if (D_80093EF4 & 2) {
                                var_v0_47 = 1;
                            } else {
                                var_v0_47 = 0;
                            }
                            var_v0_48 = var_s5 & 0x2000;
                            if (!(var_v0_47 & 0xFF)) {
                                var_v0_49 = 1;
                                if (!(D_80093EF4 & 8)) {
                                    var_v0_49 = 0;
                                }
                                var_v0_48 = var_s5 & 0x2000;
                                if (!(var_v0_49 & 0xFF)) {
                                    var_v0_50 = 1;
                                    if (!(D_80093EF4 & 0x400)) {
                                        var_v0_50 = 0;
                                    }
                                    if (var_v0_50 & 0xFF) {
                                        if (var_s7 & 0x2000) {
                                            temp_a1_3 = (-(D_80093ED8 != 0xA5) & 0xA5) | 0xA4;
                                            D_80093EF4 = (D_80093EF4 | 8) & ~1 & ~0x4000 & 0xFFFBFFFF;
                                            D_80093ED8 = temp_a1_3;
                                            if (temp_s2 == temp_a1_3) {
                                                func_800536B0(D_80093D5C, (s16) temp_a1_3, 0);
                                                func_800539E4(D_80093D5C, 1.5f);
                                                return;
                                            }
                                            func_80053764(D_80093D5C, (s32) temp_a1_3, 0U, 0xAU);
                                            func_80053A0C(D_80093D5C, 1.5f);
                                            return;
                                        }
                                        if (var_s5 & 0x2000) {
                                            D_80093EF4 = (D_80093EF4 | 0x4000) & ~1 & 0xFFFBFFFF;
                                            temp_v0_6 = func_8006C364(0xFFFBFFFF);
                                            if (D_80000300 == 0) {
                                                var_v0_51 = temp_v0_6 + 0xC;
                                            } else {
                                                var_v0_51 = temp_v0_6 + 0xA;
                                            }
                                            D_80093EDC = var_v0_51;
                                            var_v0_48 = var_s5 & 0x2000;
                                        } else {
                                            var_v0_48 = var_s5 & 0x2000;
                                            if (func_8006C364(0xFFFBFFFF) >= (u32) D_80093EDC) {
                                                D_80093EF4 &= ~0x4000;
                                                goto block_334;
                                            }
                                        }
                                        goto block_335;
                                    }
block_334:
                                    var_v0_48 = var_s5 & 0x2000;
                                    goto block_335;
                                }
                                goto block_335;
                            }
block_335:
                            if (var_v0_48 == 0) {
                                D_80093EE8 = 0;
                            }
                            var_v0_52 = 1;
                            if (!(D_80093EF4 & 2)) {
                                var_v0_52 = 0;
                            }
                            if ((var_v0_52 & 0xFF) && (var_s5 & 0x2000) && (func_8006C364() >= (u32) D_80093EE8)) {
                                D_80093EF4 &= 0xFFFBFFFF;
                                D_80093EE8 = func_8006C364() + D_80093EEC;
                                func_8003E788(D_80093D62);
                                if (func_800025F0(D_80093D58, 0x200) & 0xFF) {
                                    var_v0_53 = 1;
                                    if (!(D_80093EF4 & 0x80000)) {
                                        var_v0_53 = 0;
                                    }
                                    if (var_v0_53 & 0xFF) {
                                        func_80053764(D_80093D5C, 0x9E, 0U, 0xAU);
                                        return;
                                    }
                                    if (D_80093D62 != 0xB) {
                                        var_v0_54 = 1;
                                        if (!(D_80093EF4 & 4)) {
                                            var_v0_54 = 0;
                                        }
                                        if (var_v0_54 & 0xFF) {
                                            var_v0_55 = 1;
                                            if (!(D_80093EF4 & 1)) {
                                                var_v0_55 = 0;
                                            }
                                            var_a1_3 = 0x7B;
                                            if (var_v0_55 & 0xFF) {
                                                var_a1_3 = 0x64;
                                            }
                                            func_80053764(D_80093D5C, var_a1_3, 0U, 1U);
                                            return;
                                        }
                                        goto block_363;
                                    }
                                    var_v0_56 = 1;
                                    if (!(D_80093EF4 & 1)) {
                                        var_v0_56 = 0;
                                    }
                                    var_a1_4 = 2;
                                    if (var_v0_56 & 0xFF) {
                                        var_a1_4 = 1;
                                    }
                                    func_80053764(D_80093D5C, var_a1_4, 0U, 5U);
                                    return;
                                }
                                goto block_363;
                            }
                            if (D_80093EF0 != 0) {
                                func_8006EB64(0);
                                D_80093EF0 -= 1;
                            }
block_363:
                            var_v0_57 = 1;
                            if (!(D_80093EF4 & 0x80000)) {
                                var_v0_57 = 0;
                            }
                            if (!(var_v0_57 & 0xFF)) {
                                sp12 = 1;
                                if ((var_s7 & 4) && !(func_80041940() & 0xFF)) {
                                    temp_v0_7 = D_80093EF4 & 1;
                                    D_80093EF4 = D_80093EF4 & 0xFFFBFFFF & ~0x4000;
                                    var_v0_58 = 1;
                                    if (temp_v0_7 == 0) {
                                        var_v0_58 = 0;
                                    }
                                    if (!(var_v0_58 & 0xFF)) {
                                        var_fs1_2 = 1.0f;
                                        var_s0_2 = 0;
                                        var_v0_59 = D_80093EF4 | 1;
                                    } else {
                                        var_v0_59 = D_80093EF4 & ~1;
                                    }
                                    D_80093EF4 = var_v0_59;
                                }
                                var_v0_60 = 1;
                                if (!(D_80093EF4 & 0x40000)) {
                                    var_v0_60 = 0;
                                }
                                if (!(var_v0_60 & 0xFF) || ((var_s0_2 << 0x10) != 0)) {
                                    D_80093EF4 &= 0xFFFBFFFF;
                                    if ((func_8000EAE4() & 0xFF) || (var_v0_61 = var_s0_2 << 0x10, !(var_fs1_2 < 0.0f))) {
                                        var_v0_62 = 1;
                                        if (!(D_80093EF4 & 0x4000)) {
                                            var_v0_62 = 0;
                                        }
                                        var_v0_61 = var_s0_2 << 0x10;
                                        if (!(var_v0_62 & 0xFF)) {
                                            var_v0_63 = 1;
                                            if (!(D_80093EF4 & 8)) {
                                                var_v0_63 = 0;
                                            }
                                            var_v0_61 = var_s0_2 << 0x10;
                                            if (var_v0_63 & 0xFF) {
                                                goto block_386;
                                            }
                                        } else {
                                            goto block_386;
                                        }
                                    } else {
block_386:
                                        if ((var_v0_61 >> 0x10) >= 2) {
                                            var_s0_2 = 1;
                                        }
                                    }
                                    var_v0_64 = 1;
                                    if (!(D_80093EF4 & 0x100)) {
                                        var_v0_64 = 0;
                                    }
                                    if (var_v0_64 & 0xFF) {
                                        var_v0_65 = 1;
                                        if (!(D_80093EF4 & 0x400000)) {
                                            var_v0_65 = 0;
                                        }
                                        var_v0_66 = var_s0_2 << 0x10;
                                        if (!(var_v0_65 & 0xFF)) {
                                            var_v0_67 = 1;
                                            if (!(D_80093EF4 & 0x40)) {
                                                var_v0_67 = 0;
                                            }
                                            var_v0_68 = var_s0_2 << 0x10;
                                            if (var_v0_67 & 0xFF) {
                                                goto block_397;
                                            }
                                        } else {
                                            goto block_398;
                                        }
                                    } else {
block_397:
                                        var_v0_66 = var_s0_2 << 0x10;
block_398:
                                        temp_v1_6 = var_v0_66 >> 0x10;
                                        if (temp_v1_6 >= 3) {
                                            var_v0_69 = 1;
                                            if (!(D_80093EF4 & 0x40)) {
                                                var_v0_69 = 0;
                                            }
                                            if (var_v0_69 & 0xFF) {
                                                var_s0_2 = 1;
                                                var_fs1_2 *= D_80093D6C;
                                            } else {
                                                var_s0_2 = 2;
                                                if (var_s0_2 >= 4) {
                                                    var_fs1_2 = (f32) ((f64) var_fs1_2 * D_80091FA0);
                                                }
                                            }
                                        } else if (temp_v1_6 != 0) {
                                            var_s0_2 = 1;
                                            if (temp_v1_6 == 2) {
                                                var_fs1_2 = (f32) ((f64) var_fs1_2 * D_80091FA8);
                                            }
                                        }
                                        var_v0_68 = var_s0_2 << 0x10;
                                    }
                                    temp_v1_7 = var_v0_68 >> 0x10;
                                    switch (temp_v1_7) { /* switch 3; irregular */
                                    case 0:         /* switch 3 */
                                        func_80023690(0);
                                        var_v0_70 = 1;
                                        if (!(D_80093EF4 & 1)) {
                                            var_v0_70 = 0;
                                        }
                                        if (!(var_v0_70 & 0xFF)) {
                                            var_v0_71 = 1;
                                            if (!(D_80093EF4 & 2)) {
                                                var_v0_71 = 0;
                                            }
                                            if (!(var_v0_71 & 0xFF)) {
                                                var_v0_72 = 1;
                                                if (!(D_80093EF4 & 0x40)) {
                                                    var_v0_72 = 0;
                                                }
                                                if (!(var_v0_72 & 0xFF)) {
                                                    var_v0_73 = 1;
                                                    if (!(D_80093EF4 & 0x4000)) {
                                                        var_v0_73 = 0;
                                                    }
                                                    var_a1_5 = 0x7D;
                                                    if (!(var_v0_73 & 0xFF)) {
                                                        var_v0_74 = 1;
                                                        if (!(D_80093EF4 & 2)) {
                                                            var_v0_74 = 0;
                                                        }
                                                        if (!(var_v0_74 & 0xFF) || (D_80093D62 == 0xB)) {
                                                            var_v0_75 = 1;
                                                            if (!(D_80093EF4 & 0x400000)) {
                                                                var_v0_75 = 0;
                                                            }
                                                            var_a1_5 = 0xEF;
                                                            if (!(var_v0_75 & 0xFF)) {
                                                                if ((u16) D_80093D54 < 3U) {
                                                                    if (D_80000300 != 0) {
                                                                        var_v0_76 = temp_s2 & 0xFFFF;
                                                                        if ((u32) D_80093D50 < 0xE11U) {
                                                                            goto block_508;
                                                                        }
                                                                        goto block_441;
                                                                    }
                                                                    var_v0_76 = temp_s2 & 0xFFFF;
                                                                    if ((u32) D_80093D50 >= 0xBB9U) {
block_441:
                                                                        if (var_v0_76 != 0x9A) {
                                                                            goto block_505;
                                                                        }
                                                                        goto block_503;
                                                                    }
                                                                    goto block_508;
                                                                }
                                                                goto block_496;
                                                            }
                                                            goto block_576;
                                                        }
                                                        var_v0_77 = 1;
                                                        if (!(D_80093EF4 & 0x400000)) {
                                                            var_v0_77 = 0;
                                                        }
                                                        var_a1_5 = 0xED;
                                                        if (!(var_v0_77 & 0xFF)) {
                                                            if ((u16) D_80093D54 < 3U) {
                                                                if (D_80000300 != 0) {
                                                                    var_v0_78 = temp_s2 & 0xFFFF;
                                                                    if ((u32) D_80093D50 < 0xE11U) {
                                                                        goto block_454;
                                                                    }
                                                                    goto block_451;
                                                                }
                                                                var_v0_78 = temp_s2 & 0xFFFF;
                                                                if ((u32) D_80093D50 >= 0xBB9U) {
block_451:
                                                                    if (var_v0_78 == 0x9A) {
                                                                        if (M2C_FIELD(D_80093D5C, u8 *, 0x6E) != 0) {
                                                                            D_80093D50 = 0;
                                                                            D_80093D54 += 1;
                                                                            goto block_454;
                                                                        }
                                                                        goto block_507;
                                                                    }
                                                                    goto block_505;
                                                                }
block_454:
                                                                var_a1_6 = 0x79;
                                                                goto block_509;
                                                            }
                                                            goto block_496;
                                                        }
                                                        goto block_576;
                                                    }
                                                    goto block_576;
                                                }
                                                if ((u16) D_80093D54 < 3U) {
                                                    if (D_80000300 != 0) {
                                                        var_v0_79 = temp_s2 & 0xFFFF;
                                                        if ((u32) D_80093D50 < 0xE11U) {
                                                            goto block_463;
                                                        }
                                                        goto block_460;
                                                    }
                                                    var_v0_79 = temp_s2 & 0xFFFF;
                                                    if ((u32) D_80093D50 >= 0xBB9U) {
block_460:
                                                        if (var_v0_79 == 0x9A) {
                                                            if (M2C_FIELD(D_80093D5C, u8 *, 0x6E) != 0) {
                                                                D_80093D50 = 0;
                                                                D_80093D54 += 1;
                                                                goto block_463;
                                                            }
                                                            goto block_507;
                                                        }
                                                        goto block_505;
                                                    }
block_463:
                                                    var_a1_6 = 0x22;
                                                    goto block_509;
                                                }
                                                goto block_496;
                                            }
                                            if (D_80093D62 != 0xB) {
                                                var_v0_80 = 1;
                                                if (!(D_80093EF4 & 4)) {
                                                    var_v0_80 = 0;
                                                }
                                                var_a1_5 = 0x7A;
                                                if (!(var_v0_80 & 0xFF)) {
                                                    var_v0_81 = 1;
                                                    if (!(D_80093EF4 & 0x40)) {
                                                        var_v0_81 = 0;
                                                    }
                                                    if (!(var_v0_81 & 0xFF)) {
                                                        var_v0_82 = 1;
                                                        if (!(D_80093EF4 & 0x400000)) {
                                                            var_v0_82 = 0;
                                                        }
                                                        var_a1_5 = 0xED;
                                                        if (!(var_v0_82 & 0xFF)) {
                                                            if ((u16) D_80093D54 < 3U) {
                                                                if (D_80000300 != 0) {
                                                                    var_v0_83 = temp_s2 & 0xFFFF;
                                                                    if ((u32) D_80093D50 < 0xE11U) {
                                                                        goto block_482;
                                                                    }
                                                                    goto block_479;
                                                                }
                                                                var_v0_83 = temp_s2 & 0xFFFF;
                                                                if ((u32) D_80093D50 >= 0xBB9U) {
block_479:
                                                                    if (var_v0_83 == 0x9A) {
                                                                        if (M2C_FIELD(D_80093D5C, u8 *, 0x6E) != 0) {
                                                                            D_80093D50 = 0;
                                                                            D_80093D54 += 1;
                                                                            goto block_482;
                                                                        }
                                                                        goto block_507;
                                                                    }
                                                                    goto block_505;
                                                                }
block_482:
                                                                var_a1_6 = 0x79;
                                                                goto block_509;
                                                            }
                                                            goto block_496;
                                                        }
                                                        goto block_576;
                                                    }
                                                    if ((u16) D_80093D54 < 3U) {
                                                        if (D_80000300 != 0) {
                                                            var_v0_84 = temp_s2 & 0xFFFF;
                                                            if ((u32) D_80093D50 < 0xE11U) {
                                                                goto block_491;
                                                            }
                                                            goto block_488;
                                                        }
                                                        var_v0_84 = temp_s2 & 0xFFFF;
                                                        if ((u32) D_80093D50 >= 0xBB9U) {
block_488:
                                                            if (var_v0_84 == 0x9A) {
                                                                if (M2C_FIELD(D_80093D5C, u8 *, 0x6E) != 0) {
                                                                    D_80093D50 = 0;
                                                                    D_80093D54 += 1;
                                                                    goto block_491;
                                                                }
                                                                goto block_507;
                                                            }
                                                            goto block_505;
                                                        }
block_491:
                                                        var_a1_6 = 0x20;
                                                        goto block_509;
                                                    }
                                                    goto block_496;
                                                }
                                                goto block_576;
                                            }
                                            var_v0_85 = 1;
                                            if (!(D_80093EF4 & 4)) {
                                                var_v0_85 = 0;
                                            }
                                            var_a1_5 = 2;
                                            if (!(var_v0_85 & 0xFF)) {
                                                if ((u16) D_80093D54 >= 3U) {
block_496:
                                                    var_a1_5 = 0xC7;
                                                    if (M2C_FIELD(D_80093D58, u16 *, 0x7A) == 0) {
                                                        func_8000D2B0(D_80093D58, 0x17U);
                                                        var_a1_5 = 0xC7;
                                                    }
                                                    goto block_576;
                                                }
                                                if (D_80000300 != 0) {
                                                    var_v0_86 = temp_s2 & 0xFFFF;
                                                    if ((u32) D_80093D50 < 0xE11U) {
                                                        goto block_508;
                                                    }
                                                    goto block_502;
                                                }
                                                var_v0_86 = temp_s2 & 0xFFFF;
                                                if ((u32) D_80093D50 >= 0xBB9U) {
block_502:
                                                    if (var_v0_86 == 0x9A) {
block_503:
                                                        if (M2C_FIELD(D_80093D5C, u8 *, 0x6E) != 0) {
                                                            D_80093D50 = 0;
                                                            D_80093D54 += 1;
                                                            goto block_508;
                                                        }
                                                        goto block_507;
                                                    }
block_505:
                                                    if (M2C_FIELD(D_80093D5C, u16 *, 0x8C) != 0x9A) {
                                                        func_8000D014(0x5AU, D_80093D58, 0U);
                                                    }
block_507:
                                                    var_a1_5 = 0x9A;
                                                    sp12 &= 0xFE;
                                                    goto block_576;
                                                }
block_508:
                                                var_a1_6 = 0;
block_509:
                                                D_80093D50 += temp_s3_2;
                                                var_s0_3 = var_a1_6 & 0xFFFF;
                                            } else {
                                                goto block_576;
                                            }
                                        } else {
                                            var_v0_87 = 1;
                                            if (!(D_80093EF4 & 2)) {
                                                var_v0_87 = 0;
                                            }
                                            if (!(var_v0_87 & 0xFF)) {
                                                var_v0_88 = 1;
                                                if (!(D_80093EF4 & 0x40)) {
                                                    var_v0_88 = 0;
                                                }
                                                var_a1_7 = 0x1D;
                                                goto block_527;
                                            }
                                            if (D_80093D62 != 0xB) {
                                                var_v0_89 = 1;
                                                if (!(D_80093EF4 & 4)) {
                                                    var_v0_89 = 0;
                                                }
                                                var_a1_5 = 0x62;
                                                if (!(var_v0_89 & 0xFF)) {
                                                    var_v0_90 = 1;
                                                    if (!(D_80093EF4 & 0x40)) {
                                                        var_v0_90 = 0;
                                                    }
                                                    var_a1_5 = 0x1F;
                                                    if (!(var_v0_90 & 0xFF)) {
                                                        var_a1_5 = 0x61;
                                                    }
                                                }
                                                goto block_576;
                                            }
                                            var_v0_88 = 1;
                                            if (!(D_80093EF4 & 4)) {
                                                var_v0_88 = 0;
                                            }
                                            var_a1_7 = 1;
block_527:
                                            if (!(var_v0_88 & 0xFF)) {
                                                var_a1_5 = 0x26;
block_576:
                                                var_s0_3 = var_a1_5 & 0xFFFF;
                                            } else {
                                                var_s0_3 = var_a1_7 & 0xFFFF;
                                            }
                                        }
                                        break;
                                    case 1:         /* switch 3 */
                                        func_80023690(M2C_FIELD(D_80093D58, s32 *, 0x74));
                                        temp_v1_8 = D_80093EF4 & 2;
                                        D_80093EF4 &= ~1;
                                        var_v0_91 = 1;
                                        if (temp_v1_8 == 0) {
                                            var_v0_91 = 0;
                                        }
                                        if (!(var_v0_91 & 0xFF) || (D_80093D62 == 0xB)) {
                                            var_v0_92 = 1;
                                            if (!(D_80093EF4 & 0x40)) {
                                                var_v0_92 = 0;
                                            }
                                            var_a1_5 = 0x24;
                                            if (!(var_v0_92 & 0xFF)) {
                                                var_v0_93 = 1;
                                                if (!(D_80093EF4 & 0x4000)) {
                                                    var_v0_93 = 0;
                                                }
                                                var_a1_5 = 0x7E;
                                                if (!(var_v0_93 & 0xFF)) {
                                                    var_v0_94 = 1;
                                                    if (!(D_80093EF4 & 0x400000)) {
                                                        var_v0_94 = 0;
                                                    }
                                                    var_a1_5 = (-(var_v0_94 ^ 1) & 0xF3) | 0xF0;
                                                }
                                            }
                                        } else {
                                            var_v0_95 = 1;
                                            if (!(D_80093EF4 & 0x40)) {
                                                var_v0_95 = 0;
                                            }
                                            var_a1_5 = 0x21;
                                            if (!(var_v0_95 & 0xFF)) {
                                                var_v0_96 = 1;
                                                if (!(D_80093EF4 & 0x4000)) {
                                                    var_v0_96 = 0;
                                                }
                                                var_a1_5 = 0x7E;
                                                if (!(var_v0_96 & 0xFF)) {
                                                    var_v0_97 = 1;
                                                    if (!(D_80093EF4 & 0x400000)) {
                                                        var_v0_97 = 0;
                                                    }
                                                    var_a1_5 = 0xEE;
                                                    if (!(var_v0_97 & 0xFF)) {
                                                        var_a1_5 = 0x7F;
                                                    }
                                                }
                                            }
                                        }
block_575:
                                        var_s1 = 2;
                                        goto block_576;
                                    case 2:         /* switch 3 */
                                        func_80023690((s32) (D_8008940C + ((u32) D_8008940C >> 0x1F)) >> 1);
                                        temp_v1_9 = D_80093EF4 & 2;
                                        D_80093EF4 &= ~1;
                                        var_v0_98 = 1;
                                        if (temp_v1_9 == 0) {
                                            var_v0_98 = 0;
                                        }
                                        if (!(var_v0_98 & 0xFF) || (D_80093D62 == 0xB)) {
                                            var_v0_99 = 1;
                                            if (!(D_80093EF4 & 0x100)) {
                                                var_v0_99 = 0;
                                            }
                                            if (!(var_v0_99 & 0xFF)) {
                                                var_a1_5 = 0xF7;
                                            } else {
                                                var_v0_100 = 1;
                                                if (!(D_80093EF4 & 0x400000)) {
                                                    var_v0_100 = 0;
                                                }
                                                var_a1_5 = 0xEA;
                                                if (!(var_v0_100 & 0xFF)) {
                                                    var_a1_5 = 0x93;
                                                }
                                            }
                                        } else {
                                            var_v0_101 = 1;
                                            if (!(D_80093EF4 & 0x400000)) {
                                                var_v0_101 = 0;
                                            }
                                            var_a1_5 = 0x7C;
                                            if (!(var_v0_101 & 0xFF)) {
                                                var_a1_5 = 0x72;
                                            }
                                        }
                                        goto block_575;
                                    default:        /* switch 3 */
                                        var_fs1_2 *= D_80093D6C;
                                        func_80023690((s32) D_8008940C);
                                        temp_v1_10 = D_80093EF4 & 2;
                                        D_80093EF4 &= ~1;
                                        var_v0_102 = 1;
                                        if (temp_v1_10 == 0) {
                                            var_v0_102 = 0;
                                        }
                                        if (!(var_v0_102 & 0xFF) || (var_a1_5 = 0x77, (D_80093D62 == 0xB))) {
                                            var_a1_5 = 0xAD;
                                        }
                                        goto block_575;
                                    }
                                    temp_a0_6 = temp_s2 & 0xFFFF;
                                    if ((var_s0_3 != temp_a0_6) & (temp_s6 != var_s0_3)) {
                                        func_80053764(D_80093D5C, var_s0_3, var_s1 | sp12, 0xAU);
                                        func_80053A0C(D_80093D5C, var_fs1_2);
                                        if (var_s0_3 == 0xC7) {
                                            func_80053BBC(D_80093D5C, 0, 5, 0);
                                        }
                                    } else {
                                        if (var_s0_3 == temp_a0_6) {
                                            func_800539E4(D_80093D5C, var_fs1_2);
                                            func_80053A58(D_80093D5C, var_s1 | sp12);
                                            return;
                                        }
                                        func_80053A0C(D_80093D5C, var_fs1_2);
                                        func_80053A60(D_80093D5C, var_s1 | sp12);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
