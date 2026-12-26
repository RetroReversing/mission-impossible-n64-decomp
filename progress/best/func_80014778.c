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

void func_800040A0(void *, s32); /* matched callee */
u16 func_8000E2EC(void); /* matched callee */
s32 func_8003D330(void); /* matched callee */
f32 func_80067D04(f32); /* matched callee */
M2C_UNK func_8000F0F0(M2C_UNK);                     /* extern */
M2C_UNK func_80019760(M2C_UNK, M2C_UNK);            /* extern */
s32 func_80025BD4(void *, void *, void *, f32 *, M2C_UNK *, s32); /* extern */
f32 func_80066FAC(f32, f32, u8 *);                  /* extern */
M2C_UNK func_80067500(f32, f32 *, f32 *);           /* extern */
extern f64 D_800913F8;
extern f64 D_80091400;
extern u16 D_800BAB0A;
extern M2C_UNK D_800BAB0C;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern f32 D_800BAB18;
extern f32 D_800BAB1C;
extern f32 D_800BAB20;
extern f32 D_800BAB48;
extern f32 D_800BAB50;
extern u16 D_800BAB5C;
extern f32 D_800BAB60;
extern f32 D_800BAB70;
extern f32 D_800BAB74;
extern void *D_800BAB7C;
extern void *D_800BAB80;
extern s8 D_800BAB85;
extern u8 D_800BAB86;
extern u8 D_800BAB88;
extern u8 D_800BAB8B;
extern s16 D_800BAB94;
extern s16 D_800BAB9C;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern f32 D_800BABB0;
extern f32 D_800BABB4;
extern f32 D_800BABB8;
extern u8 D_800BAD1A;

void func_80014778(void) {
    f32 sp18[2];
    f32 sp20[3];
    M2C_UNK sp30;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_ft0;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 var_fv0;

    func_800040A0(func_8003D330(), 0x64);
    D_800BAB85 = 0;
    D_800BAB9C = 0;
    D_800BAB94 = -1;
    if ((D_800BAB5C & 8) && (D_800BAD1A == 0)) {
        func_8000F0F0(8);
    }
    if ((D_800BAB5C & 4) && (D_800BAB86 == 0)) {
        func_8000F0F0(4);
    }
    if ((D_800BAB9C == 0) || ((D_800BAB5C & 0x20) && ((u16) D_800BAB5C < 0x40U)) || ((D_800BAB5C & 0x100) && ((u16) D_800BAB5C < 0x200U))) {
        temp_fa0 = M2C_FIELD(D_800BAB7C, f32 *, 0x44) + 180.0f;
        D_800BAB48 = temp_fa0;
        D_800BAB48 = func_80067D04(temp_fa0);
    }
    sp18[0] = -20.0f;
    sp18[1] = 60.0f;
    func_80067500(D_800BAB48, sp18, &sp18[1]);
    if (D_800BAB5C & 0x100) {
        D_800BABB0 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18);
        D_800BABB4 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1A) - 9.75f;
        var_fv0 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C);
    } else {
        D_800BABB0 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18) + sp18[0];
        D_800BABB4 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1A) + D_800BAB50;
        var_fv0 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C) + sp18[1];
    }
    D_800BABB8 = var_fv0;
    if ((D_800BAB9C == 0) || ((D_800BAB5C & 0x20) && ((u16) D_800BAB5C < 0x40U)) || ((D_800BAB5C & 0x100) && ((u16) D_800BAB5C < 0x200U))) {
        temp_fa0_2 = M2C_FIELD(D_800BAB7C, f32 *, 0x44) + 180.0f;
        D_800BAB48 = temp_fa0_2;
        D_800BAB48 = func_80067D04(temp_fa0_2);
    }
    sp18[0] = 0.0f;
    sp18[1] = 100.0f;
    func_80067500(D_800BAB48, sp18, &sp18[1]);
    if (((u16) D_800BAB5C < 0x40U) && !(D_800BAB0A & 1)) {
        func_80019760(1, 1);
        temp_ft3 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18) - sp18[0];
        temp_ft0 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C) - sp18[1];
        temp_fv1 = ((f32) M2C_FIELD(D_800BAB80, s16 *, 0x1A) + 10.0f) - (((D_800BAB50 - 10.0f) * 5.0f) / 3.0f);
        D_800BAB18 = temp_ft3;
        D_800BAB20 = temp_ft0;
        M2C_FIELD(&D_800BAB0C, f32 *, 0) = (f32) (M2C_FIELD(&D_800BAB0C, f32 *, 0) + (temp_ft3 - M2C_FIELD(&D_800BAB0C, f32 *, 0)));
        D_800BAB1C = temp_fv1;
        if ((D_800BAB5C == 0) && (D_800BAB8B != 0)) {
            D_800BAB10 = temp_fv1;
        } else {
            D_800BAB10 += temp_fv1 - D_800BAB10;
        }
        D_800BAB14 += temp_ft0 - D_800BAB14;
    } else {
        temp_fv0 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18) - sp18[0];
        M2C_FIELD(&D_800BAB0C, f32 *, 0xC) = temp_fv0;
        M2C_FIELD(&D_800BAB0C, f32 *, 0) = temp_fv0;
        temp_fv0_2 = ((f32) M2C_FIELD(D_800BAB80, s16 *, 0x1A) + 10.0f) - (((D_800BAB50 - 10.0f) * 5.0f) / 3.0f);
        D_800BAB1C = temp_fv0_2;
        D_800BAB10 = temp_fv0_2;
        temp_fv0_3 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C) - sp18[1];
        D_800BAB20 = temp_fv0_3;
        D_800BAB14 = temp_fv0_3;
        if (func_80025BD4(&D_800BAB0C + 0x90, &D_800BAB0C + 0xC, &D_800BAB0C + 0xA4, sp20, &sp30, 1) & 0xFF) {
            M2C_FIELD(&D_800BAB0C, f32 *, 0xA4) = sp20[0];
            D_800BABB4 = sp20[1];
            D_800BABB8 = sp20[2];
        }
        D_800BABA4 = M2C_FIELD(&D_800BAB0C, f32 *, 0xA4);
        D_800BABA8 = D_800BABB4;
        D_800BABAC = D_800BABB8;
    }
    if (D_800BAB88 == 0) {
        D_800BABA4 = D_800BABB0;
        D_800BABA8 = D_800BABB4;
        D_800BABAC = D_800BABB8;
        M2C_FIELD(&D_800BAB0C, f32 *, 0) = (f32) ((f32) M2C_FIELD(D_800BAB80, s16 *, 0x18) - sp18[0]);
        D_800BAB10 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1A) + 10.0f;
        D_800BAB14 = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C) - sp18[1];
    }
    D_800BAB88 = 1;
    D_800BAB48 = func_80067D04((f32) (((f64) (func_80066FAC(D_800BABAC - D_800BAB14, M2C_FIELD(&D_800BAB0C, f32 *, 0) - D_800BABA4, &D_800BAB88) * 180.0f) / D_800913F8) + D_80091400));
    if (func_8000E2EC() & 8) {
        D_800BAB60 += ((s32) D_800BAB74 - (s32) D_800BAB60) / 7.0f;
    } else {
        D_800BAB60 += (55.0f - D_800BAB60) / 7.0f;
    }
    D_800BAB70 = (D_800BAB60 + 25.0f) / 80.0f;
}
