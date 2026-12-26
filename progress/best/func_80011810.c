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
s32 func_8003D330(void); /* matched callee */
f32 func_80067D04(f32); /* matched callee */
s32 func_800258E4(void *, void *, M2C_UNK);         /* extern */
f32 func_80066FAC(f32, f32);                        /* extern */
f32 func_800671E0(f32);                             /* extern */
f32 func_800672E0(f32);                             /* extern */
M2C_UNK func_80067500(f32, f32 *, f32 *);           /* extern */
extern f64 D_80091378;
extern f64 D_80091380;
extern f64 D_80091388;
extern f64 D_80091390;
extern f64 D_80091398;
extern f64 D_800913A0;
extern f64 D_800913A8;
extern f64 D_800913B0;
extern f64 D_800913B8;
extern s16 D_800BAB08;
extern f32 D_800BAB0C;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern f32 D_800BAB1C;
extern f32 D_800BAB20;
extern f32 D_800BAB48;
extern f32 D_800BAB60;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern f32 D_800BABB4;
extern f32 D_800BABB8;
extern M2C_UNK D_800BABBC;
extern f32 D_800BABC0;
extern f32 D_800BABC4;
extern void *D_800BAC70;
extern void *D_800BAC74;
extern void *D_800BAC78;
extern u8 D_800BAC98[];

