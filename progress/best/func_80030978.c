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

void func_800638C8(s16, void **); /* matched callee */
void func_80063928(s16, u16 *, u16 *); /* matched callee */
f32 func_800671E0(f32); /* matched callee */
f32 func_800672E0(f32); /* matched callee */
void func_80068358(void *, s32, s32, s32); /* matched callee */
s32 func_8006C364(void); /* matched callee */
s32 guRandom(void); /* matched callee */
M2C_UNK func_80031B48(void **);                     /* extern */
u16 func_800635E0(s16);                             /* extern */
M2C_UNK func_80063764(s16);                         /* extern */
M2C_UNK func_80063858(s16, s32, void **);           /* extern */
s32 func_8006395C();             /* extern */
M2C_UNK guMtxCatF(f32 *, M2C_UNK *, M2C_UNK *);     /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, void *);                /* extern */
M2C_UNK guMtxIdentF(f32 *);                         /* extern */
M2C_UNK osWritebackDCache(void *, s32);             /* extern */
extern f64 D_800918A0;
extern f64 D_800918A8;
extern f64 D_800918B0;
extern f64 D_800918B8;
extern f64 D_800918C0;
extern f64 D_800918C8;
extern f64 D_800918D0;
extern f64 D_800918D8;
extern u8 D_80093AE6;
extern s32 D_80093BE8;
extern s32 D_80093BF0;
extern M2C_UNK D_80093C78;
extern u16 D_800B994A;
extern s16 D_800B994C;

