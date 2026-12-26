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

f32 func_80067D04(f32); /* matched callee */
s32 func_8006C364(void); /* matched callee */
void guTranslateF(void *, f32, f32, f32); /* matched callee */
M2C_UNK func_8002A904(f32 *, void *, void *, M2C_UNK, s32, f32, s32, s32, s32, s32, f32, s32, s32, s32, f32, s32, s32, f32, s32, s32); /* extern */
s16 func_80033A14(s16, s16);                        /* extern */
f32 func_800671E0(f32);                             /* extern */
f32 func_800672E0();      /* extern */
M2C_UNK func_80067D7C(f32 *, s32);                  /* extern */
M2C_UNK guMtxCatF(f32 *, f32 *, f32 *);             /* extern */
M2C_UNK guMtxF2L(f32 *, void *);                    /* extern */
M2C_UNK guMtxIdentF(f32 *);                         /* extern */
M2C_UNK osWritebackDCache(void *, M2C_UNK);         /* extern */
extern M2C_UNK D_80087CC8;
extern M2C_UNK D_80087CE8;
extern f64 D_80091840;
extern f64 D_80091848;
extern f64 D_80091850;
extern s8 D_80093AE4;
extern u8 D_80093AE5;
extern s32 D_80093AF0;
extern s32 D_80093AF4;
extern M2C_UNK D_80093B00;
extern M2C_UNK D_80093B80;
extern M2C_UNK D_80093BC0;