s32 func_80011810(void) {
    f32 sp10;
    f32 sp18;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0_2;
    f32 temp_fs0_4;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_11;
    f32 temp_fv0_12;
    f32 temp_fv0_13;
    f32 temp_fv0_14;
    f32 temp_fv0_15;
    f32 temp_fv0_16;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 var_fv1;
    f64 temp_fs0;
    f64 temp_fs0_3;
    f64 temp_fs1;
    f64 temp_fs1_2;
    f64 temp_fv1;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s2;
    void *var_v0_2;

    D_800BAB08 = 0;
    D_800BAB60 = 55.0f;
    if (D_800BAC70 == func_8003D330()) {
        var_v0_2 = D_800BAC74;
        goto block_4;
    }
    if (D_800BAC74 == func_8003D330()) {
        var_v0_2 = D_800BAC70;
block_4:
        temp_v0 = M2C_FIELD(var_v0_2, s32 *, 0x54);
        temp_fv1 = (f64) temp_v0;
        if (temp_v0 >= 0) {
            var_fv1 = (f32) temp_fv1;
        } else {
            var_fv1 = (f32) (temp_fv1 + D_80091378);
        }
    } else {
        temp_fv1_2 = M2C_FIELD(D_800BAC70, f32 *, 0x18) - M2C_FIELD(D_800BAC74, f32 *, 0x18);
        temp_fv0 = M2C_FIELD(D_800BAC70, f32 *, 0x20) - M2C_FIELD(D_800BAC74, f32 *, 0x20);
        var_fv1 = (temp_fv1_2 * temp_fv1_2) + (temp_fv0 * temp_fv0);
    }
    if ((var_fv1 < 8100.0f) || (M2C_FIELD(D_800BAC98, s32 *, 0) & 8)) {
        M2C_FIELD(D_800BAC98, s32 *, 0) = (s32) (M2C_FIELD(D_800BAC98, s32 *, 0) | 8);
        func_800040A0(D_800BAC70, 0);
        temp_fs1 = D_80091380;
        temp_fs0 = D_80091388;
        temp_s1 = M2C_FIELD(D_800BAC74, M2C_UNK **, 4);
        temp_fs0_2 = func_800672E0((f32) (((f64) (M2C_FIELD(D_800BAC74, f32 *, 0x44) + 30.0f) * temp_fs1) / temp_fs0));
        temp_fv0_2 = func_800671E0((f32) (((f64) (M2C_FIELD(D_800BAC74, f32 *, 0x44) + 30.0f) * temp_fs1) / temp_fs0));
        temp_fv1_3 = M2C_FIELD(D_800BAC74, f32 *, 0x18) + (temp_fs0_2 * 90.0f);
        M2C_FIELD(D_800BAC98, f32 *, -0xE8) = temp_fv1_3;
        M2C_FIELD(&D_800BABBC, f32 *, 0) = temp_fv1_3;
        temp_fv1_4 = (f32) M2C_FIELD(temp_s1, s16 *, 0x1A);
        D_800BABB4 = temp_fv1_4;
        D_800BABC0 = temp_fv1_4;
        temp_fv1_5 = M2C_FIELD(D_800BAC74, f32 *, 0x20) + (temp_fv0_2 * 90.0f);
        D_800BABB8 = temp_fv1_5;
        D_800BABC4 = temp_fv1_5;
        M2C_FIELD(D_800BAC98, f32 *, -0x180) = (f32) M2C_FIELD(temp_s1, s16 *, 0x18);
        temp_s2 = D_800BAC98 - 0xE8;
        D_800BAB1C = (f32) M2C_FIELD(temp_s1, s16 *, 0x1A);
        D_800BAB20 = (f32) M2C_FIELD(temp_s1, s16 *, 0x1C);
        var_v0_3 = 1;
        if (!(func_800258E4(temp_s2, D_800BAC98 - 0x180, 1) & 0xFF)) {
            var_v0_3 = 1;
            if (!(func_800258E4(temp_s2, D_800BAC70 + 0x18, 1) & 0xFF)) {
                var_v0_3 = 1;
                if (!(func_800258E4(temp_s2, D_800BAC74 + 0x18, 1) & 0xFF)) {
                    var_v0_3 = 0;
                }
            }
        }
        var_v0 = 1;
        if (var_v0_3 & 0xFF) {
            temp_fs1_2 = D_80091390;
            temp_fs0_3 = D_80091398;
            temp_fs0_4 = func_800672E0((f32) (((f64) (M2C_FIELD(D_800BAC74, f32 *, 0x44) - 30.0f) * temp_fs1_2) / temp_fs0_3));
            temp_fv0_3 = func_800671E0((f32) (((f64) (M2C_FIELD(D_800BAC74, f32 *, 0x44) - 30.0f) * temp_fs1_2) / temp_fs0_3));
            temp_fv1_6 = M2C_FIELD(D_800BAC74, f32 *, 0x18) + (temp_fs0_4 * 90.0f);
            M2C_FIELD(&D_800BABBC, f32 *, -0xC) = temp_fv1_6;
            M2C_FIELD(&D_800BABBC, f32 *, 0) = temp_fv1_6;
            temp_fv1_7 = (f32) M2C_FIELD(temp_s1, s16 *, 0x1A);
            D_800BABB4 = temp_fv1_7;
            D_800BABC0 = temp_fv1_7;
            temp_fv1_8 = M2C_FIELD(D_800BAC74, f32 *, 0x20) + (temp_fv0_3 * 90.0f);
            D_800BABB8 = temp_fv1_8;
            D_800BABC4 = temp_fv1_8;
            temp_fv0_4 = (f32) M2C_FIELD(temp_s1, s16 *, 0x18);
            D_800BAB0C = temp_fv0_4;
            M2C_FIELD(&D_800BABBC, f32 *, -0xA4) = temp_fv0_4;
            temp_s0 = &D_800BABBC - 0xC;
            temp_fv0_5 = (f32) M2C_FIELD(temp_s1, s16 *, 0x1A);
            D_800BAB10 = temp_fv0_5;
            D_800BAB1C = temp_fv0_5;
            temp_fv0_6 = (f32) M2C_FIELD(temp_s1, s16 *, 0x1C);
            D_800BAB14 = temp_fv0_6;
            D_800BAB20 = temp_fv0_6;
            var_v0_4 = 1;
            if (!(func_800258E4(temp_s0, &D_800BABBC - 0xA4, 1) & 0xFF)) {
                var_v0_4 = 1;
                if (!(func_800258E4(temp_s0, D_800BAC70 + 0x18, 1) & 0xFF)) {
                    var_v0_4 = 1;
                    if (!(func_800258E4(temp_s0, D_800BAC74 + 0x18, 1) & 0xFF)) {
                        var_v0_4 = 0;
                    }
                }
            }
            goto block_30;
        }
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return var_v0;
    }
    func_800040A0(D_800BAC70, 0xFF);
    sp10 = 0.0f;
    sp18 = 57.0f;
    func_80067500(M2C_FIELD(D_800BAC70, f32 *, 0x44) - 132.0f, &sp10, &sp18);
    temp_fv0_7 = (f32) M2C_FIELD(D_800BAC78, s16 *, 0x18) + sp10;
    M2C_FIELD(D_800BAC98, f32 *, -0xE8) = temp_fv0_7;
    D_800BABA4 = temp_fv0_7;
    M2C_FIELD(&D_800BABBC, f32 *, 0) = temp_fv0_7;
    temp_fv0_8 = (f32) M2C_FIELD(D_800BAC78, s16 *, 0x1A);
    D_800BABB4 = temp_fv0_8;
    D_800BABA8 = temp_fv0_8;
    D_800BABC0 = temp_fv0_8;
    temp_fv0_9 = (f32) M2C_FIELD(D_800BAC78, s16 *, 0x1C) + sp18;
    sp10 = 0.0f;
    sp18 = 100.0f;
    D_800BABB8 = temp_fv0_9;
    D_800BABAC = temp_fv0_9;
    D_800BABC4 = temp_fv0_9;
    func_80067500(M2C_FIELD(D_800BAC70, f32 *, 0x44) + 24.0f, &sp10, &sp18);
    temp_fa1 = D_800BABA4 + sp10;
    temp_fv0_10 = D_800BABAC + sp18;
    M2C_FIELD(D_800BAC98, f32 *, -0x180) = temp_fa1;
    D_800BAB0C = temp_fa1;
    D_800BAB20 = temp_fv0_10;
    D_800BAB14 = temp_fv0_10;
    temp_fv0_11 = (f32) M2C_FIELD(D_800BAC78, s16 *, 0x1A);
    D_800BAB1C = temp_fv0_11;
    D_800BAB10 = temp_fv0_11;
    temp_s0_2 = D_800BAC98 - 0xE8;
    D_800BAB48 = func_80067D04((f32) (((f64) (func_80066FAC(D_800BABAC - temp_fv0_10, temp_fa1 - D_800BABA4) * 180.0f) / D_800913A0) + D_800913A8));
    var_v0_5 = 1;
    if (!(func_800258E4(temp_s0_2, D_800BAC98 - 0x180, 1) & 0xFF)) {
        var_v0_5 = 1;
        if (!(func_800258E4(temp_s0_2, D_800BAC70 + 0x18, 1) & 0xFF)) {
            var_v0_5 = 1;
            if (!(func_800258E4(temp_s0_2, D_800BAC74 + 0x18, 1) & 0xFF)) {
                var_v0_5 = 0;
            }
        }
    }
    if (!(var_v0_5 & 0xFF)) {
        return 1;
    }
    sp10 = 0.0f;
    sp18 = 57.0f;
    func_80067500(M2C_FIELD(D_800BAC70, f32 *, 0x44) + 132.0f, &sp10, &sp18);
    temp_fv0_12 = (f32) M2C_FIELD(D_800BAC78, s16 *, 0x18) + sp10;
    M2C_FIELD(&D_800BABBC, f32 *, -0xC) = temp_fv0_12;
    D_800BABA4 = temp_fv0_12;
    M2C_FIELD(&D_800BABBC, f32 *, 0) = temp_fv0_12;
    temp_fv0_13 = (f32) M2C_FIELD(D_800BAC78, s16 *, 0x1A);
    D_800BABB4 = temp_fv0_13;
    D_800BABA8 = temp_fv0_13;
    D_800BABC0 = temp_fv0_13;
    temp_fv0_14 = (f32) M2C_FIELD(D_800BAC78, s16 *, 0x1C) + sp18;
    sp10 = 0.0f;
    sp18 = 100.0f;
    D_800BABB8 = temp_fv0_14;
    D_800BABAC = temp_fv0_14;
    D_800BABC4 = temp_fv0_14;
    func_80067500(M2C_FIELD(D_800BAC70, f32 *, 0x44) - 24.0f, &sp10, &sp18);
    temp_fa1_2 = D_800BABA4 + sp10;
    temp_fv0_15 = D_800BABAC + sp18;
    M2C_FIELD(&D_800BABBC, f32 *, -0xA4) = temp_fa1_2;
    D_800BAB0C = temp_fa1_2;
    D_800BAB20 = temp_fv0_15;
    D_800BAB14 = temp_fv0_15;
    temp_fv0_16 = (f32) M2C_FIELD(D_800BAC78, s16 *, 0x1A);
    D_800BAB1C = temp_fv0_16;
    D_800BAB10 = temp_fv0_16;
    temp_s1_2 = &D_800BABBC - 0xC;
    D_800BAB48 = func_80067D04((f32) (((f64) (func_80066FAC(D_800BABAC - temp_fv0_15, temp_fa1_2 - D_800BABA4) * 180.0f) / D_800913B0) + D_800913B8));
    var_v0_4 = 1;
    if (!(func_800258E4(temp_s1_2, &D_800BABBC - 0xA4, 1) & 0xFF)) {
        var_v0_4 = 1;
        if (!(func_800258E4(temp_s1_2, D_800BAC70 + 0x18, 1) & 0xFF)) {
            var_v0_4 = 1;
            if (!(func_800258E4(temp_s1_2, D_800BAC74 + 0x18, 1) & 0xFF)) {
                var_v0_4 = 0;
            }
        }
    }
block_30:
    var_v0 = var_v0_4 ^ 1;
    return var_v0;
}