void func_80030978(void **arg0, void *arg1) {
    u16 sp10;
    u16 sp12;
    s16 sp14;
    u16 sp18;
    u16 sp1A;
    s16 sp1C;
    M2C_UNK sp20;
    f32 sp60[3];
    f32 sp70[3];
    s32 sp80[3];
    u16 spA0[2];
    void *spA4;
    void *spA8;
    void **spB4;
    void *spBC;
    u16 spC6;
    u16 spCE;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 var_fv1;
    f64 var_ft0;
    f64 var_ft0_2;
    f64 var_fv0;
    s16 temp_a0_12;
    s16 temp_a0_3;
    s16 temp_v0_8;
    s16 temp_v1_5;
    s16 var_v0_12;
    s32 *var_s0_2;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_fv1;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_9;
    s32 temp_v1_4;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_11;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_7;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s8 temp_a0_2;
    s8 temp_v1;
    s8 temp_v1_6;
    u16 temp_a0_10;
    u16 temp_a0_11;
    u16 temp_a0_8;
    u16 temp_a0_9;
    u16 temp_a1_6;
    u16 temp_a1_7;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v1_3;
    u16 var_a2_2;
    u16 var_a2_3;
    u16 var_v0_10;
    u16 var_v0_6;
    u16 var_v0_8;
    u32 temp_a0_13;
    u32 temp_a1_3;
    u32 temp_a1_4;
    u32 temp_a1_5;
    u32 var_v1_7;
    void *temp_a0;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_16;
    void *temp_s0_17;
    void *temp_s0_18;
    void *temp_s0_19;
    void *temp_s0_20;
    void *temp_s0_21;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_s1;
    void *temp_s1_10;
    void *temp_s1_11;
    void *temp_s1_12;
    void *temp_s1_13;
    void *temp_s1_14;
    void *temp_s1_15;
    void *temp_s1_16;
    void *temp_s1_17;
    void *temp_s1_18;
    void *temp_s1_19;
    void *temp_s1_20;
    void *temp_s1_21;
    void *temp_s1_22;
    void *temp_s1_23;
    void *temp_s1_24;
    void *temp_s1_25;
    void *temp_s1_26;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *temp_s1_5;
    void *temp_s1_6;
    void *temp_s1_7;
    void *temp_s1_8;
    void *temp_s1_9;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t1;
    void *temp_t2;
    void *temp_v0_3;
    void *temp_v1_2;
    void *var_a0;
    void *var_a0_2;
    void *var_s0;
    void *var_s1;
    void *var_s1_2;
    void *var_s1_3;
    void *var_s1_4;
    void *var_s1_5;
    void *var_s1_6;
    void *var_s3;

    var_s3 = NULL;
    spB4 = arg0;
    spA8 = NULL;
    spA4 = NULL;
    spA0[0] = 0;
    spA0[1] = 0;
    spBC = D_80093BE8 + (D_80093BF0 * 0x10);
    if (M2C_FIELD(arg1, s8 *, 0xB7) == 0xB) {
        D_800B994A = 0xFFFF;
        func_80031B48(spB4);
        return;
    }
    temp_s1 = *spB4;
    temp_v0 = func_800635E0(M2C_FIELD(arg1, s16 *, 0xA6));
    spC6 = temp_v0;
    if (temp_v0 < 2U) {
        func_80063764(M2C_FIELD(arg1, s16 *, 0xA6));
        func_80063928(M2C_FIELD(arg1, s16 *, 0xA6), spA0, &spA0[1]);
        M2C_FIELD(temp_s1, s32 *, 0) = 0xBC003806;
        M2C_FIELD(temp_s1, s32 *, 4) = (s32) D_80093BE8;
        temp_v1 = M2C_FIELD(arg1, s8 *, 0xB7);
        var_s1 = temp_s1 + 8;
        if (temp_v1 < 0xA) {
            if (temp_v1 == 7) {
                M2C_FIELD(arg1, u16 *, 0xAE) = (u16) (M2C_FIELD(arg1, u16 *, 0xAE) + (guRandom() % 50));
            } else {
                M2C_FIELD(arg1, u16 *, 0xAE) = (u16) (M2C_FIELD(arg1, u16 *, 0xAE) + 1);
            }
            var_v0 = (s16) M2C_FIELD(arg1, u16 *, 0xAE) < 0x168;
            goto block_11;
        }
        if (temp_v1 != 0xA) {
            if (temp_v1 == 0xF) {
                temp_v0_2 = M2C_FIELD(arg1, u16 *, 0xAE) + 1;
                M2C_FIELD(arg1, u16 *, 0xAE) = temp_v0_2;
                var_v0 = (s16) temp_v0_2 < 0x168;
block_11:
                if (var_v0 == 0) {
                    M2C_FIELD(arg1, u16 *, 0xAE) = 0U;
                }
                goto block_13;
            }
        } else {
block_13:
            temp_fs0 = (f32) (((f64) (f32) (s16) M2C_FIELD(arg1, u16 *, 0xAE) * D_800918A0) / D_800918A8);
            temp_fs1 = func_800672E0(temp_fs0);
            temp_fs0_2 = func_800671E0(temp_fs0);
            guMtxIdentF(sp60);
            sp60[0] = temp_fs0_2;
            sp80[1] = 0;
            sp70[2] = 0;
            sp70[1] = temp_fs0_2;
            sp80[0] = 0;
            sp60[2] = 0;
            sp80[2] = 0;
            sp60[1] = temp_fs1;
            sp70[0] = -temp_fs1;
        }
        if (M2C_FIELD(arg1, s8 *, 0xB7) < 0xB) {
            guMtxCatF(sp60, &D_80093C78, &sp20);
        } else {
            var_a3 = &sp20;
            var_a2 = &D_80093C78;
            do {
                M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != (&D_80093C78 + 0x40));
        }
        temp_v0_3 = var_s1;
        if (D_800B994A != 2) {
            temp_s1_2 = var_s1 + 8;
            temp_t0 = temp_s1_2;
            temp_s1_3 = temp_s1_2 + 8;
            temp_a2 = temp_s1_3;
            temp_s1_4 = temp_s1_3 + 8;
            temp_v1_2 = temp_s1_4;
            temp_s1_5 = temp_s1_4 + 8;
            temp_a0 = temp_s1_5;
            temp_s1_6 = temp_s1_5 + 8;
            temp_a3 = temp_s1_6;
            temp_s1_7 = temp_s1_6 + 8;
            temp_a1 = temp_s1_7;
            var_s1 = temp_s1_7 + 8;
            M2C_FIELD(temp_v0_3, s32 *, 0) = 0xBA001402;
            M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
            M2C_FIELD(temp_t0, s32 *, 4) = 0x80000;
            M2C_FIELD(temp_t0, s32 *, 0) = 0xBA001301;
            M2C_FIELD(temp_a2, s32 *, 4) = 0x2000;
            M2C_FIELD(temp_a2, s32 *, 0) = 0xBA000C02;
            M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB6000000;
            M2C_FIELD(temp_v1_2, s32 *, 4) = 0x23000;
            M2C_FIELD(temp_a0, s32 *, 0) = 0xB7000000;
            M2C_FIELD(temp_a0, s32 *, 4) = 0x205;
            M2C_FIELD(temp_a3, s32 *, 4) = -1;
            M2C_FIELD(temp_a3, s32 *, 0) = 0xBB000001;
            M2C_FIELD(temp_a1, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_a1, s32 *, 4) = 0;
            D_800B994C = -1;
        }
        if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 8) {
            temp_s1_8 = var_s1 + 8;
            temp_s1_9 = temp_s1_8 + 8;
            M2C_FIELD(var_s1, s32 *, 0) = 0xBA000402;
            M2C_FIELD(var_s1, s32 *, 4) = 0x20;
            M2C_FIELD(temp_s1_8, s32 *, 4) = 0x80;
            M2C_FIELD(var_s1, s32 *, 8) = 0xBA000602;
            M2C_FIELD(temp_s1_8, s32 *, 8) = 0xB900031D;
            M2C_FIELD(temp_s1_9, s32 *, 4) = 0x5049D8;
            temp_a0_2 = M2C_FIELD(arg1, s8 *, 0xB7);
            temp_s1_10 = temp_s1_9 + 8;
            if (((((temp_a0_2 == 0) | (temp_a0_2 == 3)) != 0) || ((u32) ((temp_a0_2 - 4) & 0xFF) < 2U) || (((temp_a0_2 == 6) | (temp_a0_2 == 8)) != 0)) && (temp_v1_3 = M2C_FIELD(arg1, u16 *, 0xB2), ((temp_v1_3 < 0xFFU) != 0))) {
                temp_a0_3 = M2C_FIELD(arg1, s16 *, 0xAC);
                if (temp_a0_3 < (s32) temp_v1_3) {
                    var_a2_2 = temp_a0_3 - 0xFF + temp_v1_3;
                } else {
                    var_a2_2 = temp_v1_3;
                }
                M2C_FIELD(temp_s1_9, s32 *, 8) = 0xFA000000;
                M2C_FIELD(temp_s1_10, s32 *, 4) = (s32) ((M2C_FIELD(arg1, u8 *, 6) << 0x18) | (M2C_FIELD(arg1, u8 *, 7) << 0x10) | (M2C_FIELD(arg1, u8 *, 8) << 8) | (var_a2_2 & 0xFF));
                var_s1_2 = temp_s1_10 + 8;
                if ((s32) var_a2_2 < 0xA) {
                    M2C_FIELD(arg1, s8 *, 0xB6) = 0;
                }
            } else {
                if (M2C_FIELD(arg1, s16 *, 0xAC) < 0xFF) {
                    M2C_FIELD(temp_s1_9, s32 *, 8) = 0xFA000000;
                    var_s1_2 = temp_s1_10 + 8;
                    var_v0_2 = (M2C_FIELD(arg1, u8 *, 6) << 0x18) | (M2C_FIELD(arg1, u8 *, 7) << 0x10) | (M2C_FIELD(arg1, u8 *, 8) << 8) | M2C_FIELD(arg1, u8 *, 0xAD);
                } else {
                    M2C_FIELD(temp_s1_9, s32 *, 8) = 0xFA000000;
                    var_s1_2 = temp_s1_10 + 8;
                    var_v0_2 = (M2C_FIELD(arg1, u8 *, 6) << 0x18) | (M2C_FIELD(arg1, u8 *, 7) << 0x10) | (M2C_FIELD(arg1, u8 *, 8) << 8) | 0xFF;
                }
                M2C_FIELD(temp_s1_10, s32 *, 4) = var_v0_2;
            }
            var_a0 = var_s1_2;
            var_s1_3 = var_s1_2 + 8;
            var_v1 = 0xFC119623;
            var_v0_3 = 0xFF2FFFFF;
            goto block_43;
        }
        if (M2C_FIELD(arg1, s16 *, 0xAC) < 0xFF) {
            temp_s1_11 = var_s1 + 8;
            temp_s1_12 = temp_s1_11 + 8;
            var_s1_3 = temp_s1_12 + 8;
            M2C_FIELD(var_s1, s32 *, 0) = 0xFB000000;
            M2C_FIELD(var_s1, s32 *, 4) = (s32) M2C_FIELD(arg1, u8 *, 0xAD);
            M2C_FIELD(var_s1, s32 *, 8) = 0xFCFFD3FF;
            M2C_FIELD(temp_s1_11, s32 *, 4) = 0xFFA4FE7F;
            M2C_FIELD(temp_s1_11, s32 *, 8) = 0xB900031D;
            M2C_FIELD(temp_s1_12, s32 *, 4) = 0x5049D8;
        } else {
            if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6), var_s1, var_s1) & 2) {
                temp_s1_13 = var_s1 + 8;
                M2C_FIELD(var_s1, s32 *, 0) = 0xBA000602;
                M2C_FIELD(var_s1, s32 *, 4) = 0x80;
                M2C_FIELD(var_s1, s32 *, 8) = 0xBA000402;
                M2C_FIELD(temp_s1_13, s32 *, 4) = 0x20;
                temp_s1_14 = temp_s1_13 + 8;
                if ((u32) ((u16) M2C_FIELD(arg1, s16 *, 0xA6) - 0xDE) < 0xFU) {
                    var_a0_2 = temp_s1_14;
                    var_s1_4 = temp_s1_14 + 8;
                    var_v0_4 = 0x5041E8;
                } else {
                    var_a0_2 = temp_s1_14;
                    var_s1_4 = temp_s1_14 + 8;
                    var_v0_4 = 0x5049D8;
                }
            } else {
                var_a0_2 = var_s1;
                var_s1_4 = var_s1 + 8;
                var_v0_4 = 0x553078;
            }
            M2C_FIELD(var_a0_2, s32 *, 0) = 0xB900031D;
            M2C_FIELD(var_a0_2, s32 *, 4) = var_v0_4;
            var_a0 = var_s1_4;
            var_s1_3 = var_s1_4 + 8;
            var_v1 = 0xFCFFFFFF;
            var_v0_3 = 0xFFFCF279;
