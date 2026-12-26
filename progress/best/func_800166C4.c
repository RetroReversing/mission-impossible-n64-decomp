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
s32 func_80003620(void); /* matched callee */
s16 func_8000362C(void); /* matched callee */
void func_800040A0(void *, s32); /* matched callee */
u16 func_8000E2EC(void); /* matched callee */
s32 func_8003D330(void); /* matched callee */
f32 func_80067D04(f32); /* matched callee */
f32 func_800684CC(f32, f32, f32); /* matched callee */
s32 func_8006C364(void); /* matched callee */
M2C_UNK func_8000F0F0(M2C_UNK);                     /* extern */
M2C_UNK func_80010418();                            /* extern */
M2C_UNK func_80010710(u16);                         /* extern */
M2C_UNK func_80015834(u16);                         /* extern */
M2C_UNK func_80019760(M2C_UNK, M2C_UNK);            /* extern */
f32 func_80066FAC(f32, f32);                        /* extern */
f32 func_800673E0(f32);                             /* extern */
M2C_UNK func_80067500();    /* extern */
M2C_UNK func_80068368(M2C_UNK *);                   /* extern */
f32 func_80073A30(f32);                             /* extern */
extern f64 D_800914A0;
extern f64 D_800914A8;
extern f64 D_800914B0;
extern f64 D_800914B8;
extern f64 D_800914C0;
extern f64 D_800914C8;
extern u16 D_800BAB08;
extern M2C_UNK D_800BAB0C;
extern M2C_UNK D_800BAB10;
extern f32 D_800BAB14;
extern f32 D_800BAB18;
extern f32 D_800BAB1C;
extern f32 D_800BAB20;
extern M2C_UNK D_800BAB48;
extern M2C_UNK D_800BAB5C;
extern f32 D_800BAB60;
extern f32 D_800BAB68;
extern s8 D_800BAB85;
extern u8 D_800BAB86;
extern u8 D_800BAB88;
extern u8 D_800BAB89;
extern u8 D_800BAB8B;
extern u8 D_800BAB8C;
extern s32 D_800BAB90;
extern s16 D_800BAB94;
extern s16 D_800BAB96;
extern s16 D_800BAB9C;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern f32 D_800BABB0;
extern f32 D_800BABB4;
extern f32 D_800BABB8;
extern void *D_800BAC44;
extern M2C_UNK D_800BAC4C;
extern M2C_UNK D_800BAC50;
extern M2C_UNK D_800BAC54;
extern M2C_UNK D_800BAC58;
extern M2C_UNK D_800BAC5C;
extern M2C_UNK D_800BAC60;
extern M2C_UNK D_800BAC64;
extern u16 D_800BAC68;
extern void *D_800BAC70;
extern void *D_800BAC74;
extern u16 D_800BAC94;
extern f32 D_800BACA8;
extern f32 D_800BACAC;
extern f32 D_800BACB0;
extern f32 D_800BACB4;
extern f32 D_800BACB8;
extern f32 D_800BACBC;
extern u16 D_800BACC0;
extern u16 D_800BACEC;
extern void *D_800BACF4;
extern void *D_800BACFC;
extern f32 D_800BAD00;
extern f32 D_800BAD04;
extern f32 D_800BAD08;
extern u16 D_800BAD18;
extern u8 D_800BAD1A;
extern s32 D_800BAD1C;
extern void *D_800BAD20;
extern void *D_800BAD28;
extern f32 D_800BAD2C;
extern f32 D_800BAD30;
extern f32 D_800BAD34;
extern f32 D_800BAD38;
extern f32 D_800BAD3C;
extern f32 D_800BAD40;
extern u16 D_800BAD44;

