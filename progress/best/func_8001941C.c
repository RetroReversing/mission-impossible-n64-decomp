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

void func_80014E74(void); /* matched callee */
u16 func_80046B44(void); /* matched callee */
u16 func_80046B50(void); /* matched callee */
M2C_UNK func_800178D0();                            /* extern */
M2C_UNK guLookAtF(M2C_UNK *, f32, f32, f32, f32, f32, f32, s32, f32, s32); /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, void *);                /* extern */
M2C_UNK guPerspectiveF(M2C_UNK *, void *, s32, s32, f32, f32, f32); /* extern */
M2C_UNK osWritebackDCache(void *, M2C_UNK);         /* extern */
extern M2C_UNK D_80086288;
extern M2C_UNK D_80086298;
extern u8 D_800862A0;
extern s8 D_800A9852;
extern M2C_UNK D_800BAA08;
extern M2C_UNK D_800BAA48;
extern f32 D_800BAB0C;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern s32 D_800BAB60[];
extern f32 D_800BAB70;
extern u8 D_800BAB84;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern M2C_UNK D_BA988;
extern M2C_UNK D_BAA88;

void func_8001941C(void **arg0) {
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *temp_s1_5;

    temp_s1 = *arg0;
    temp_s1_2 = temp_s1 + 8;
    temp_s1_3 = temp_s1_2 + 8;
    M2C_FIELD(temp_s1, s32 *, 0) = 0xED000000;
    M2C_FIELD(temp_s1, s32 *, 4) = 0x5003C0;
    M2C_FIELD(temp_s1, s32 *, 8) = 0x03800010;
    M2C_FIELD(temp_s1_2, M2C_UNK **, 4) = &D_80086288;
    temp_fs0 = (f32) (func_80046B44() & 0xFFFF);
    guPerspectiveF(&D_800BAA08, &D_800BAA08 - 0x88, D_800BAB60[0], *(&D_80086298 + (D_800862A0 * 4)), (f32) (func_80046B50() & 0xFFFF), temp_fs0, D_800BAB70);
    M2C_FIELD(temp_s1_2, s32 *, 8) = 0xBC00000E;
    temp_s1_4 = temp_s1_3 + 8;
    M2C_FIELD(temp_s1_3, s32 *, 4) = (s32) M2C_FIELD(&D_800BAA08, u16 *, -0x88);
    temp_s0 = &D_800BAA08 - 0x80;
    guMtxF2L(&D_800BAA08, (D_800BAB84 << 6) + temp_s0);
    M2C_FIELD(temp_s1_3, s32 *, 8) = 0x01030040;
    M2C_FIELD(temp_s1_4, M2C_UNK **, 4) = (void *) ((D_800BAB84 << 6) + &D_BA988);
    osWritebackDCache((D_800BAB84 << 6) + temp_s0, 0x40);
    temp_s1_5 = temp_s1_4 + 8;
    func_800178D0();
    func_80014E74();
    temp_fv1 = D_800BABA4 - D_800BAB0C;
    temp_ft0 = D_800BABAC - D_800BAB14;
    temp_fv0 = D_800BAB10 - D_800BABA8;
    if ((((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0)) - (temp_fv0 * temp_fv0)) < 0.0f) {
        D_800A9852 = 0;
    } else {
        D_800A9852 = 1;
    }
    if (((s16) (s32) D_800BABA4 == (s16) (s32) D_800BAB0C) && ((s16) (s32) D_800BABAC == (s16) (s32) D_800BAB14)) {
        D_800BAB0C = D_800BABA4 + 10.0f;
    }
    guLookAtF(&D_800BAA48, D_800BABA4, D_800BABA8, D_800BABAC, D_800BAB0C, D_800BAB10, D_800BAB14, 0, 1.0f, 0);
    temp_s0_2 = &D_800BAA48 + 0x40;
    guMtxF2L(&D_800BAA48, (D_800BAB84 << 6) + temp_s0_2);
    osWritebackDCache((D_800BAB84 << 6) + temp_s0_2, 0x40);
    M2C_FIELD(temp_s1_4, s32 *, 8) = 0x01020040;
    M2C_FIELD(temp_s1_5, M2C_UNK **, 4) = (void *) ((D_800BAB84 << 6) + &D_BAA88);
    *arg0 = temp_s1_5 + 8;
}
