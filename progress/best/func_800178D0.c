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

extern unsigned short D_800BAB5C;
extern int D_800BACF4;
void func_800040A0();
s32 func_800040FC();
s32 func_8003D330();
f32 func_80067D04(f32); /* matched callee */
s32 func_8006C364();
s32 func_8000F0F0();
s32 func_80010710();
u8 func_8001259C();
s32 func_800126B8();
s32 func_80013AD8();
s32 func_80014778();
s32 func_80015048();
s32 func_80015834();
s32 func_80015A1C(s16, s32, f32, f32);          /* extern */
s32 func_800166C4();
s32 func_80019760();
s32 func_8001D4D8();
s32 func_80025BD4();
s32 func_80033A14();
s32 func_8003C4EC();
f32 func_80066FAC(f32, f32);                        /* extern */
s32 func_80067500(f32, f32 *, f32 *);           /* extern */
f32 func_800684CC(f32, f32, f32);                   /* extern */
s32 func_8006BEC4();
f32 func_80073A30();
extern s32 D_80000300;
extern void *D_80086280;
extern s32 D_80086284;
extern f64 D_800914D0;
extern f64 D_800914D8;
extern f64 D_800914E0;
extern f64 D_800914E8;
extern f64 D_800914F0;
extern f64 D_800914F8;
extern f64 D_80091500;
extern f64 D_80091508;
extern f64 D_80091510;
extern f64 D_80091518;
extern f64 D_80091520;
extern f64 D_80091528;
extern f64 D_80091530;
extern s16 D_800939F0;
extern u16 D_800BAB08;
extern f32 D_800BAB0C;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern f32 D_800BAB18;
extern f32 D_800BAB1C;
extern f32 D_800BAB20;
extern s32 D_800BAB30;
extern f32 D_800BAB34;
extern f32 D_800BAB38;
extern s32 D_800BAB3C;
extern f32 D_800BAB40;
extern f32 D_800BAB44;
extern f32 D_800BAB48;
extern f32 D_800BAB4C;
extern s16 D_800BAB58;
extern s16 D_800BAB5A;
extern f32 D_800BAB60;
extern f32 D_800BAB70;
extern void *D_800BAB7C;
extern void *D_800BAB80;
extern s8 D_800BAB85;
extern u8 D_800BAB86;
extern u8 D_800BAB87;
extern u8 D_800BAB88;
extern u8 D_800BAB89;
extern u8 D_800BAB8B;
extern s32 D_800BAB90;
extern s16 D_800BAB94;
extern s16 D_800BAB9C;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern f32 D_800BABB0;
extern f32 D_800BABB4;
extern f32 D_800BABB8;
extern f32 D_800BABBC;
extern f32 D_800BABC0;
extern f32 D_800BABC4;
extern void *D_800BAC44;
extern f32 D_800BACB4;
extern f32 D_800BACB8;
extern f32 D_800BACBC;
extern u32 D_800BACF0;
extern void *D_800BACFC;
extern s32 D_800BAD1C;
extern void *D_800BAD20;
extern void *D_800BAD24;
extern void *D_800BAD28;
extern f32 D_800BAD2C;
extern f32 D_800BAD30;
extern f32 D_800BAD34;
extern f32 D_800BAD38;
extern f32 D_800BAD3C;
extern f32 D_800BAD40;