void func_8002AF68(void **arg0, void *arg1) {
    u8 sp50[0x40];
    u8 sp90[0x80];
    f32 spD0[3];
    f32 spE0[3];
    f32 spF0[3];
    u8 sp110[0x40];
    u8 sp150[0x40];
    u8 sp190[0x48];
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fv1_2;
    u16 temp_a1_2;
    s32 temp_a0;
    s32 temp_fv1;
    s32 temp_s0_2;
    s32 temp_s2_2;
    s32 temp_v0;
    s8 temp_a3;
    void *temp_a1;
    void *temp_s0;
    void *temp_s2;
    void *temp_s5;
    void *temp_s5_10;
    void *temp_s5_11;
    void *temp_s5_2;
    void *temp_s5_3;
    void *temp_s5_4;
    void *temp_s5_5;
    void *temp_s5_6;
    void *temp_s5_7;
    void *temp_s5_8;
    void *temp_s5_9;
    void *temp_v1;

    temp_s5 = *arg0;
    temp_s2 = D_80093AF0 + (D_80093AF4 * 0x10);
    temp_s0 = (D_80093AE5 << 6) + &D_80093B00;
    func_8002A904(sp190, (D_80093AE5 << 5) + &D_80093B80, (D_80093AE5 * 0x10) + &D_80093BC0, 0, 0, 1.0f, 0, 0, 0, 0, 1.0f, 0, 0, 0, 1.0f, 0, 0, 1.0f, 0x20, 0x20);
    guMtxF2L(sp190, temp_s0);
    temp_s5_2 = temp_s5 + 8;
    temp_s5_3 = temp_s5_2 + 8;
    temp_s5_4 = temp_s5_3 + 8;
    M2C_FIELD(temp_s5, s32 *, 0) = 0xBC003806;
    temp_v0 = D_80093AE5 << 5;
    temp_v1 = temp_v0 + &D_80093B80;
    M2C_FIELD(temp_s5, M2C_UNK **, 4) = temp_v1;
    M2C_FIELD(temp_s5, s32 *, 8) = 0x03840010;
    M2C_FIELD(temp_s5_2, M2C_UNK **, 4) = temp_v1;
    M2C_FIELD(temp_s5_2, s32 *, 8) = 0x03820010;
    M2C_FIELD(temp_s5_3, M2C_UNK **, 4) = (void *) (temp_v0 + (&D_80093B80 + 0x10));
    temp_a1 = (D_80093AE5 * 0x10) + &D_80093BC0;
    temp_s5_5 = temp_s5_4 + 8;
    M2C_FIELD(temp_s5_3, s32 *, 8) = (s32) (((M2C_FIELD(temp_a1, s32 *, 0) & 0xFFF) << 0xC) | ((M2C_FIELD(temp_a1, s32 *, 4) & 0xFFF) | 0xF2000000));
    temp_s5_6 = temp_s5_5 + 8;
    D_80093AE4 = 1;
    M2C_FIELD(temp_s5_4, s32 *, 4) = (s32) ((((M2C_FIELD(temp_a1, s32 *, 0) + 0x7C) & 0xFFF) << 0xC) | ((M2C_FIELD(temp_a1, s32 *, 4) + 0x7C) & 0xFFF));
    M2C_FIELD(temp_s5_5, M2C_UNK **, 4) = &D_80087CE8;
    M2C_FIELD(temp_s5_4, s32 *, 8) = 0x06000000;
    M2C_FIELD(temp_s5_5, s32 *, 8) = 0x06000000;
    M2C_FIELD(temp_s5_6, M2C_UNK **, 4) = &D_80087CC8;
    temp_a3 = M2C_FIELD(arg1, s8 *, 0xC1);
    M2C_FIELD(arg1, s8 *, 0xC1) = (s8) (M2C_FIELD(arg1, u8 *, 0xC3) + temp_a3);
    temp_fv1 = (s32) M2C_FIELD(arg1, f32 *, 0xA0);
    temp_a0 = -temp_fv1;
    M2C_FIELD(temp_s2, s16 *, 0) = (s16) (M2C_FIELD(arg1, u16 *, 0xAC) + temp_a0);
    M2C_FIELD(temp_s2, s8 *, 0xC) = 0x7F;
    M2C_FIELD(temp_s2, s8 *, 0xD) = 0;
    M2C_FIELD(temp_s2, s8 *, 0xE) = 0;
    M2C_FIELD(temp_s2, s16 *, 4) = 0;
    M2C_FIELD(temp_s2, s16 *, 2) = (s16) (M2C_FIELD(arg1, u16 *, 0xAE) + temp_a0);
    D_80093AF4 += 1;
    M2C_FIELD(temp_s2, s16 *, 0x10) = (s16) (temp_fv1 + M2C_FIELD(arg1, u16 *, 0xB0));
    M2C_FIELD(temp_s2, s8 *, 0x1C) = 0x7F;
    M2C_FIELD(temp_s2, s8 *, 0x1D) = 0;
    M2C_FIELD(temp_s2, s8 *, 0x1E) = 0;
    M2C_FIELD(temp_s2, s16 *, 0x14) = 0;
    M2C_FIELD(temp_s2, s16 *, 0x12) = (s16) (M2C_FIELD(arg1, u16 *, 0xB2) + temp_a0);
    D_80093AF4 += 1;
    M2C_FIELD(temp_s2, s16 *, 0x20) = (s16) (M2C_FIELD(arg1, u16 *, 0xB4) + temp_a0);
    M2C_FIELD(temp_s2, s16 *, 0x24) = 0;
    M2C_FIELD(temp_s2, s8 *, 0x2C) = 0x7F;
    M2C_FIELD(temp_s2, s8 *, 0x2D) = 0;
    M2C_FIELD(temp_s2, s8 *, 0x2E) = 0;
    temp_a1_2 = temp_fv1 + M2C_FIELD(arg1, u16 *, 0xB6);
    M2C_FIELD(temp_s2, s16 *, 0x22) = temp_a1_2;
    temp_fv1_2 = (f32) temp_a3;
    D_80093AF4 += 1;
    temp_s0_2 = (s32) (M2C_FIELD(arg1, f32 *, 0x88) * temp_fv1_2);
    temp_s2_2 = (s32) ((f64) (M2C_FIELD(arg1, f32 *, 0x90) * temp_fv1_2) * ((f64) M2C_FIELD(arg1, f32 *, 0x8C) - ((f64) temp_a3 * D_80091850)));
    temp_fs0 = (f32) (((f64) M2C_FIELD(arg1, f32 *, 0x98) * D_80091840) / D_80091848);
    temp_fs1 = (f32) (((f64) M2C_FIELD(arg1, f32 *, 0x9C) * D_80091840) / D_80091848);
    temp_fs3 = func_800672E0(temp_fs0, temp_a0, temp_a1_2, 0x7F, temp_a3);
    temp_fs2 = func_800671E0(temp_fs0);
    temp_fs1_2 = func_800672E0(temp_fs1);
    temp_fs0_2 = func_800671E0(temp_fs1);
    guMtxIdentF(spD0);
    spD0[0] = temp_fs0_2;
    spD0[1] = temp_fs1_2;
    spD0[2] = 0;
    spE0[2] = temp_fs3;
    spF0[2] = temp_fs2;
    spE0[1] = temp_fs2 * temp_fs0_2;
    spF0[0] = temp_fs3 * temp_fs1_2;
    spE0[0] = -temp_fs2 * temp_fs1_2;
    spF0[1] = -temp_fs3 * temp_fs0_2;
    M2C_FIELD(arg1, f32 *, 0x98) = func_80067D04(M2C_FIELD(arg1, f32 *, 0x98) + (f32) M2C_FIELD(arg1, s8 *, 0xBE));
    M2C_FIELD(arg1, f32 *, 0x9C) = func_80067D04(M2C_FIELD(arg1, f32 *, 0x9C) + (f32) M2C_FIELD(arg1, s8 *, 0xBF));
    guTranslateF(sp150, (f32) (s16) temp_s0_2, (f32) (s16) temp_s2_2, 0.0f);
    guTranslateF(sp110, (f32) M2C_FIELD(arg1, s16 *, 0x80), (f32) M2C_FIELD(arg1, s16 *, 0x82), (f32) M2C_FIELD(arg1, s16 *, 0x84));
    func_80067D7C(sp90, M2C_FIELD(arg1, s32 *, 0x94));
    guMtxCatF(sp150, sp90, sp50);
    guMtxCatF(spD0, sp50, sp150);
    guMtxCatF(sp150, sp110, sp50);
    guMtxF2L(sp50, arg1 + (D_80093AE5 << 6));
    temp_s5_7 = temp_s5_6 + 8;
    osWritebackDCache(arg1 + (D_80093AE5 << 6), 0x40);
    temp_s5_8 = temp_s5_7 + 8;
    temp_s5_9 = temp_s5_8 + 8;
    temp_s5_10 = temp_s5_9 + 8;
    M2C_FIELD(temp_s5_6, s32 *, 8) = 0x01040040;
    M2C_FIELD(temp_s5_7, s32 *, 4) = (s32) ((arg1 + (D_80093AE5 << 6)) - 0x80000000);
    M2C_FIELD(temp_s5_7, s32 *, 8) = 0x0400103F;
    M2C_FIELD(temp_s5_8, M2C_UNK **, 4) = temp_s2;
    M2C_FIELD(temp_s5_8, s32 *, 8) = 0xBF000000;
    M2C_FIELD(temp_s5_9, s32 *, 4) = 0x204;
    M2C_FIELD(temp_s5_9, s32 *, 8) = 0xBD000000;
    M2C_FIELD(temp_s5_10, s32 *, 4) = 0;
    temp_s5_11 = temp_s5_10 + 8;
    if (M2C_FIELD(arg1, s32 *, 0xA4) > 0) {
        M2C_FIELD(arg1, s32 *, 0xA4) = (s32) (M2C_FIELD(arg1, s32 *, 0xA4) - (func_8006C364() - M2C_FIELD(arg1, s32 *, 0xA8)));
    }
    if ((s16) temp_s2_2 < 0) {
        M2C_FIELD(arg1, u8 *, 0xC3) = (u8) (M2C_FIELD(arg1, u8 *, 0xC3) + 1);
    }
    if ((((s16) temp_s2_2 + M2C_FIELD(arg1, s16 *, 0x82)) < func_80033A14(M2C_FIELD(arg1, s16 *, 0x80), M2C_FIELD(arg1, s16 *, 0x84))) || (M2C_FIELD(arg1, s32 *, 0xA4) == 0)) {
        M2C_FIELD(arg1, s8 *, 0xC2) = 0;
    }
    osWritebackDCache(temp_s2, 0x30);
    M2C_FIELD(temp_s5_10, s32 *, 8) = 0xB6000000;
    M2C_FIELD(temp_s5_11, s32 *, 4) = 0x60000;
    *arg0 = temp_s5_11 + 8;
}
