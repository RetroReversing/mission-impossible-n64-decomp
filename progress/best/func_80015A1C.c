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

u16 func_8000E2EC(void); /* matched callee */
f32 func_80067D04(f32); /* matched callee */
s32 func_8006C364(void); /* matched callee */
M2C_UNK func_800166C4(u16);                         /* extern */
M2C_UNK func_8001D4D8(s32);                         /* extern */
s32 func_80025BD4(M2C_UNK *, void *, void *, f32 *, M2C_UNK *, s32); /* extern */
s16 func_800334F8(s32, s32, s32, M2C_UNK);          /* extern */
f32 func_80066FAC(f32, f32);                        /* extern */
f32 func_800671E0(f32);                             /* extern */
f32 func_800672E0(f32);                             /* extern */
M2C_UNK func_80067500(f32, f32 *, f32 *);           /* extern */
f32 func_80073A30(f32);                             /* extern */
extern f64 D_80091480;
extern f64 D_80091488;
extern f64 D_80091490;
extern f64 D_80091498;
extern M2C_UNK D_800BAB08;
extern f32 D_800BAB0C;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern f32 D_800BAB18;
extern f32 D_800BAB1C;
extern f32 D_800BAB20;
extern f32 D_800BAB48;
extern u16 D_800BAB5C;
extern f32 D_800BAB60;
extern void *D_800BAB7C;
extern void *D_800BAB80;
extern s8 D_800BAB85;
extern u8 D_800BAB88;
extern u8 D_800BAB89;
extern u8 D_800BAB8A;
extern u8 D_800BAB8B;
extern s32 D_800BAB90;
extern M2C_UNK D_800BAB9C;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern f32 D_800BABBC;
extern f32 D_800BABC0;
extern f32 D_800BABC4;
extern s32 D_800BAD1C;