void func_800178D0(void) {
    f32 sp18;
    f32 sp1C;
    s32 sp20;
    s32 sp30;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa0_5;
    f32 temp_fa0_6;
    f32 temp_fa0_7;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_6;
    f32 temp_ft0_7;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft2_10;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft2_4;
    f32 temp_ft2_5;
    f32 temp_ft2_6;
    f32 temp_ft2_7;
    f32 temp_ft2_8;
    f32 temp_ft2_9;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft3_3;
    f32 temp_ft3_4;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1_10;
    f32 temp_fv1_12;
    f32 temp_fv1_13;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 temp_fv1_9;
    f32 var_a2;
    f32 var_a3;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fs0;
    f32 var_ft0_2;
    f32 var_ft0_3;
    f32 var_fv0;
    f32 var_fv1;
    f64 temp_ft0_5;
    f64 temp_fv1;
    f64 temp_fv1_11;
    f64 var_ft0;
    s16 var_a0;
    s16 var_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a1_2;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_a0;
    u32 var_s0;
    void *temp_s0;

    if (!(D_800BAB5C & 0x4000) && (D_800BAB86 == 0) && (D_800BAB87 != 0)) {
        func_80013AD8();
    }
    D_800BAB85 = 1;
    if ((!(D_800BAB5C & 0x20) || ((u16) D_800BAB5C >= 0x40U)) && !(D_800BAB5C & 0x8000) && (!(D_800BAB5C & 0x40) || ((u16) D_800BAB5C >= 0x80U))) {
        D_800BAB60 = 55.0f;
        D_800BAB70 = 1.0f;
    }
    if (D_800BAB5C & 0x4000) {
        temp_v0 = func_8006C364();
        temp_v1 = D_800BAB90;
        D_800BAB90 = temp_v0;
        temp_v0_2 = temp_v0 - temp_v1;
        if (D_80000300 != 0) {
            var_s1 = temp_v0_2;
        } else {
            var_ft0 = (f64) temp_v0_2;
            if (temp_v0_2 < 0) {
                var_ft0 += D_800914D0;
            }
            temp_fv1 = (f64) (f32) var_ft0 * D_800914D8;
            if (D_800914E0 <= temp_fv1) {
                var_s1 = (s32) (temp_fv1 - D_800914E0) | 0x80000000;
            } else {
                var_s1 = (s32) temp_fv1;
            }
        }
        var_s0 = 0;
        if (var_s1 != 0) {
loop_22:
            temp_ft1 = D_800BAB1C;
            temp_ft2 = D_800BAB20;
            temp_fv1_2 = D_800BAB0C + (((s32) D_800BAB18 - (s32) D_800BAB0C) / 5.0f);
            D_800BAB18 = D_800BAB18;
            D_800BAB1C = temp_ft1;
            D_800BAB20 = temp_ft2;
            D_800BAB0C = temp_fv1_2;
            if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
                D_800BAB10 = temp_ft1;
            } else {
                D_800BAB10 += ((s32) temp_ft1 - (s32) D_800BAB10) / 5.0f;
            }
            D_800BAB14 += ((s32) temp_ft2 - (s32) D_800BAB14) / 5.0f;
            func_80019760(0, 5);
            var_s0 += 1;
            if (M2C_FIELD(D_80086280, u8 *, 0x2C) == 0) {
                M2C_FIELD(D_80086280, u8 *, 0x2C) = func_8001259C();
            }
            if (var_s0 < (u32) var_s1) {
                goto loop_22;
            }
        }
        goto block_94;
    }
    if (((s32) D_800BAB5C & 0x20200000) == 0x20200000) {
        D_800BABA4 = D_800BABB0 + (((f32) (func_8006BEC4(D_800BAB5C) & 0xFFFF) / 6553.0f) - 5.0f);
        D_800BABA8 = D_800BABB4 + (((f32) (func_8006BEC4() & 0xFFFF) / 6553.0f) - 5.0f);
        temp_fv1_3 = D_800BABB8 + (((f32) (func_8006BEC4() & 0xFFFF) / 6553.0f) - 5.0f);
        temp_v1_2 = D_80086284 + 1;
        D_80086284 = temp_v1_2;
        D_800BABAC = temp_fv1_3;
        if (temp_v1_2 == 4) {
            D_80086284 = 0;
            func_8000F0F0(0x2000);
        }
    } else {
        if (D_800BAB5C & 0x1000) {
            temp_fs0 = D_800BAD2C;
            temp_fa0 = M2C_FIELD(D_800BAD20, f32 *, 0x44) + 180.0f;
            temp_fs1 = D_800BAD34;
            D_800BAB48 = temp_fa0;
            temp_fv0 = func_80067D04(temp_fa0);
            D_800BAB48 = temp_fv0;
            sp18 = temp_fs0;
            sp1C = temp_fs1;
            func_80067500(temp_fv0, &sp18, &sp1C);
            D_800BABBC = (f32) M2C_FIELD(D_800BAD28, s16 *, 0x18) + sp18;
            D_800BABC0 = (f32) M2C_FIELD(D_800BAD28, s16 *, 0x1A) + D_800BAD30;
            D_800BABC4 = (f32) M2C_FIELD(D_800BAD28, s16 *, 0x1C) + sp1C;
            temp_fs0_2 = D_800BAD38;
            temp_fa0_2 = M2C_FIELD(D_800BAD20, f32 *, 0x44) + 180.0f;
            temp_fs1_2 = D_800BAD40;
            D_800BAB48 = temp_fa0_2;
            temp_fv0_2 = func_80067D04(temp_fa0_2);
            D_800BAB48 = temp_fv0_2;
            sp18 = temp_fs0_2;
            sp1C = temp_fs1_2;
            func_80067500(temp_fv0_2, &sp18, &sp1C);
            temp_ft0 = (f32) M2C_FIELD(D_800BAD28, s16 *, 0x18) + sp18;
            D_800BAB18 = temp_ft0;
            temp_fv1_4 = (f32) M2C_FIELD(D_800BAD28, s16 *, 0x1A) + D_800BAD3C;
            D_800BAB1C = temp_fv1_4;
            temp_fv0_3 = (f32) M2C_FIELD(D_800BAD28, s16 *, 0x1C) + sp1C;
            D_800BAB18 = temp_ft0;
            D_800BAB1C = temp_fv1_4;
            D_800BAB20 = temp_fv0_3;
            D_800BAB20 = temp_fv0_3;
            D_800BAB0C += ((s32) temp_ft0 - (s32) D_800BAB0C) / 4.0f;
            if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
                D_800BAB10 = temp_fv1_4;
            } else {
                D_800BAB10 += ((s32) temp_fv1_4 - (s32) D_800BAB10) / 4.0f;
            }
            D_800BAB14 += ((s32) temp_fv0_3 - (s32) D_800BAB14) / 4.0f;
            func_8001D4D8(4);
            D_800BAB48 = func_80067D04((f32) (((f64) (func_80066FAC(D_800BABAC - D_800BAB14, D_800BAB0C - D_800BABA4) * 180.0f) / D_800914E8) + D_800914F0));
            func_800040A0(D_800BAD20, (func_800040FC(D_800BAD20) - 3) & 0xFF);
            func_800040A0(D_800BAD24, (func_800040FC(D_800BAD24) + 3) & 0xFF);
            return;
        }
        if (D_800BAB5C & 0x800) {
            D_800BAB94 = -1;
            temp_fa0_3 = M2C_FIELD(D_800BAC44, f32 *, 0x44) + 180.0f;
            D_800BAB48 = temp_fa0_3;
            temp_fv0_4 = func_80067D04(temp_fa0_3);
            D_800BAB48 = temp_fv0_4;
            sp18 = -20.0f;
            sp1C = 70.0f;
            func_80067500(temp_fv0_4, &sp18, &sp1C);
            D_800BABB0 = M2C_FIELD(D_800BAC44, f32 *, 0x18) + sp18;
            D_800BABB4 = M2C_FIELD(D_800BAC44, f32 *, 0x1C) + 74.0f;
            D_800BABB8 = M2C_FIELD(D_800BAC44, f32 *, 0x20) + sp1C;
            sp18 = 0.0f;
            sp1C = 70.0f;
            func_80067500(M2C_FIELD(D_800BAC44, f32 *, 0x44) - 7.0f, &sp18, &sp1C);
            temp_ft2_2 = D_800BABB0 + sp18;
            temp_ft3 = D_800BABB8 + sp1C;
            D_800BAB18 = temp_ft2_2;
            D_800BAB1C = D_800BABB4;
            D_800BAB20 = temp_ft3;
            D_800BAB0C += ((s32) temp_ft2_2 - (s32) D_800BAB0C) / 3.0f;
            if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
                D_800BAB10 = D_800BABB4;
            } else {
                D_800BAB10 += ((s32) D_800BABB4 - (s32) D_800BAB10) / 3.0f;
            }
            D_800BAB14 += ((s32) temp_ft3 - (s32) D_800BAB14) / 3.0f;
            func_80019760(1, 3);
            D_800BAB88 = 1;
            func_800040A0(D_800BAC44, 0xAA);
            goto block_94;
        }
        if (D_800BAB5C & 0x400) {
            func_80010710(D_800BAB5C);
            temp_ft2_3 = D_800BAB1C;
            temp_ft3_2 = D_800BAB20;
            temp_ft0_2 = D_800BAB0C + (((s32) D_800BAB18 - (s32) D_800BAB0C) / 5.0f);
            D_800BAB18 = D_800BAB18;
            D_800BAB1C = temp_ft2_3;
            D_800BAB20 = temp_ft3_2;
            D_800BAB0C = temp_ft0_2;
            if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
                D_800BAB10 = temp_ft2_3;
            } else {
                D_800BAB10 += ((s32) temp_ft2_3 - (s32) D_800BAB10) / 5.0f;
            }
            D_800BAB14 += ((s32) temp_ft3_2 - (s32) D_800BAB14) / 5.0f;
            func_8001D4D8(0x1E);
            goto block_94;
        }
        if (D_800BAB5C & 0x100) {
            func_80014778(D_800BAB5C);
            func_800040A0(func_8003D330(), 0xFF);
            return;
        }
        if (D_800BAB5C & 0x200) {
            D_800BAB18 = D_800BACB4;
            D_800BAB1C = D_800BACB8;
            D_800BAB20 = D_800BACBC;
            D_800BAB0C += ((s32) D_800BACB4 - (s32) D_800BAB0C) / 5.0f;
            if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
                D_800BAB10 = D_800BACB8;
            } else {
                D_800BAB10 += ((s32) D_800BACB8 - (s32) D_800BAB10) / 5.0f;
            }
            D_800BAB14 += ((s32) D_800BACBC - (s32) D_800BAB14) / 5.0f;
            var_a1 = 0x1E;
            goto block_93;
        }
        if (D_800BAB5C & 0x80) {
            if (((u32) D_800BACF0 < func_8006C364()) && (D_800BACF0 != -1U)) {
                func_8000F0F0(0x80);
                func_8003C4EC(1);
                return;
            }
            func_80015834();
            return;
        }
        if (D_800BAB5C & 0x40) {
            func_80015048(D_800BAB5C);
            return;
        }
        if ((D_800BAB5C & 0x20) && (!(D_800BAB5C & 8) || (D_800BACF4 == func_8003D330()))) {
            func_80014778();
            return;
        }
        var_v0 = D_800BAB5C & 4;
        if (D_800BAB5C & 8) {
            if ((D_800BAD1C != 0) && (D_800BAB5C & 1)) {
                var_v0 = D_800BAB5C & 4;
                if (D_800BAB89 == 0) {
                    if (D_800BAB88 != 1) {
                        goto block_75;
                    }
                    var_v0 = D_800BAB5C & 4;
                    goto block_88;
                }
                goto block_88;
            }
block_75:
            D_800BAB88 = 0;
            if (M2C_FIELD(D_800BACF4, u8 *, 0x12) == 0) {
                temp_ft1_2 = M2C_FIELD(D_800BACF4, f32 *, 0x18);
                temp_ft2_4 = M2C_FIELD(D_800BACF4, f32 *, 0x20);
                D_800BAB18 = temp_ft1_2;
                D_800BAB20 = temp_ft2_4;
                temp_fv1_5 = (f32) M2C_FIELD(D_800BACFC, s16 *, 0x1A);
                D_800BAB1C = temp_fv1_5;
                D_800BAB0C += ((s32) temp_ft1_2 - (s32) D_800BAB0C) / 5.0f;
                if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
                    D_800BAB10 = temp_fv1_5;
                } else {
                    D_800BAB10 += ((s32) temp_fv1_5 - (s32) D_800BAB10) / 5.0f;
                }
                var_fv1 = temp_ft2_4 - D_800BAB14;
            } else {
                temp_ft1_3 = M2C_FIELD(D_800BACF4, f32 *, 0x18);
                temp_ft2_5 = M2C_FIELD(D_800BACF4, f32 *, 0x1C);
                temp_ft3_3 = M2C_FIELD(D_800BACF4, f32 *, 0x20);
                D_800BAB18 = temp_ft1_3;
                D_800BAB1C = temp_ft2_5;
                D_800BAB20 = temp_ft3_3;
                D_800BAB0C += ((s32) temp_ft1_3 - (s32) D_800BAB0C) / 5.0f;
                if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
                    D_800BAB10 = temp_ft2_5;
                } else {
                    D_800BAB10 += ((s32) temp_ft2_5 - (s32) D_800BAB10) / 5.0f;
                }
                var_fv1 = temp_ft3_3 - D_800BAB14;
            }
            D_800BAB14 += var_fv1 / 5.0f;
            var_a1 = 0x1E;
            goto block_93;
        }