void func_800166C4(void) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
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
    f32 temp_fs1_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft1_5;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_fv0;
    f32 temp_fv0_11;
    f32 temp_fv0_12;
    f32 temp_fv0_13;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fa1;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft1;
    f32 var_ft1_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 temp_fv0_10;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_a0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s0;
    void *temp_v0_2;

    D_800BAB90 = func_8006C364();
    if (M2C_FIELD(&D_800BAB5C, u16 *, 0) & 0x400) {
        func_800040A0(D_800BAC70, 0xFF);
        func_800040A0(D_800BAC74, 0xFF);
        if (((u16) M2C_FIELD(&D_800BAB5C, u16 *, 0) >= 0x800U) && (D_800BAB8C == 1)) {
            D_800BAB8C = 0;
            var_s1 = 0;
            var_s2 = func_80003620();
loop_4:
            if (var_s1 < func_8000362C()) {
                temp_s0 = *(s32 *)var_s2;
                if ((M2C_FIELD(temp_s0, u8 *, 0x12) == 0) && (M2C_FIELD(temp_s0, u8 *, 0x13) != 0) && !(func_80002624(temp_s0, 2) & 0xFF)) {
                    func_800040A0(temp_s0, 0xFF);
                }
                var_s2 += 4;
                var_s1 += 1;
                goto loop_4;
            }
        }
    }
    if (!(M2C_FIELD(&D_800BAB5C, u16 *, 0) & 0x4000) && (((s32) M2C_FIELD(&D_800BAB5C, u16 *, 0) & 0x20200000) != 0x20200000)) {
        M2C_FIELD(&D_800BAB5C, s8 *, 0x2A) = 1;
        if (M2C_FIELD(&D_800BAB5C, u16 *, 0) & 0x1000) {
            D_800BAB85 = 1;
            D_800BAB9C = 0;
            D_800BAB08 = D_800BAD44;
            if (!(D_800BAD44 & 2)) {
                temp_fs0 = D_800BAD2C;
                temp_fa0 = M2C_FIELD(D_800BAD20, f32 *, 0x44) + 180.0f;
                temp_fs1 = D_800BAD34;
                M2C_FIELD(&D_800BAB48, f32 *, 0) = temp_fa0;
                temp_fv0 = func_80067D04(temp_fa0);
                M2C_FIELD(&D_800BAB48, f32 *, 0) = temp_fv0;
                sp10 = temp_fs0;
                sp14 = temp_fs1;
                func_80067500(temp_fv0, &sp10, &sp14);
                D_800BABA4 = (f32) M2C_FIELD(D_800BAD28, s16 *, 0x18) + sp10;
                D_800BABA8 = (f32) M2C_FIELD(D_800BAD28, s16 *, 0x1A) + D_800BAD30;
                D_800BABAC = (f32) M2C_FIELD(D_800BAD28, s16 *, 0x1C) + sp14;
                temp_fs0_2 = D_800BAD38;
                temp_fa0_2 = M2C_FIELD(D_800BAD20, f32 *, 0x44) + 180.0f;
                temp_fs1_2 = D_800BAD40;
                M2C_FIELD(&D_800BAB48, f32 *, 0) = temp_fa0_2;
                temp_fv0_2 = func_80067D04(temp_fa0_2);
                M2C_FIELD(&D_800BAB48, f32 *, 0) = temp_fv0_2;
                sp10 = temp_fs0_2;
                sp14 = temp_fs1_2;
                func_80067500(temp_fv0_2, &sp10, &sp14);
                M2C_FIELD(&D_800BAB0C, f32 *, 0) = (f32) ((f32) M2C_FIELD(D_800BAD28, s16 *, 0x18) + sp10);
                M2C_FIELD(&D_800BAB10, f32 *, 0) = (f32) ((f32) M2C_FIELD(D_800BAD28, s16 *, 0x1A) + D_800BAD3C);
                D_800BAB14 = (f32) M2C_FIELD(D_800BAD28, s16 *, 0x1C) + sp14;
            }
            var_fa0 = D_800BABAC - D_800BAB14;
            var_fa1 = M2C_FIELD(&D_800BAB0C, f32 *, 0) - D_800BABA4;
            goto block_102;
        }
        if (M2C_FIELD(&D_800BAB5C, u16 *, 0) & 0x800) {
            D_800BAB85 = 1;
            D_800BAB9C = 0;
            D_800BAB94 = -1;
            D_800BAB08 = D_800BAC68;
            temp_fa0_3 = M2C_FIELD(D_800BAC44, f32 *, 0x44) + 180.0f;
            M2C_FIELD(&D_800BAB48, f32 *, 0) = temp_fa0_3;
            temp_fv0_3 = func_80067D04(temp_fa0_3);
            M2C_FIELD(&D_800BAB48, f32 *, 0) = temp_fv0_3;
            sp18 = -20.0f;
            sp1C = 70.0f;
            func_80067500(temp_fv0_3, &sp18, &sp1C);
            D_800BABB0 = M2C_FIELD(D_800BAC44, f32 *, 0x18) + sp18;
            D_800BABB4 = M2C_FIELD(D_800BAC44, f32 *, 0x1C) + 74.0f;
            D_800BABB8 = M2C_FIELD(D_800BAC44, f32 *, 0x20) + sp1C;
            if (!(D_800BAC68 & 2)) {
                D_800BAC68 |= 2;
                temp_fa0_4 = M2C_FIELD(D_800BAC44, f32 *, 0x44) + 180.0f;
                M2C_FIELD(&D_800BAB48, f32 *, 0) = temp_fa0_4;
                temp_fv0_4 = func_80067D04(temp_fa0_4);
                M2C_FIELD(&D_800BAB48, f32 *, 0) = temp_fv0_4;
                sp18 = -20.0f;
                sp1C = 70.0f;
                func_80067500(temp_fv0_4, &sp18, &sp1C);
                D_800BABA4 = D_800BABB0;
                D_800BABA8 = D_800BABB4;
                D_800BABAC = D_800BABB8;
                sp18 = 0.0f;
                sp1C = 70.0f;
                func_80067500(M2C_FIELD(D_800BAC44, f32 *, 0x44) - 7.0f, &sp18, &sp1C);
                temp_ft1 = D_800BABB0 + sp18;
                D_800BAB1C = D_800BABB4;
                temp_fv1 = D_800BABB8 + sp1C;
                M2C_FIELD(&D_800BAB10, f32 *, 0) = (f32) D_800BABB4;
                D_800BAB18 = temp_ft1;
                M2C_FIELD(&D_800BAB0C, f32 *, 0) = temp_ft1;
                D_800BAB20 = temp_fv1;
                D_800BAB14 = temp_fv1;
            } else {
                sp18 = 0.0f;
                sp1C = 70.0f;
                func_80067500(M2C_FIELD(D_800BAC44, f32 *, 0x44) - 7.0f, (f32 *) D_800BAC68, &sp18, &sp1C);
                temp_ft2 = D_800BABB0 + sp18;
                temp_ft3 = D_800BABB8 + sp1C;
                D_800BAB18 = temp_ft2;
                D_800BAB1C = D_800BABB4;
                D_800BAB20 = temp_ft3;
                M2C_FIELD(&D_800BAB0C, f32 *, 0) = (f32) (M2C_FIELD(&D_800BAB0C, f32 *, 0) + ((temp_ft2 - M2C_FIELD(&D_800BAB0C, f32 *, 0)) / 3.0f));
                if ((M2C_FIELD(&D_800BAB5C, u16 *, 0) == 0) && (D_800BAB8B != 0)) {
                    M2C_FIELD(&D_800BAB10, f32 *, 0) = (f32) D_800BABB4;
                } else {
                    M2C_FIELD(&D_800BAB10, f32 *, 0) = (f32) (M2C_FIELD(&D_800BAB10, f32 *, 0) + ((D_800BABB4 - M2C_FIELD(&D_800BAB10, f32 *, 0)) / 3.0f));
                }
                D_800BAB14 += ((s32) temp_ft3 - (s32) D_800BAB14) / 3.0f;
            }
            func_80019760(1, 3);
            D_800BAB88 = 1;
            func_800040A0(D_800BAC44, 0xAA);
            var_fa0 = D_800BABAC - D_800BAB14;
            var_fa1 = M2C_FIELD(&D_800BAB0C, f32 *, 0) - D_800BABA4;
            goto block_102;
        }
        if (M2C_FIELD(&D_800BAB5C, u16 *, 0) & 0x400) {
            D_800BAB85 = 0;
            func_80010710(M2C_FIELD(&D_800BAB5C, u16 *, 0));
            D_800BAB08 = D_800BAC94;
            if (!(D_800BAC94 & 2)) {
                temp_ft1_2 = D_800BAB18;
                temp_ft2_2 = D_800BAB1C;
                temp_ft3_2 = D_800BAB20;
                D_800BABA4 = D_800BABB0;
                D_800BABA8 = D_800BABB4;
                D_800BABAC = D_800BABB8;
                D_800BAB18 = temp_ft1_2;
                D_800BAB1C = temp_ft2_2;
                D_800BAB20 = temp_ft3_2;
                M2C_FIELD(&D_800BAB0C, f32 *, 0) = temp_ft1_2;
                M2C_FIELD(&D_800BAB10, f32 *, 0) = temp_ft2_2;
                D_800BAB14 = temp_ft3_2;
            }
            func_80010418();
            var_fa0 = D_800BABAC - D_800BAB14;
            var_fa1 = M2C_FIELD(&D_800BAB0C, f32 *, 0) - D_800BABA4;
            goto block_102;
        }
        if (M2C_FIELD(&D_800BAB5C, u16 *, 0) & 0x200) {
            D_800BAB85 = 1;
            D_800BAB08 = D_800BACC0;
            D_800BABB0 = D_800BACA8;
            D_800BABB4 = D_800BACAC;
            D_800BABB8 = D_800BACB0;
            if (!(D_800BACC0 & 2)) {
                func_80019760(0, 0x1E);
                D_800BAB18 = D_800BACB4;
                D_800BAB1C = D_800BACB8;
                D_800BAB20 = D_800BACBC;
                M2C_FIELD(&D_800BAB0C, f32 *, 0) = (f32) D_800BACB4;
                M2C_FIELD(&D_800BAB10, f32 *, 0) = (f32) D_800BACB8;
                D_800BAB14 = D_800BACBC;
            }
            var_fa0 = D_800BABAC - D_800BAB14;
            var_fa1 = M2C_FIELD(&D_800BAB0C, f32 *, 0) - D_800BABA4;
            goto block_102;
        }
        if (!(M2C_FIELD(&D_800BAB5C, u16 *, 0) & 0x100)) {
            M2C_FIELD(&D_800BAB5C, s8 *, 0x2A) = 0;
            if (M2C_FIELD(&D_800BAB5C, u16 *, 0) & 0x80) {
                func_80015834(M2C_FIELD(&D_800BAB5C, u16 *, 0));
                D_800BAB08 = D_800BACEC;
                return;
            }
            if (M2C_FIELD(&D_800BAB5C, u16 *, 0) & 0x40) {
                func_800040A0(func_8003D330(), 0xFF);
                M2C_FIELD(&D_800BAB5C, s8 *, 0x2A) = 1;
                D_800BAB60 = D_800BAB68;
                D_800BABA4 = *((M2C_UNK *)((s8 *)&D_800BAC50 + (D_800BAB96 * 0x2C)));
                D_800BABA8 = *((M2C_UNK *)((s8 *)&D_800BAC54 + (D_800BAB96 * 0x2C)));
                D_800BABAC = *((M2C_UNK *)((s8 *)&D_800BAC58 + (D_800BAB96 * 0x2C)));
                temp_v0_2 = *((M2C_UNK *)((s8 *)&D_800BAC4C + (D_800BAB96 * 0x2C)));
                temp_fv0_5 = (f32) M2C_FIELD(temp_v0_2, s16 *, 0x18);
                temp_ft1_3 = (f32) M2C_FIELD(temp_v0_2, s16 *, 0x1A);
                D_800BAB18 = temp_fv0_5;
                D_800BAB1C = temp_ft1_3;
                temp_ft0 = (f32) M2C_FIELD(temp_v0_2, s16 *, 0x1C);
                D_800BAB20 = temp_ft0;
                M2C_FIELD(&D_800BAB0C, f32 *, 0) = (f32) (M2C_FIELD(&D_800BAB0C, f32 *, 0) + (temp_fv0_5 - M2C_FIELD(&D_800BAB0C, f32 *, 0)));
                var_s1_2 = 0;
                if ((M2C_FIELD(&D_800BAB5C, u16 *, 0) == 0) && (D_800BAB8B != 0)) {
                    M2C_FIELD(&D_800BAB10, f32 *, 0) = temp_ft1_3;
                } else {
                    M2C_FIELD(&D_800BAB10, f32 *, 0) = (f32) (M2C_FIELD(&D_800BAB10, f32 *, 0) + (temp_ft1_3 - M2C_FIELD(&D_800BAB10, f32 *, 0)));
                }
                temp_fa0_5 = M2C_FIELD(&D_800BAB0C, f32 *, 0) - M2C_FIELD(&D_800BAB0C, f32 *, 0x98);
                D_800BAB14 += temp_ft0 - D_800BAB14;
                temp_fv1_2 = M2C_FIELD(&D_800BAB0C, f32 *, 8) - M2C_FIELD(&D_800BAB0C, f32 *, 0xA0);
                temp_fa1 = M2C_FIELD(&D_800BAB0C, f32 *, 4) - M2C_FIELD(&D_800BAB0C, f32 *, 0x9C);
                M2C_FIELD(&D_800BAB0C, f32 *, 0) = temp_fa0_5;
                M2C_FIELD(&D_800BAB0C, f32 *, 8) = temp_fv1_2;
                M2C_FIELD(&D_800BAB0C, f32 *, 4) = temp_fa1;
                temp_fv0_6 = func_800684CC(temp_fa0_5, temp_fa1, temp_fv1_2);
                var_fv0 = sqrtf(temp_fv0_6);
                if (var_fv0 != var_fv0) {
                    var_fv0 = func_80073A30(temp_fv0_6);
                }
                temp_ft0_2 = 100.0f / var_fv0;
                temp_fv0_7 = M2C_FIELD(&D_800BAB0C, f32 *, 8) * temp_ft0_2;
                temp_ft1_4 = M2C_FIELD(&D_800BAB0C, f32 *, 0) * temp_ft0_2;
                M2C_FIELD(&D_800BAB0C, f32 *, 8) = temp_fv0_7;
                temp_ft2_3 = M2C_FIELD(&D_800BAB0C, f32 *, 4) * temp_ft0_2;
                M2C_FIELD(&D_800BAB0C, f32 *, 8) = (f32) (temp_fv0_7 + M2C_FIELD(&D_800BAB0C, f32 *, 0xA0));
                M2C_FIELD(&D_800BAB0C, f32 *, 0) = temp_ft1_4;
                M2C_FIELD(&D_800BAB0C, f32 *, 0) = (f32) (temp_ft1_4 + M2C_FIELD(&D_800BAB0C, f32 *, 0x98));
                D_800BAB08 = 0;
                M2C_FIELD(&D_800BAB0C, f32 *, 4) = temp_ft2_3;
                M2C_FIELD(&D_800BAB0C, f32 *, 4) = (f32) (temp_ft2_3 + M2C_FIELD(&D_800BAB0C, f32 *, 0x9C));
                temp_fv0_8 = func_80067D04((f32) (((f64) (func_80066FAC(D_800BABAC - D_800BAB14, M2C_FIELD(&D_800BAB0C, f32 *, 0) - D_800BABA4) * 180.0f) / D_800914A0) + D_800914A8));
                M2C_FIELD(&D_800BAB48, f32 *, 0) = temp_fv0_8;
                if (*((M2C_UNK *)((s8 *)&D_800BAC60 + (D_800BAB96 * 0x2C))) == 1.0f) {
                    temp_fv1_3 = *((M2C_UNK *)((s8 *)&D_800BAC5C + (D_800BAB96 * 0x2C)));
                    if ((temp_fv0_8 < temp_fv1_3) || (*((M2C_UNK *)((s8 *)&D_800BAC64 + (D_800BAB96 * 0x2C))) < temp_fv0_8)) {
                        var_fa0_2 = (temp_fv1_3 + *((M2C_UNK *)((s8 *)&D_800BAC64 + (D_800BAB96 * 0x2C)))) / 2.0f;
                        goto block_50;
                    }
                    goto block_51;
                }
                temp_fv0_9 = *((M2C_UNK *)((s8 *)&D_800BAC5C + (D_800BAB96 * 0x2C)));
                if (temp_fv0_9 < temp_fv0_8) {
                    temp_fv1_4 = *((M2C_UNK *)((s8 *)&D_800BAC64 + (D_800BAB96 * 0x2C)));
                    var_v0 = 0 & 0xFF;
                    if (temp_fv0_8 < temp_fv1_4) {
                        var_fa0_2 = ((s32) temp_fv0_9 - (s32) temp_fv1_4) / 2.0f;
block_50:
                        var_s1_2 = 1;
                        M2C_FIELD(&D_800BAB48, f32 *, 0) = func_80067D04(var_fa0_2);
                        goto block_51;
                    }
                } else {
block_51:
                    var_v0 = var_s1_2 & 0xFF;
                }
                if (var_v0 != 0) {
                    M2C_FIELD(&D_800BAB10, f32 *, 0) = (f32) (M2C_FIELD(&D_800BAB10, f32 *, 0) - D_800BABA8);
                    temp_fv0_10 = (s32) M2C_FIELD(&D_800BAB48, f32 *, 0);
                    if ((((s16) temp_fv0_10 == 0x5A) | ((s16) temp_fv0_10 == 0x10E)) != 0) {
                        M2C_FIELD(&D_800BAB48, f32 *, 0) = (f32) (M2C_FIELD(&D_800BAB48, f32 *, 0) + 10.0f);
                    }
                    temp_fv1_5 = (D_800BABAC + 270.0f) - func_800673E0((f32) (((f64) M2C_FIELD(&D_800BAB48, f32 *, 0) * D_800914B0) / D_800914B8));
                    temp_fa0_6 = (temp_fv1_5 * temp_fv1_5) + 1.0f;
                    var_ft1 = sqrtf(temp_fa0_6);
                    D_800BAB14 = temp_fv1_5;
                    if (var_ft1 != var_ft1) {
                        var_ft1 = func_80073A30(temp_fa0_6);
                    }
                    var_ft0 = 100.0f / var_ft1;
                    M2C_FIELD(&D_800BAB10, f32 *, -4) = var_ft0;
                    D_800BAB14 *= var_ft0;
                    if ((M2C_FIELD(&D_800BAB48, f32 *, 0) > 90.0f) && (M2C_FIELD(&D_800BAB48, f32 *, 0) < 180.0f)) {
                        if (!(var_ft0 < 0.0f)) {
                            var_ft0 = -var_ft0;
                        }
                        var_fv1 = D_800BAB14;
                        *(&D_800BAB10 - 4) = var_ft0;
                        if (var_fv1 < 0.0f) {
                            var_fv1 = -var_fv1;
                        }
                        D_800BAB14 = var_fv1;
                    }
                    if ((M2C_FIELD(&D_800BAB48, f32 *, 0) > 180.0f) && (M2C_FIELD(&D_800BAB48, f32 *, 0) < 270.0f)) {
                        if (M2C_FIELD(&D_800BAB48, f32 *, -0x3C) < 0.0f) {
                            var_ft0_2 = M2C_FIELD(&D_800BAB48, f32 *, -0x3C);
                        } else {
                            var_ft0_2 = -M2C_FIELD(&D_800BAB48, f32 *, -0x3C);
                        }
                        *(&D_800BAB48 - 0x3C) = var_ft0_2;
                        if (D_800BAB14 < 0.0f) {
                            var_fv0_2 = D_800BAB14;
                        } else {
                            var_fv0_2 = -D_800BAB14;
                        }
                        D_800BAB14 = var_fv0_2;
                    }
                    func_80068368(&D_800BAB0C);
                    temp_ft1_5 = M2C_FIELD(&D_800BAB0C, f32 *, 0) * 100.0f;
                    temp_ft0_3 = M2C_FIELD(&D_800BAB10, f32 *, 0) * 100.0f;
                    temp_fv0_11 = D_800BAB14 * 100.0f;
                    M2C_FIELD(&D_800BAB0C, f32 *, 0) = temp_ft1_5;
                    M2C_FIELD(&D_800BAB10, f32 *, 0) = temp_ft0_3;
                    D_800BAB14 = temp_fv0_11;
                    M2C_FIELD(&D_800BAB0C, f32 *, 0) = (f32) (temp_ft1_5 + D_800BABA4);
                    M2C_FIELD(&D_800BAB10, f32 *, 0) = (f32) (temp_ft0_3 + D_800BABA8);
                    D_800BAB14 = temp_fv0_11 + D_800BABAC;
                }
                var_fa0 = D_800BABAC - D_800BAB14;
                var_fa1 = M2C_FIELD(&D_800BAB0C, f32 *, 0) - D_800BABA4;
                goto block_102;
            }
            if (M2C_FIELD(&D_800BAB5C, u16 *, 0) & 0x20) {
                if (func_8000E2EC() & 0x10) {
                    if ((M2C_FIELD(&D_800BAB5C, u16 *, 0) & 8) && (D_800BACF4 != func_8003D330())) {
                        goto block_81;
                    }
                } else {
                    func_8000F0F0(0x20);
                    goto block_81;
                }
            } else {
block_81:
                var_v0_2 = M2C_FIELD(&D_800BAB5C, u16 *, 0) & 4;
                if (M2C_FIELD(&D_800BAB5C, u16 *, 0) & 8) {
                    if ((D_800BAD1C != 0) && (M2C_FIELD(&D_800BAB5C, u16 *, 0) & 1)) {
                        var_v0_2 = M2C_FIELD(&D_800BAB5C, u16 *, 0) & 4;
                        if (D_800BAB89 == 0) {
                            if (D_800BAB88 != 1) {
                                goto block_86;
                            }
                            var_v0_2 = M2C_FIELD(&D_800BAB5C, u16 *, 0) & 4;
                            goto block_104;
                        }
                        goto block_104;
                    }
block_86:
                    D_800BAB08 = D_800BAD18;
                    D_800BABB0 = D_800BAD00;
                    D_800BABB4 = D_800BAD04;
                    D_800BABB8 = D_800BAD08;
                    var_a0 = 5;
                    if (!(D_800BAD18 & 2)) {
                        func_80019760(0, 0x1E);
                        var_a0 = 0;
                    }
                    if (M2C_FIELD(D_800BACF4, u8 *, 0x12) == 0) {
                        temp_fv0_12 = M2C_FIELD(D_800BACF4, f32 *, 0x18);
                        D_800BAB18 = temp_fv0_12;
                        D_800BAB20 = M2C_FIELD(D_800BACF4, f32 *, 0x20);
                        var_ft1_2 = (f32) M2C_FIELD(D_800BACFC, s16 *, 0x1A);
                        D_800BAB1C = var_ft1_2;
                        if (var_a0 != 0) {
                            M2C_FIELD(&D_800BAB0C, f32 *, 0) = (f32) (M2C_FIELD(&D_800BAB0C, f32 *, 0) + ((temp_fv0_12 - M2C_FIELD(&D_800BAB0C, f32 *, 0)) / (f32) var_a0));
                            if ((M2C_FIELD(&D_800BAB5C, u16 *, 0) != 0) || (D_800BAB8B == 0)) {
                                var_fv1_2 = var_ft1_2 - M2C_FIELD(&D_800BAB10, f32 *, 0);
                                goto block_98;
                            }
                            goto block_96;
                            goto block_99;
                        }
                        goto block_100;
                    }
                    temp_fv0_13 = M2C_FIELD(D_800BACF4, f32 *, 0x18);
                    var_ft1_2 = M2C_FIELD(D_800BACF4, f32 *, 0x1C);
                    D_800BAB18 = temp_fv0_13;
                    D_800BAB1C = var_ft1_2;
                    D_800BAB20 = M2C_FIELD(D_800BACF4, f32 *, 0x20);
                    if (var_a0 != 0) {
                        M2C_FIELD(&D_800BAB0C, f32 *, 0) = (f32) (M2C_FIELD(&D_800BAB0C, f32 *, 0) + ((temp_fv0_13 - M2C_FIELD(&D_800BAB0C, f32 *, 0)) / (f32) var_a0));
                        if ((M2C_FIELD(&D_800BAB5C, u16 *, 0) == 0) && (D_800BAB8B != 0)) {
block_96:
                            M2C_FIELD(&D_800BAB10, f32 *, 0) = var_ft1_2;
                        } else {
                            var_fv1_2 = var_ft1_2 - M2C_FIELD(&D_800BAB10, f32 *, 0);
block_98:
                            M2C_FIELD(&D_800BAB10, f32 *, 0) = (f32) (M2C_FIELD(&D_800BAB10, f32 *, 0) + (var_fv1_2 / (f32) var_a0));
                        }
block_99:
                        D_800BAB14 += (M2C_FIELD(D_800BACF4, f32 *, 0x20) - D_800BAB14) / (f32) var_a0;
                    } else {
block_100:
                        M2C_FIELD(&D_800BAB0C, f32 *, 0) = M2C_FIELD(D_800BACF4, f32 *, 0x18);
                        M2C_FIELD(&D_800BAB10, f32 *, 0) = var_ft1_2;
                        D_800BAB14 = M2C_FIELD(D_800BACF4, f32 *, 0x20);
                    }
                    var_fa0 = D_800BABAC - D_800BAB14;
                    var_fa1 = M2C_FIELD(&D_800BAB0C, f32 *, 0) - D_800BABA4;
                    D_800BAB86 = D_800BAD1A;
block_102:
                    M2C_FIELD(&D_800BAB48, f32 *, 0) = func_80067D04((f32) (((f64) (func_80066FAC(var_fa0, var_fa1) * 180.0f) / D_800914C0) + D_800914C8));
                    return;
                }
block_104:
                if ((var_v0_2 == 0) && (M2C_FIELD(&D_800BAB5C, u16 *, 0) & 2)) {
                    D_800BAB85 = 1;
                }
            }
        }
    }
}