void func_80015A1C(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 sp18[2];
    f32 sp20[3];
    M2C_UNK sp30[2];
    f32 sp38[3];
    M2C_UNK sp48;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fs0;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs1_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft1_4;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_ft2_4;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f64 temp_fs0_2;
    f64 temp_fs1;
    u16 var_v0;
    s16 var_v0_2;
    s32 temp_v0;
    s32 var_a0;
    u16 temp_a0;
    void *temp_v1;

    D_800BAB85 = 0;
    M2C_FIELD(&D_800BAB9C, s16 *, 0) = 0;
    temp_v1 = M2C_FIELD(D_800BAB7C, M2C_UNK **, 0x60);
    if (temp_v1 != NULL) {
        var_v0 = M2C_FIELD(M2C_FIELD(temp_v1, M2C_UNK **, 4), s16 *, 0xC);
    } else {
        var_v0 = func_800334F8((s32) M2C_FIELD(D_800BAB7C, f32 *, 0x18), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x20), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x1C), 0xA);
    }
    D_800BABC0 = (f32) var_v0 + arg2;
    if (!(func_8000E2EC() & 0x200) && !(func_8000E2EC() & 0x100)) {
        if (D_800BAB8A != 0) {
            temp_ft0 = M2C_FIELD(D_800BAB80, f32 *, 0x48);
            temp_ft2 = (f32) func_800334F8((s32) M2C_FIELD(D_800BAB7C, f32 *, 0x18), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x20), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x1C), 0xA) + temp_ft0 + 155.0f;
            temp_ft3 = M2C_FIELD(D_800BAB7C, f32 *, 0x1C) + temp_ft0 + 70.0f;
            if (temp_ft3 <= temp_ft2) {
                temp_ft1 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18);
                D_800BAB1C = temp_ft3;
                D_800BAB18 = temp_ft1;
                temp_ft1_2 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C);
                D_800BAB20 = temp_ft1_2;
                D_800BAB0C += ((s32) temp_ft1 - (s32) D_800BAB0C) / 5.0f;
                if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
                    D_800BAB10 = temp_ft3;
                } else {
                    D_800BAB10 += ((s32) temp_ft3 - (s32) D_800BAB10) / 5.0f;
                }
                var_fv1 = temp_ft1_2 - D_800BAB14;
            } else {
                temp_ft1_3 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18);
                D_800BAB1C = temp_ft2;
                D_800BAB18 = temp_ft1_3;
                temp_ft1_4 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C);
                D_800BAB20 = temp_ft1_4;
                D_800BAB0C += ((s32) temp_ft1_3 - (s32) D_800BAB0C) / 5.0f;
                if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
                    D_800BAB10 = temp_ft2;
                } else {
                    D_800BAB10 += ((s32) temp_ft2 - (s32) D_800BAB10) / 5.0f;
                }
                var_fv1 = temp_ft1_4 - D_800BAB14;
            }
        } else {
            temp_ft2_2 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18);
            temp_fv1 = M2C_FIELD(D_800BAB7C, f32 *, 0x1C) + M2C_FIELD(D_800BAB80, f32 *, 0x48) + 70.0f;
            D_800BAB18 = temp_ft2_2;
            temp_ft2_3 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C);
            D_800BAB20 = temp_ft2_3;
            D_800BAB1C = temp_fv1;
            D_800BAB0C += ((s32) temp_ft2_2 - (s32) D_800BAB0C) / 5.0f;
            if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
                D_800BAB10 = temp_fv1;
            } else {
                D_800BAB10 += ((s32) temp_fv1 - (s32) D_800BAB10) / 5.0f;
            }
            var_fv1 = temp_ft2_3 - D_800BAB14;
        }
        D_800BAB14 += var_fv1 / 5.0f;
        if ((M2C_FIELD(&D_800BAB9C, s16 *, 0) == 0) || ((D_800BAB5C & 0x20) && ((u16) D_800BAB5C < 0x40U)) || ((D_800BAB5C & 0x100) && ((u16) D_800BAB5C < 0x200U))) {
            temp_fa0 = M2C_FIELD(D_800BAB7C, f32 *, 0x44) + 180.0f;
            D_800BAB48 = temp_fa0;
            D_800BAB48 = func_80067D04(temp_fa0);
        }
        sp18[0] = arg1;
        sp18[1] = arg3;
        func_80067500(D_800BAB48, sp18, &sp18[1]);
        D_800BABBC = M2C_FIELD(D_800BAB7C, f32 *, 0x18) + sp18[0];
        D_800BABC4 = M2C_FIELD(D_800BAB7C, f32 *, 0x20) + sp18[1];
    } else {
        if ((M2C_FIELD(&D_800BAB9C, s16 *, 0) == 0) || ((D_800BAB5C & 0x20) && ((u16) D_800BAB5C < 0x40U)) || ((D_800BAB5C & 0x100) && ((u16) D_800BAB5C < 0x200U))) {
            temp_fa0_2 = M2C_FIELD(D_800BAB7C, f32 *, 0x44) + 180.0f;
            D_800BAB48 = temp_fa0_2;
            D_800BAB48 = func_80067D04(temp_fa0_2);
        }
        sp18[0] = arg1;
        sp18[1] = arg3;
        func_80067500(D_800BAB48, sp18, &sp18[1]);
        if (func_8000E2EC() & 0x200) {
            D_800BABBC = M2C_FIELD(D_800BAB7C, f32 *, 0x18) - sp18[1];
            D_800BABC4 = M2C_FIELD(D_800BAB7C, f32 *, 0x20) + sp18[0];
        }
        if (func_8000E2EC() & 0x100) {
            D_800BABBC = M2C_FIELD(D_800BAB7C, f32 *, 0x18) + sp18[1];
            D_800BABC4 = M2C_FIELD(D_800BAB7C, f32 *, 0x20) - sp18[0];
        }
        if (D_800BAB8A != 0) {
            temp_fs0 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18);
            temp_fv1_2 = (f32) func_800334F8((s32) M2C_FIELD(D_800BAB7C, f32 *, 0x18), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x20), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x1C), 0xA) + M2C_FIELD(D_800BAB80, f32 *, 0x48);
            var_v0_2 = M2C_FIELD(D_800BAB80, s16 *, 0x1C);
            D_800BAB18 = temp_fs0;
            var_fv1_2 = temp_fv1_2 + 155.0f;
        } else {
            var_v0_2 = M2C_FIELD(D_800BAB80, s16 *, 0x1C);
            var_fv1_2 = M2C_FIELD(D_800BAB7C, f32 *, 0x1C) + M2C_FIELD(D_800BAB80, f32 *, 0x48) + 70.0f;
            D_800BAB18 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18);
        }
        D_800BAB20 = (f32) var_v0_2;
        D_800BAB1C = var_fv1_2;
        if (func_80025BD4(&D_800BAB9C, &D_800BAB9C - 0x84, &D_800BAB9C + 0x20, sp20, sp30, 1) & 0xFF) {
            M2C_FIELD(&D_800BAB9C, f32 *, 0x20) = sp20[0];
            D_800BABC0 = sp20[1];
            D_800BABC4 = sp20[2];
        }
        temp_fs1 = D_80091480;
        temp_fs0_2 = D_80091488;
        temp_ft0_2 = M2C_FIELD(&D_800BAB9C, f32 *, 0x20) - (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18);
        sp18[0] = temp_ft0_2;
        sp18[1] = D_800BABC4 - (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C);
        temp_fs1_2 = func_800672E0((f32) (((f64) (D_800BAB60 / 2.0f) * temp_fs1) / temp_fs0_2));
        temp_fa0_3 = (temp_ft0_2 * temp_ft0_2) + (sp18[1] * sp18[1]);
        var_fv1_3 = sqrtf(temp_fa0_3);
        temp_fs0_3 = func_800671E0((f32) (((f64) (D_800BAB60 / 2.0f) * temp_fs1) / temp_fs0_2));
        if (var_fv1_3 != var_fv1_3) {
            var_fv1_3 = func_80073A30(temp_fa0_3);
        }
        if ((M2C_FIELD(&D_800BAB9C, s16 *, 0) == 0) || ((D_800BAB5C & 0x20) && ((u16) D_800BAB5C < 0x40U)) || ((D_800BAB5C & 0x100) && ((u16) D_800BAB5C < 0x200U))) {
            temp_fa0_4 = M2C_FIELD(D_800BAB7C, f32 *, 0x44) + 180.0f;
            D_800BAB48 = temp_fa0_4;
            D_800BAB48 = func_80067D04(temp_fa0_4);
        }
        sp18[0] = 0.0f;
        sp18[1] = (var_fv1_3 * temp_fs1_2) / temp_fs0_3;
        func_80067500(D_800BAB48, sp18, &sp18[1]);
        if (D_800BAB8A != 0) {
            temp_fs0_4 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18) - sp18[0];
            temp_v0 = func_800334F8((s32) M2C_FIELD(D_800BAB7C, f32 *, 0x18), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x20), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x1C), 0xA) + 0x9B;
            D_800BAB18 = temp_fs0_4;
            D_800BAB1C = (f32) temp_v0;
            D_800BAB20 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C) - sp18[1];
        } else {
            D_800BAB18 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18) - sp18[0];
            D_800BAB1C = M2C_FIELD(D_800BAB7C, f32 *, 0x1C) + 70.0f;
            D_800BAB20 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C) - sp18[1];
        }
        if (func_80025BD4(&D_800BAB9C, &D_800BAB9C + 0x20, &D_800BAB9C - 0x84, sp20, sp30, 1) & 0xFF) {
            D_800BAB18 = sp20[0];
            D_800BAB1C = sp20[1];
            D_800BAB20 = sp20[2];
        }
        temp_ft2_4 = D_800BAB1C;
        temp_ft3_2 = D_800BAB20;
        temp_ft0_3 = D_800BAB0C + (((s32) D_800BAB18 - (s32) D_800BAB0C) / 5.0f);
        D_800BAB18 = D_800BAB18;
        D_800BAB1C = temp_ft2_4;
        D_800BAB20 = temp_ft3_2;
        D_800BAB0C = temp_ft0_3;
        if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
            D_800BAB10 = temp_ft2_4;
        } else {
            D_800BAB10 += ((s32) temp_ft2_4 - (s32) D_800BAB10) / 5.0f;
        }
        D_800BAB14 += ((s32) temp_ft3_2 - (s32) D_800BAB14) / 5.0f;
    }
    if (M2C_FIELD(&D_800BAB08, s16 *, 0) == 0) {
        M2C_FIELD(&D_800BAB08, s16 *, 0) = (s16) (M2C_FIELD(&D_800BAB08, s16 *, 0) | 3);
        if (func_80025BD4(&D_800BAB08 + 0x94, &D_800BAB08 + 0x10, &D_800BAB08 + 0xB4, sp38, &sp48, 1) & 0xFF) {
            M2C_FIELD(&D_800BAB08, f32 *, 0xB4) = sp38[0];
            D_800BABC0 = sp38[1];
            D_800BABC4 = sp38[2];
        }
        D_800BABA4 = M2C_FIELD(&D_800BAB08, f32 *, 0xB4);
        D_800BABA8 = D_800BABC0;
        D_800BABAC = D_800BABC4;
    } else {
        var_a0 = arg0 << 0x12;
        if (D_800BAB8B == 0) {
            var_a0 = arg0 << 0x10;
        }
        func_8001D4D8(var_a0 >> 0x10);
    }
    temp_a0 = M2C_FIELD(D_800BAB80, u16 *, 0x6C);
    if ((((temp_a0 == 0x93) | (temp_a0 == 0x72)) != 0) || (((temp_a0 == 0xAD) | (temp_a0 == 0x77)) != 0)) {
        if (D_800BAB5C & 8) {
            if (D_800BAD1C != 0) {
                if ((D_800BAB5C & 1) && ((D_800BAB89 != 0) || (D_800BAB88 == 1))) {
                    D_800BAB88 = 2;
                    func_800166C4(temp_a0);
                }
            }
        }
        D_800BAB88 = 2;
    }
    D_800BAB90 = func_8006C364();
    D_800BAB48 = func_80067D04((f32) (((f64) (func_80066FAC(D_800BABAC - D_800BAB14, D_800BAB0C - D_800BABA4) * 180.0f) / D_80091490) + D_80091498));
}