block_88:
        if (var_v0 != 0) {
            if (D_800939F0 == 0) {
                temp_s0 = D_800BAB7C;
                temp_fv1_6 = M2C_FIELD(temp_s0, f32 *, 0x18);
                var_ft0_2 = D_800BABAC;
                temp_fv0_5 = (f32) (func_80033A14((s32) M2C_FIELD(temp_s0, f32 *, 0x18), (s32) M2C_FIELD(temp_s0, f32 *, 0x20)) + 0x8C);
                D_800BAB1C = temp_fv0_5;
                D_800BAB10 = temp_fv0_5;
                D_800BAB18 = temp_fv1_6;
                D_800BAB20 = var_ft0_2;
                D_800BAB0C = temp_fv1_6;
            } else {
                var_ft0_2 = M2C_FIELD(D_800BAB7C, f32 *, 0x20);
                temp_fv0_6 = (f32) (func_80033A14((s32) M2C_FIELD(D_800BAB7C, f32 *, 0x18), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x20)) + 0x8C);
                D_800BAB18 = D_800BABA4;
                D_800BAB1C = temp_fv0_6;
                D_800BAB0C = D_800BABA4;
                D_800BAB10 = temp_fv0_6;
                D_800BAB20 = var_ft0_2;
            }
            D_800BAB14 = var_ft0_2;
            func_800126B8();
            var_a1 = 5;