block_43:
            M2C_FIELD(var_a0, s32 *, 0) = var_v1;
            M2C_FIELD(var_a0, s32 *, 4) = var_v0_3;
        }
        if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 0x10) {
            func_800638C8(M2C_FIELD(arg1, s16 *, 0xA6), &spA4);
            temp_a0_4 = var_s1_3;
            temp_s1_15 = var_s1_3 + 8;
            temp_a1_2 = temp_s1_15;
            temp_s1_16 = temp_s1_15 + 8;
            temp_t0_2 = temp_s1_16;
            temp_s1_17 = temp_s1_16 + 8;
            temp_a2_2 = temp_s1_17;
            temp_s1_18 = temp_s1_17 + 8;
            temp_t1 = temp_s1_18;
            temp_s1_19 = temp_s1_18 + 8;
            temp_a3_2 = temp_s1_19;
            temp_s1_20 = temp_s1_19 + 8;
            temp_t2 = temp_s1_20;
            var_s1_3 = temp_s1_20 + 8;
            M2C_FIELD(temp_a0_4, s32 *, 0) = 0xFD100000;
            M2C_FIELD(temp_a0_4, M2C_UNK **, 4) = (void *) (spA4 + 8);
            M2C_FIELD(temp_a1_2, s32 *, 0) = 0xE8000000;
            M2C_FIELD(temp_a1_2, s32 *, 4) = 0;
            M2C_FIELD(temp_t0_2, s32 *, 4) = 0x07000000;
            M2C_FIELD(temp_t0_2, s32 *, 0) = 0xF5000100;
            M2C_FIELD(temp_a2_2, s32 *, 0) = 0xE6000000;
            M2C_FIELD(temp_a2_2, s32 *, 4) = 0;
            M2C_FIELD(temp_t1, s32 *, 0) = 0xF0000000;
            M2C_FIELD(temp_t1, s32 *, 4) = 0x073FC000;
            M2C_FIELD(temp_a3_2, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_a3_2, s32 *, 4) = 0;
            M2C_FIELD(temp_t2, s32 *, 0) = 0xBA000E02;
            M2C_FIELD(temp_t2, s32 *, 4) = 0x8000;
        }
        func_80068358(&sp20, M2C_BITWISE(s32, (f32) M2C_FIELD(arg1, s16 *, 0)), M2C_BITWISE(s32, (f32) (M2C_FIELD(arg1, s16 *, 2) + M2C_FIELD(arg1, s16 *, 0xB0))), M2C_BITWISE(s32, (f32) M2C_FIELD(arg1, s16 *, 4)));
        guMtxF2L(&sp20, arg1 + ((D_80093AE6 << 6) + 0x10));
        M2C_FIELD(var_s1_3, s32 *, 0) = 0x01040040;
        temp_a0_5 = arg1 + ((D_80093AE6 << 6) + 0x10);
        M2C_FIELD(var_s1_3, s32 *, 4) = (s32) (temp_a0_5 - 0x80000000);
        osWritebackDCache(temp_a0_5, 0x40);
        var_s5 = 0;
        var_s1_5 = var_s1_3 + 8;
        if (spC6 != 0) {
            var_s0 = var_s1_5 - 4;
            do {
                func_80063858(M2C_FIELD(arg1, s16 *, 0xA6), var_s5 & 0xFFFF, &spA8);
                var_s3 = spBC;
                sp1C = 0;
                sp14 = 0;
                temp_fv1 = (s32) M2C_FIELD(arg1, f32 *, 0x98);
                temp_v1_4 = (s16) -(s16) temp_fv1 / 2;
                temp_a0_6 = (s32) ((s16) temp_fv1 + ((u32) (temp_fv1 << 0x10) >> 0x1F)) >> 1;
                sp1A = (u16) temp_v1_4;
                sp12 = (u16) temp_a0_6;
                sp10 = (u16) temp_v1_4;
                sp18 = (u16) temp_a0_6;
                M2C_FIELD(var_s3, s16 *, 0) = (s16) temp_v1_4;
                temp_a0_7 = D_80093BF0;
                M2C_FIELD(var_s3, s16 *, 4) = 0;
                M2C_FIELD(var_s3, s16 *, 6) = 0;
                M2C_FIELD(var_s3, s16 *, 8) = 0;
                M2C_FIELD(var_s3, s16 *, 0xA) = 0;
                M2C_FIELD(var_s3, u16 *, 2) = sp12;
                M2C_FIELD(var_s3, u16 *, 0x10) = sp18;
                M2C_FIELD(var_s3, s16 *, 0x14) = 0;
                M2C_FIELD(var_s3, s16 *, 0x16) = 0;
                M2C_FIELD(var_s3, u16 *, 0x12) = sp12;
                M2C_FIELD(var_s3, s16 *, 0x1A) = 0;
                M2C_FIELD(var_s3, s16 *, 0x18) = (s16) ((M2C_FIELD(spA8, u16 *, 0) - 1) << 5);
                M2C_FIELD(var_s3, u16 *, 0x20) = sp10;
                D_80093BF0 = temp_a0_7 + 1;
                D_80093BF0 = temp_a0_7 + 2;
                M2C_FIELD(var_s3, s16 *, 0x24) = 0;
                M2C_FIELD(var_s3, s16 *, 0x26) = 0;
                M2C_FIELD(var_s3, s16 *, 0x22) = (s16) temp_v1_4;
                M2C_FIELD(var_s3, s16 *, 0x28) = 0;
                M2C_FIELD(var_s3, s16 *, 0x2A) = (s16) ((M2C_FIELD(spA8, u16 *, 2) - 1) << 5);
                M2C_FIELD(var_s3, u16 *, 0x30) = sp18;
                M2C_FIELD(var_s3, s16 *, 0x34) = 0;
                M2C_FIELD(var_s3, s16 *, 0x36) = 0;
                M2C_FIELD(var_s3, u16 *, 0x32) = sp1A;
                M2C_FIELD(var_s3, s16 *, 0x38) = (s16) ((M2C_FIELD(spA8, u16 *, 0) - 1) << 5);
                D_80093BF0 = temp_a0_7 + 3;
                spBC = var_s3 + 0x40;
                M2C_FIELD(var_s3, s16 *, 0x3A) = (s16) ((M2C_FIELD(spA8, u16 *, 2) - 1) << 5);
                temp_v1_5 = M2C_FIELD(arg1, s16 *, 0xA6);
                D_80093BF0 = temp_a0_7 + 4;
                spCE = (u16) temp_fv1;
                if (D_800B994C != temp_v1_5) {
                    D_800B994C = temp_v1_5;
                    if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6), (void *) temp_v1_5, (void *) temp_fv1) & 8) {
                        temp_s0 = var_s0 + 8;
                        temp_s1_21 = var_s1_5 + 0x18;
                        M2C_FIELD(temp_s0, s32 *, -4) = 0xFD900000;
                        M2C_FIELD(var_s0, M2C_UNK **, 8) = (void *) (spA8 + 8);
                        temp_s0_2 = temp_s0 + 8;
                        M2C_FIELD(temp_s0_2, s32 *, -4) = 0xF5900000;
                        M2C_FIELD(temp_s0, s32 *, 8) = 0x07000000;
                        temp_s0_3 = temp_s0_2 + 8;
                        M2C_FIELD(temp_s0_3, s32 *, -4) = 0xE6000000;
                        M2C_FIELD(temp_s0_2, s32 *, 8) = 0;
                        temp_s0_4 = temp_s0_3 + 8;
                        M2C_FIELD(temp_s0_4, s32 *, -4) = 0xF3000000;
                        temp_a0_8 = M2C_FIELD(spA8, u16 *, 0);
                        var_s1_6 = temp_s1_21 + 8;
                        temp_a1_3 = temp_a0_8 >> 3;
                        var_v1_2 = 0x800;
                        if (temp_a1_3 != 0) {
                            var_v1_2 = temp_a1_3 + 0x7FF;
                        }
                        var_a0_3 = ((s32) ((temp_a0_8 * M2C_FIELD(spA8, u16 *, 2)) + 1) >> 1) - 1;
                        if (var_a0_3 >= 0x800) {
                            var_a0_3 = 0x7FF;
                        }
                        if (temp_a1_3 != 0) {
                            var_v0_5 = (var_v1_2 / (s32) temp_a1_3) & 0xFFF;
                        } else {
                            var_v0_5 = var_v1_2 & 0xFFF;
                        }
                        temp_s0_5 = temp_s0_4 + 8;
                        M2C_FIELD(temp_s1_21, s32 *, 4) = (s32) (((var_a0_3 & 0xFFF) << 0xC) | 0x07000000 | var_v0_5);
                        M2C_FIELD(temp_s0_5, s32 *, -4) = 0xE7000000;
                        M2C_FIELD(temp_s0_4, s32 *, 8) = 0;
                        var_v0_6 = M2C_FIELD(spA8, u16 *, 0);
                        var_s0_2 = temp_s0_5 + 8;
                        var_v1_3 = 0xF5880000;
                        M2C_FIELD(temp_s0_5, s32 *, 8) = 0;
                        goto block_91;
                    }
                    if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 2) {
                        temp_s0_6 = var_s0 + 8;
                        temp_s1_22 = var_s1_5 + 0x18;
                        M2C_FIELD(temp_s0_6, s32 *, -4) = 0xFD180000;
                        M2C_FIELD(var_s0, M2C_UNK **, 8) = (void *) (spA8 + 8);
                        temp_s0_7 = temp_s0_6 + 8;
                        M2C_FIELD(temp_s0_7, s32 *, -4) = 0xF5180000;
                        M2C_FIELD(temp_s0_6, s32 *, 8) = 0x07000000;
                        temp_s0_8 = temp_s0_7 + 8;
                        M2C_FIELD(temp_s0_8, s32 *, -4) = 0xE6000000;
                        M2C_FIELD(temp_s0_7, s32 *, 8) = 0;
                        temp_s0_9 = temp_s0_8 + 8;
                        M2C_FIELD(temp_s0_9, s32 *, -4) = 0xF3000000;
                        temp_a0_9 = M2C_FIELD(spA8, u16 *, 0);
                        var_s1_6 = temp_s1_22 + 8;
                        temp_a1_4 = temp_a0_9 >> 1;
                        var_v1_4 = 0x800;
                        if ((s32) temp_a1_4 > 0) {
                            var_v1_4 = temp_a1_4 + 0x7FF;
                        }
                        var_a0_4 = (temp_a0_9 * M2C_FIELD(spA8, u16 *, 2)) - 1;
                        if (var_a0_4 >= 0x800) {
                            var_a0_4 = 0x7FF;
                        }
                        if ((s32) temp_a1_4 > 0) {
                            var_v0_7 = (var_v1_4 / (s32) temp_a1_4) & 0xFFF;
                        } else {
                            var_v0_7 = var_v1_4 & 0xFFF;
                        }
                        temp_s0_10 = temp_s0_9 + 8;
                        M2C_FIELD(temp_s1_22, s32 *, 4) = (s32) (((var_a0_4 & 0xFFF) << 0xC) | 0x07000000 | var_v0_7);
                        M2C_FIELD(temp_s0_10, s32 *, -4) = 0xE7000000;
                        M2C_FIELD(temp_s0_9, s32 *, 8) = 0;
                        var_v0_8 = M2C_FIELD(spA8, u16 *, 0);
                        var_s0_2 = temp_s0_10 + 8;
                        var_v1_3 = 0xF5180000;
                        goto block_90;
                    }
                    if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 0x10) {
                        temp_s0_11 = var_s0 + 8;
                        temp_s1_23 = var_s1_5 + 0x18;
                        M2C_FIELD(temp_s0_11, s32 *, -4) = 0xFD500000;
                        M2C_FIELD(var_s0, M2C_UNK **, 8) = (void *) (spA8 + 8);
                        temp_s0_12 = temp_s0_11 + 8;
                        M2C_FIELD(temp_s0_12, s32 *, -4) = 0xF5500000;
                        M2C_FIELD(temp_s0_11, s32 *, 8) = 0x07000000;
                        temp_s0_13 = temp_s0_12 + 8;
                        M2C_FIELD(temp_s0_13, s32 *, -4) = 0xE6000000;
                        M2C_FIELD(temp_s0_12, s32 *, 8) = 0;
                        temp_s0_14 = temp_s0_13 + 8;
                        M2C_FIELD(temp_s0_14, s32 *, -4) = 0xF3000000;
                        temp_a0_10 = M2C_FIELD(spA8, u16 *, 0);
                        var_s1_6 = temp_s1_23 + 8;
                        temp_a1_5 = temp_a0_10 >> 3;
                        var_v1_5 = 0x800;
                        if (temp_a1_5 != 0) {
                            var_v1_5 = temp_a1_5 + 0x7FF;
                        }
                        var_a0_5 = ((s32) ((temp_a0_10 * M2C_FIELD(spA8, u16 *, 2)) + 1) >> 1) - 1;
                        if (var_a0_5 >= 0x800) {
                            var_a0_5 = 0x7FF;
                        }
                        if (temp_a1_5 != 0) {
                            var_v0_9 = (var_v1_5 / (s32) temp_a1_5) & 0xFFF;
                        } else {
                            var_v0_9 = var_v1_5 & 0xFFF;
                        }
                        temp_s0_15 = temp_s0_14 + 8;
                        M2C_FIELD(temp_s1_23, s32 *, 4) = (s32) (((var_a0_5 & 0xFFF) << 0xC) | 0x07000000 | var_v0_9);
                        M2C_FIELD(temp_s0_15, s32 *, -4) = 0xE7000000;
                        M2C_FIELD(temp_s0_14, s32 *, 8) = 0;
                        var_v0_6 = M2C_FIELD(spA8, u16 *, 0);
                        var_s0_2 = temp_s0_15 + 8;
                        var_v1_3 = 0xF5480000;
                        M2C_FIELD(temp_s0_15, s32 *, 8) = 0;
                        goto block_91;
                    }
                    if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 4) {
                        temp_s0_16 = var_s0 + 8;
                        temp_s1_24 = var_s1_5 + 0x18;
                        M2C_FIELD(temp_s0_16, s32 *, -4) = 0xFD100000;
                        M2C_FIELD(var_s0, M2C_UNK **, 8) = (void *) (spA8 + 8);
                        temp_s0_17 = temp_s0_16 + 8;
                        M2C_FIELD(temp_s0_17, s32 *, -4) = 0xF5100000;
                        M2C_FIELD(temp_s0_16, s32 *, 8) = 0x07000000;
                        temp_s0_18 = temp_s0_17 + 8;
                        M2C_FIELD(temp_s0_18, s32 *, -4) = 0xE6000000;
                        M2C_FIELD(temp_s0_17, s32 *, 8) = 0;
                        temp_s0_19 = temp_s0_18 + 8;
                        M2C_FIELD(temp_s0_19, s32 *, -4) = 0xF3000000;
                        temp_a0_11 = M2C_FIELD(spA8, u16 *, 0);
                        var_s1_6 = temp_s1_24 + 8;
                        var_v0_10 = temp_a0_11;
                        if ((s32) temp_a0_11 < 0) {
                            var_v0_10 = temp_a0_11 + 3;
                        }
                        temp_v0_4 = (s32) var_v0_10 >> 2;
                        var_v1_6 = 0x800;
                        if (temp_v0_4 > 0) {
                            var_v1_6 = temp_v0_4 + 0x7FF;
                        }
                        temp_a1_6 = M2C_FIELD(spA8, u16 *, 0);
                        var_a0_6 = (temp_a1_6 * M2C_FIELD(spA8, u16 *, 2)) - 1;
                        if (var_a0_6 >= 0x800) {
                            var_a0_6 = 0x7FF;
                        }
                        var_a2_3 = temp_a1_6;
                        if ((s32) temp_a1_6 < 0) {
                            var_a2_3 = temp_a1_6 + 3;
                        }
                        temp_v0_5 = (s32) var_a2_3 >> 2;
                        if (temp_v0_5 <= 0) {
                            var_v0_11 = var_v1_6 & 0xFFF;
                        } else {
                            var_v0_11 = (var_v1_6 / temp_v0_5) & 0xFFF;
                        }
                        temp_s0_20 = temp_s0_19 + 8;
                        M2C_FIELD(temp_s1_24, s32 *, 4) = (s32) (((var_a0_6 & 0xFFF) << 0xC) | 0x07000000 | var_v0_11);
                        M2C_FIELD(temp_s0_20, s32 *, -4) = 0xE7000000;
                        M2C_FIELD(temp_s0_19, s32 *, 8) = 0;
                        var_v0_8 = M2C_FIELD(spA8, u16 *, 0);
                        var_s0_2 = temp_s0_20 + 8;
                        var_v1_3 = 0xF5100000;
block_90:
                        *var_s0_2 = 0;
                        var_v0_6 = var_v0_8 * 2;
block_91:
                        M2C_FIELD(var_s0_2, s32 *, -4) = (s32) (((((s32) (var_v0_6 + 7) >> 3) & 0x1FF) << 9) | var_v1_3);
                        var_s0 = var_s0_2 + 8;
                        M2C_FIELD(var_s0, s32 *, -4) = 0xF2000000;
                        var_s1_5 = var_s1_6 + 0x18;
                        M2C_FIELD(var_s0_2, s32 *, 8) = (s32) (((((M2C_FIELD(spA8, u16 *, 0) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(spA8, u16 *, 2) - 1) * 4) & 0xFFF));
                    }
                }
                temp_s0_21 = var_s0 + 8;
                M2C_FIELD(temp_s0_21, s32 *, -4) = 0x0400103F;
                M2C_FIELD(var_s0, M2C_UNK **, 8) = var_s3;
                var_s0 = temp_s0_21 + 8;
                M2C_FIELD(var_s0, s32 *, -4) = 0xB1000204;
                M2C_FIELD(temp_s0_21, s32 *, 8) = 0x20604;
                var_s1_5 += 0x10;
                if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 2) {
                    if (M2C_FIELD(arg1, s8 *, 0xB7) == 0xF) {
                        if (M2C_FIELD(arg1, f32 *, 0x94) < M2C_FIELD(arg1, f32 *, 0x98)) {
                            M2C_FIELD(arg1, s16 *, 0xAC) = (s16) ((u16) M2C_FIELD(arg1, s16 *, 0xAC) - 0x14);
                            temp_v0_6 = func_8006C364() - M2C_FIELD(arg1, s32 *, 0xA0);
                            var_ft0 = (f64) temp_v0_6;
                            if (temp_v0_6 < 0) {
                                var_ft0 += D_800918B0;
                            }
                            var_fv1 = (M2C_FIELD(arg1, f32 *, 0x9C) * (f32) var_ft0) / 2.0f;
                        } else {
                            temp_v0_7 = func_8006C364() - M2C_FIELD(arg1, s32 *, 0xA0);
                            var_ft0_2 = (f64) temp_v0_7;
                            if (temp_v0_7 < 0) {
                                var_ft0_2 += D_800918B8;
                            }
                            var_fv1 = M2C_FIELD(arg1, f32 *, 0x9C) * (f32) var_ft0_2;
                        }
                        M2C_FIELD(arg1, f32 *, 0x98) = (f32) (M2C_FIELD(arg1, f32 *, 0x98) + var_fv1);
                        if (M2C_FIELD(arg1, s16 *, 0xAC) < 0) {
                            M2C_FIELD(arg1, s8 *, 0xB6) = 0;
                        }
                    }
                } else if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 8) {
                    temp_v1_6 = M2C_FIELD(arg1, s8 *, 0xB7);
                    if (temp_v1_6 == 3) {
                        if (M2C_FIELD(arg1, f32 *, 0x98) < M2C_FIELD(arg1, f32 *, 0x94)) {
                            var_fv0 = (f64) M2C_FIELD(arg1, f32 *, 0x98) + D_800918C0;
                            M2C_FIELD(arg1, s16 *, 0xB0) = (s16) ((u16) M2C_FIELD(arg1, s16 *, 0xB0) + 1);
                            goto block_119;
                        }
                    } else if (temp_v1_6 == 0) {
                        temp_ft0 = M2C_FIELD(arg1, f32 *, 0x98);
                        if (temp_ft0 < M2C_FIELD(arg1, f32 *, 0x94)) {
                            M2C_FIELD(arg1, f32 *, 0x98) = (f32) ((f64) temp_ft0 + D_800918C8);
                        }
                        temp_a0_12 = M2C_FIELD(arg1, s16 *, 0xB0);
                        if (temp_a0_12 < ((s16) spCE * 3)) {
                            M2C_FIELD(arg1, s16 *, 0xB0) = (s16) (temp_a0_12 + 1);
                        }
                    } else if (temp_v1_6 != 4) {
                        if (temp_v1_6 != 5) {
                            if (temp_v1_6 == 0xB) {
                                if (M2C_FIELD(arg1, s16 *, 0xB0) >= 0x3E9) {
                                    M2C_FIELD(arg1, s16 *, 2) = (s16) ((u16) M2C_FIELD(arg1, s16 *, 2) - 0x50);
                                }
                                M2C_FIELD(arg1, s16 *, 0xB0) = (s16) ((u16) M2C_FIELD(arg1, s16 *, 0xB0) + 0x28);
                                M2C_FIELD(arg1, f32 *, 0x94) = (f32) (M2C_FIELD(arg1, f32 *, 0x94) + 0.2f);
                            } else if (temp_v1_6 == 6) {
                                var_v0_12 = (u16) M2C_FIELD(arg1, s16 *, 0xB0) - 5;
                                goto block_132;
                            }
                        } else {
                            temp_ft0_2 = M2C_FIELD(arg1, f32 *, 0x98);
                            if (temp_ft0_2 < M2C_FIELD(arg1, f32 *, 0x94)) {
                                M2C_FIELD(arg1, f32 *, 0x98) = (f32) ((f64) temp_ft0_2 + D_800918D8);
                            }
                            var_v0_12 = (u16) M2C_FIELD(arg1, s16 *, 0xB0) + 3;
block_132:
                            M2C_FIELD(arg1, s16 *, 0xB0) = var_v0_12;
                        }
                    } else {
                        temp_ft0_3 = M2C_FIELD(arg1, f32 *, 0x98);
                        if (temp_ft0_3 < M2C_FIELD(arg1, f32 *, 0x94)) {
                            var_fv0 = (f64) temp_ft0_3 + D_800918D0;
block_119:
                            M2C_FIELD(arg1, f32 *, 0x98) = (f32) var_fv0;
                        }
                    }
                }
                var_s5 += 1;
            } while ((u32) (var_s5 & 0xFFFF) < spC6);
        }
        temp_s1_25 = var_s1_5 + 8;
        temp_s1_26 = temp_s1_25 + 8;
        M2C_FIELD(var_s1_5, s32 *, 0) = 0xBA000602;
        M2C_FIELD(var_s1_5, s32 *, 4) = 0;
        M2C_FIELD(var_s1_5, s32 *, 8) = 0xBA000402;
        M2C_FIELD(temp_s1_25, s32 *, 4) = 0x30;
        M2C_FIELD(temp_s1_25, s32 *, 8) = 0xBD000000;
        M2C_FIELD(temp_s1_26, s32 *, 4) = 0;
        temp_v0_8 = (u16) M2C_FIELD(arg1, s16 *, 0xA6) + 1;
        M2C_FIELD(arg1, s16 *, 0xA6) = temp_v0_8;
        if (M2C_FIELD(arg1, s16 *, 0xA8) < temp_v0_8) {
            temp_v0_9 = func_8006C364();
            temp_a1_7 = M2C_FIELD(arg1, u16 *, 0xB2);
            var_v1_7 = temp_v0_9 - M2C_FIELD(arg1, s32 *, 0xA0);
            temp_a0_13 = temp_a1_7 & 0xFFFF;
            if (temp_a0_13 < var_v1_7) {
                var_v1_7 = temp_a0_13;
            }
            M2C_FIELD(arg1, u16 *, 0xB2) = (u16) (temp_a1_7 - var_v1_7);
            M2C_FIELD(arg1, s32 *, 0xA0) = temp_v0_9;
            if (M2C_FIELD(arg1, u16 *, 0xB2) != 0) {
                M2C_FIELD(arg1, s16 *, 0xA6) = (s16) M2C_FIELD(arg1, u16 *, 0xA4);
            } else {
                M2C_FIELD(arg1, s8 *, 0xB6) = 0;
            }
        }
        osWritebackDCache(var_s3, ((s32) (spBC - var_s3) >> 4) << 6);
        *spB4 = temp_s1_26 + 8;
    }
}