block_93:
            func_80019760(0, var_a1);
block_94:
            D_800BAB48 = func_80067D04((f32) (((f64) (func_80066FAC(D_800BABAC - D_800BAB14, D_800BAB0C - D_800BABA4) * 180.0f) / D_800914F8) + D_80091500));
            return;
        }
        if (D_800BAB5C & 2) {
            D_800BAB08 |= 1;
            temp_ft2_6 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18);
            temp_ft0_3 = M2C_FIELD(D_800BAB7C, f32 *, 0x1C) + 70.0f;
            D_800BAB18 = temp_ft2_6;
            temp_ft2_7 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C);
            D_800BAB20 = temp_ft2_7;
            D_800BAB1C = temp_ft0_3;
            D_800BAB0C += ((s32) temp_ft2_6 - (s32) D_800BAB0C) / 5.0f;
            if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
                D_800BAB10 = temp_ft0_3;
            } else {
                D_800BAB10 += ((s32) temp_ft0_3 - (s32) D_800BAB10) / 5.0f;
            }
            D_800BAB14 += ((s32) temp_ft2_7 - (s32) D_800BAB14) / 5.0f;
            func_80019760(1, D_800BAB5A);
            temp_fv0_7 = func_800684CC(D_800BABB0 - D_800BAB18, 0.0f, D_800BABB8 - D_800BAB20);
            var_fv0 = sqrtf(temp_fv0_7);
            if (var_fv0 != var_fv0) {
                var_fv0 = func_80073A30(temp_fv0_7);
            }
            if (D_800BAB38 < var_fv0) {
                temp_ft0_4 = D_800BAB38 / var_fv0;
                temp_fv1_7 = M2C_FIELD(D_800BAB7C, f32 *, 0x18);
                D_800BABB0 = temp_fv1_7 + (temp_ft0_4 * (D_800BABB0 - temp_fv1_7));
                D_800BABB4 = M2C_FIELD(D_800BAB7C, f32 *, 0x1C) + D_800BAB34;
                temp_fv1_8 = M2C_FIELD(D_800BAB7C, f32 *, 0x20);
                D_800BABB8 = temp_fv1_8 + (temp_ft0_4 * (D_800BABB8 - temp_fv1_8));
            }
            temp_fs0_3 = func_800684CC(D_800BABA4 - D_800BABB0, D_800BABA8 - D_800BABB4, D_800BABAC - D_800BABB8);
            D_800BAB48 = func_80067D04((f32) (((f64) (func_80066FAC(D_800BABAC - D_800BAB14, D_800BAB0C - D_800BABA4) * 180.0f) / D_80091508) + D_80091510));
            if (temp_fs0_3 < 10000.0f) {
                func_8000F0F0(2);
            }
        } else {
            D_800BAB08 |= 2;
            if (D_800BAB5C & 1) {
                if ((D_800BAB89 != 0) || (D_800BAB88 == 1)) {
                    var_a1_2 = D_800BAB3C;
                    var_a2 = D_800BAB40;
                    var_a3 = D_800BAB44;
                    var_a0 = 5;
                    goto block_147;
                }
                D_800BAB85 = 1;
                D_800BAB9C = 1;
                temp_ft2_8 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18);
                temp_fv1_9 = M2C_FIELD(D_800BAB7C, f32 *, 0x1C) + M2C_FIELD(D_800BAB80, f32 *, 0x48) + 70.0f;
                D_800BAB18 = temp_ft2_8;
                temp_ft2_9 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C);
                D_800BAB20 = temp_ft2_9;
                D_800BAB1C = temp_fv1_9;
                D_800BAB0C += ((s32) temp_ft2_8 - (s32) D_800BAB0C) / 5.0f;
                if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
                    D_800BAB10 = temp_fv1_9;
                } else {
                    D_800BAB10 += ((s32) temp_fv1_9 - (s32) D_800BAB10) / 5.0f;
                }
                D_800BAB14 += ((s32) temp_ft2_9 - (s32) D_800BAB14) / 5.0f;
                temp_fv1_10 = D_800BABA4 - M2C_FIELD(D_800BAB7C, f32 *, 0x18);
                temp_fv0_8 = D_800BABAC - M2C_FIELD(D_800BAB7C, f32 *, 0x20);
                sp18 = temp_fv1_10;
                sp1C = temp_fv0_8;
                if (D_800BAB88 == 2) {
                    D_800BAB88 = 0;
                    temp_fa0_4 = M2C_FIELD(D_800BAB7C, f32 *, 0x44) + 180.0f;
                    D_800BAB48 = temp_fa0_4;
                    D_800BAB48 = func_80067D04(temp_fa0_4);
                    temp_fs0_4 = D_800BAB38 / 2.0f;
                    if ((D_800BAB9C == 0) || ((D_800BAB5C & 0x20) && ((u16) D_800BAB5C < 0x40U)) || ((D_800BAB5C & 0x100) && ((u16) D_800BAB5C < 0x200U))) {
                        temp_fa0_5 = M2C_FIELD(D_800BAB7C, f32 *, 0x44) + 180.0f;
                        D_800BAB48 = temp_fa0_5;
                        D_800BAB48 = func_80067D04(temp_fa0_5);
                    }
                    sp18 = 0.0f;
                    sp1C = temp_fs0_4;
                    func_80067500(D_800BAB48, &sp18, &sp1C);
                    D_800BABB0 = M2C_FIELD(D_800BAB7C, f32 *, 0x18) + sp18;
                    D_800BABB4 = M2C_FIELD(D_800BAB7C, f32 *, 0x1C) + D_800BAB34;
                    D_800BAB5C = (u16) (D_800BAB5C | 2);
                    D_800BAB5A = 8;
                    D_800BAB60 = 55.0f;
                    D_800BAB85 = 0;
                    D_800BAB08 |= 3;
                    D_800BABB8 = M2C_FIELD(D_800BAB7C, f32 *, 0x20) + sp1C;
                    func_800166C4();
                    return;
                }
                temp_fa0_6 = (temp_fv1_10 * temp_fv1_10) + (temp_fv0_8 * temp_fv0_8);
                var_ft0_3 = sqrtf(temp_fa0_6);
                if (var_ft0_3 != var_ft0_3) {
                    var_ft0_3 = func_80073A30(temp_fa0_6, D_800BAB7C);
                }
                var_fs0 = var_ft0_3;
                D_800BABB4 = M2C_FIELD(D_800BAB7C, f32 *, 0x1C) + D_800BAB34;
                var_v0_2 = 1;
                temp_fa0_7 = D_800BAB48 - M2C_FIELD(D_800BAB7C, f32 *, 0x44);
                if (!(var_fs0 < D_800BAB4C)) {
                    var_v0_2 = 0;
                }
                var_v1 = 1;
                if (!(temp_fa0_7 < 90.0f)) {
                    var_v1 = 0;
                }
                if ((var_v0_2 & var_v1) && (temp_fa0_7 > -90.0f)) {
                    temp_fv0_9 = func_80067D04(temp_fa0_7);
                    var_fa0 = temp_fv0_9;
                    var_v0_3 = 1;
                    if (!(temp_fv0_9 > 90.0f)) {
                        var_v0_3 = 0;
                    }
                    var_v1_2 = 1;
                    if (!(var_fa0 < 270.0f)) {
                        var_v1_2 = 0;
                    }
                    if (var_v0_3 & var_v1_2) {
                        var_fa0 = func_80067D04(D_800BAB48 - func_80067D04(M2C_FIELD(D_800BAB7C, f32 *, 0x44) + 180.0f));
                    }
                    if (var_fs0 == 0.0f) {
                        var_fs0 = 1.0f;
                    }
                    temp_ft0_5 = ((f64) D_800BAB4C * D_80091518) / (f64) var_fs0;
                    sp18 = (f32) ((f64) sp18 * temp_ft0_5);
                    var_fa0_2 = -70.0f;
                    sp1C = (f32) ((f64) sp1C * temp_ft0_5);
                    if (var_fa0 < 90.0f) {
                        var_fa0_2 = 70.0f;
                    }
                    func_80067500(var_fa0_2, &sp18, &sp1C);
                    D_800BABB0 = M2C_FIELD(D_800BAB7C, f32 *, 0x18) + sp18;
                    D_800BABB8 = M2C_FIELD(D_800BAB7C, f32 *, 0x20) + sp1C;
                    if (func_80025BD4(&D_800BABB0 - 0x14, &D_800BABB0 - 0x98, &D_800BABB0, &sp20, &sp30, 0) & 0xFF) {
                        temp_fv1_11 = ((f64) D_800BAB4C * D_80091520) / (f64) var_fs0;
                        temp_ft3_4 = D_800BABA4 - M2C_FIELD(D_800BAB7C, f32 *, 0x18);
                        temp_ft2_10 = D_800BABAC - M2C_FIELD(D_800BAB7C, f32 *, 0x20);
                        temp_ft0_6 = (f32) ((f64) temp_ft3_4 * temp_fv1_11);
                        D_800BABB0 = M2C_FIELD(D_800BAB7C, f32 *, 0x18) + temp_ft0_6;
                        temp_fv0_10 = (f32) ((f64) temp_ft2_10 * temp_fv1_11);
                        sp18 = temp_ft3_4;
                        sp1C = temp_ft2_10;
                        sp18 = temp_ft0_6;
                        sp1C = temp_fv0_10;
                        D_800BABB8 = M2C_FIELD(D_800BAB7C, f32 *, 0x20) + temp_fv0_10;
                    }
                    D_800BAB5A = 5;
                    D_800BAB85 = 0;
                    temp_a0 = D_800BAB08 | 3;
                    D_800BAB5C = (u16) (D_800BAB5C | 2);
                    D_800BAB08 = temp_a0;
                    D_800BAB60 = 55.0f;
                    func_800166C4(temp_a0);
                }
                if (D_800BAB38 < var_fs0) {
                    temp_ft0_7 = D_800BAB38 / var_fs0;
                    temp_fv1_12 = M2C_FIELD(D_800BAB7C, f32 *, 0x18);
                    D_800BABB0 = temp_fv1_12 + (temp_ft0_7 * (D_800BABA4 - temp_fv1_12));
                    temp_fv1_13 = M2C_FIELD(D_800BAB7C, f32 *, 0x20);
                    D_800BABB8 = temp_fv1_13 + (temp_ft0_7 * (D_800BABAC - temp_fv1_13));
                }
                func_80019760(1, D_800BAB58);
                D_800BAB48 = func_80067D04((f32) (((f64) (func_80066FAC(D_800BABAC - D_800BAB14, D_800BAB0C - D_800BABA4) * 180.0f) / D_80091528) + D_80091530));
                D_800BAB08 |= 1;
                return;
            }
            var_a0 = D_800BAB58;
            var_a1_2 = D_800BAB30;
            var_a2 = D_800BAB34;
            var_a3 = D_800BAB38;
block_147:
            func_80015A1C(var_a0, var_a1_2, var_a2, var_a3);
        }
    }
}
