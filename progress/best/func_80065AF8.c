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

s32 func_800689E0(void *, u32); /* matched callee */
s32 func_8006C364(void); /* matched callee */
s16 func_800635E0();    /* extern */
M2C_UNK func_80063858(s16, s32, void **);           /* extern */
s32 func_80068CF0(void *, s16);                     /* extern */
M2C_UNK osWritebackDCache(s32, s32);                /* extern */
extern void *D_8008C520;
extern s32 D_8008C524;

void func_80065AF8(void **arg0, u16 arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, s32 arg6) {
    u16 sp10;
    u16 sp12;
    void *sp18;
    void *sp20;
    void *sp24;
    void **sp2C;
    u16 sp36;
    u16 sp3E;
    u16 sp46;
    u16 sp4E;
    s16 sp56;
    s16 sp5E;
    s16 sp66;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    s16 temp_v0;
    s16 temp_v0_10;
    s16 temp_v0_11;
    s16 temp_v0_12;
    s16 temp_v0_13;
    s16 temp_v0_14;
    s16 temp_v0_15;
    s16 temp_v0_16;
    s16 temp_v0_17;
    s16 temp_v0_18;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_9;
    s16 var_a0_5;
    s16 var_s1;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 var_a0;
    s32 var_a0_10;
    s32 var_a0_11;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_6;
    s32 var_a0_7;
    s32 var_a0_8;
    s32 var_a0_9;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a3;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_16;
    s32 var_v0_17;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    short var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    u16 temp_a0_5;
    u16 temp_a0_6;
    u16 temp_a0_7;
    u16 temp_a1_2;
    u16 var_a2;
    u16 var_v0_4;
    u32 temp_a0_3;
    u32 temp_a1_3;
    u32 temp_a1_4;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_4;
    void *temp_a0_8;
    void *temp_a1;
    void *temp_a2;
    void *temp_a3;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_16;
    void *temp_s0_17;
    void *temp_s0_18;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_s2;
    void *temp_s2_10;
    void *temp_s2_11;
    void *temp_s2_12;
    void *temp_s2_13;
    void *temp_s2_14;
    void *temp_s2_15;
    void *temp_s2_16;
    void *temp_s2_17;
    void *temp_s2_18;
    void *temp_s2_19;
    void *temp_s2_20;
    void *temp_s2_21;
    void *temp_s2_22;
    void *temp_s2_23;
    void *temp_s2_24;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_s2_4;
    void *temp_s2_5;
    void *temp_s2_6;
    void *temp_s2_7;
    void *temp_s2_8;
    void *temp_s2_9;
    void *temp_t0;
    void *temp_t1;
    void *temp_t2;
    void *temp_t6;
    void *temp_v0_4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *var_s0;
    void *var_s0_2;
    void *var_s2;
    void *var_s2_2;
    void *var_s2_3;
    void *var_s3;
    void *var_t0;

    sp2C = arg0;
    temp_s2 = *arg0;
    M2C_FIELD(temp_s2, s32 *, 0) = 0xBA001402;
    M2C_FIELD(temp_s2, s32 *, 4) = 0;
    temp_s2_2 = temp_s2 + 8;
    sp36 = arg1;
    if ((s16) arg6 < 0xFF) {
        temp_s2_3 = temp_s2_2 + 8;
        temp_s2_4 = temp_s2_3 + 8;
        var_s2 = temp_s2_4 + 8;
        M2C_FIELD(temp_s2, s32 *, 8) = 0xFB000000;
        M2C_FIELD(temp_s2_2, s32 *, 4) = (s32) (arg6 & 0xFF);
        M2C_FIELD(temp_s2_2, s32 *, 8) = 0xFCFFD3FF;
        M2C_FIELD(temp_s2_3, s32 *, 4) = 0xFFA4FE7F;
        M2C_FIELD(temp_s2_3, s32 *, 8) = 0xB900031D;
        M2C_FIELD(temp_s2_4, s32 *, 4) = 0x4041C8;
    } else {
        temp_s2_5 = temp_s2_2 + 8;
        var_s2 = temp_s2_5 + 8;
        M2C_FIELD(temp_s2, s32 *, 8) = 0xFCFFFFFF;
        M2C_FIELD(temp_s2_2, s32 *, 4) = 0xFFFCF279;
        M2C_FIELD(temp_s2_2, s32 *, 8) = 0xB900031D;
        M2C_FIELD(temp_s2_5, s32 *, 4) = 0x443048;
    }
    temp_s2_6 = var_s2 + 8;
    temp_s2_7 = temp_s2_6 + 8;
    var_s2_2 = temp_s2_7 + 8;
    M2C_FIELD(var_s2, s32 *, 0) = 0xBA001301;
    M2C_FIELD(var_s2, s32 *, 4) = 0;
    M2C_FIELD(var_s2, s32 *, 8) = 0xBA000C02;
    M2C_FIELD(temp_s2_6, s32 *, 4) = 0;
    M2C_FIELD(temp_s2_6, s32 *, 8) = 0xBA000602;
    M2C_FIELD(temp_s2_7, s32 *, 4) = 0xC0;
    temp_v0 = func_800635E0((s16) sp36, temp_s2_6, var_s2, 0xBA000C02);
    sp12 = 0;
    sp10 = 0;
    sp66 = temp_v0;
    temp_v0_2 = func_800635E0((s16) sp36);
    var_s1 = 0;
    if (temp_v0_2 > 0) {
        do {
            func_80063858((s16) sp36, var_s1 & 0xFFFF, &sp18);
            sp10 += M2C_FIELD(sp18, u16 *, 0);
            temp_v0_3 = var_s1 + 1;
            var_s1 = temp_v0_3;
            sp12 += M2C_FIELD(sp18, u16 *, 2);
        } while (temp_v0_3 < temp_v0_2);
    }
    temp_fs2 = ((f32) (s16) arg4 - (f32) arg2) / (f32) (s16) sp10;
    temp_fs1 = ((f32) (s16) arg5 - (f32) arg3) / (f32) (s16) sp12;
    temp_s0 = (s16) sp36 * 0xC;
    temp_a0 = temp_s0 + D_8008C524;
    M2C_FIELD(temp_a0, s32 *, 4) = func_8006C364();
    sp56 = arg2;
    sp5E = arg3;
    if (M2C_FIELD(temp_a0, s32 *, 0) == 0) {
        *(s32 *)(temp_s0 + D_8008C524) = func_80068CF0(D_8008C520, (s16) sp36);
        osWritebackDCache(*(s32 *)(s32 *)(temp_s0 + D_8008C524), *(s32 *)func_800689E0(D_8008C520, (u32) (s16) sp36));
    }
    temp_t6 = *(s32 *)(D_8008C524 + temp_s0);
    temp_a0_2 = var_s2_2;
    if (M2C_FIELD(temp_t6, u16 *, 2) & 0x10) {
        temp_s2_8 = var_s2_2 + 8;
        temp_a1 = temp_s2_8;
        temp_s2_9 = temp_s2_8 + 8;
        temp_t0 = temp_s2_9;
        temp_s2_10 = temp_s2_9 + 8;
        temp_a2 = temp_s2_10;
        temp_s2_11 = temp_s2_10 + 8;
        temp_t1 = temp_s2_11;
        temp_s2_12 = temp_s2_11 + 8;
        temp_a3 = temp_s2_12;
        temp_s2_13 = temp_s2_12 + 8;
        temp_t2 = temp_s2_13;
        var_s2_2 = temp_s2_13 + 8;
        M2C_FIELD(temp_a0_2, s32 *, 0) = 0xFD100000;
        temp_v0_4 = temp_t6 + M2C_FIELD(temp_t6, s32 *, 4);
        sp20 = temp_v0_4;
        M2C_FIELD(temp_a0_2, M2C_UNK **, 4) = (void *) (temp_v0_4 + 8);
        M2C_FIELD(temp_a1, s32 *, 0) = 0xE8000000;
        M2C_FIELD(temp_a1, s32 *, 4) = 0;
        M2C_FIELD(temp_t0, s32 *, 4) = 0x07000000;
        M2C_FIELD(temp_t0, s32 *, 0) = 0xF5000100;
        M2C_FIELD(temp_a2, s32 *, 0) = 0xE6000000;
        M2C_FIELD(temp_a2, s32 *, 4) = 0;
        M2C_FIELD(temp_t1, s32 *, 0) = 0xF0000000;
        M2C_FIELD(temp_t1, s32 *, 4) = 0x073FC000;
        M2C_FIELD(temp_a3, s32 *, 0) = 0xE7000000;
        M2C_FIELD(temp_a3, s32 *, 4) = 0;
        M2C_FIELD(temp_t2, s32 *, 0) = 0xBA000E02;
        M2C_FIELD(temp_t2, s32 *, 4) = 0x8000;
    }
    var_s6 = 0;
    if (((u16) sp66 << 0x10) > 0) {
        var_s0 = var_s2_2 - 4;
        do {
            temp_v1 = *(s32 *)(D_8008C524 + ((s16) sp36 * 0xC));
            var_a0 = var_s6;
            if (M2C_FIELD(temp_v1, u16 *, 2) & 0x30) {
                var_a0 = var_s6 + 1;
            }
            temp_a0_3 = var_a0 & 0xFFFF;
            if ((u16) M2C_FIELD(temp_v1, u16 *, 0) >= temp_a0_3) {
                sp24 = temp_v1 + *(s32 *)((temp_a0_3 * 4) + (temp_v1 + 4));
            } else {
                sp24 = NULL;
            }
            temp_fv1 = (f32) (u16) sp56 + ((f32) M2C_FIELD(sp24, u16 *, 4) * temp_fs2);
            if (temp_fv1 >= 2.1474836e9f) {
                var_v1 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
            } else {
                var_v1 = (s32) temp_fv1;
            }
            temp_fv1_2 = (f32) (u16) sp5E + ((f32) M2C_FIELD(sp24, u16 *, 6) * temp_fs1);
            sp3E = (u16) var_v1;
            if (!(temp_fv1_2 >= 2.1474836e9f)) {
                var_v1_2 = (s32) temp_fv1_2;
            } else {
                var_v1_2 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
            }
            temp_fv1_3 = (f32) sp3E + ((f32) M2C_FIELD(sp24, u16 *, 0) * temp_fs2);
            if (!(temp_fv1_3 >= 2.1474836e9f)) {
                var_v1_3 = (s32) temp_fv1_3;
            } else {
                var_v1_3 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
            }
            temp_fv1_4 = (f32) (var_v1_2 & 0xFFFF) + ((f32) M2C_FIELD(sp24, u16 *, 2) * temp_fs1);
            sp46 = (u16) var_v1_3;
            if (!(temp_fv1_4 >= 2.1474836e9f)) {
                sp4E = (u16) (s32) temp_fv1_4;
                var_s3 = sp24 + 8;
                var_v0 = func_8006C364();
            } else {
                sp4E = (s32) (temp_fv1_4 - 2.1474836e9f) | 0x80000000;
                var_s3 = sp24 + 8;
                var_v0 = func_8006C364();
            }
            temp_s1 = (s16) sp36 * 0xC;
            temp_a0_4 = temp_s1 + D_8008C524;
            M2C_FIELD(temp_a0_4, s32 *, 4) = var_v0;
            if (M2C_FIELD(temp_a0_4, s32 *, 0) == 0) {
                *(s32 *)(temp_s1 + D_8008C524) = func_80068CF0(D_8008C520, (s16) sp36);
                osWritebackDCache(*(s32 *)(s32 *)(temp_s1 + D_8008C524), *(s32 *)func_800689E0(D_8008C520, (u32) (s16) sp36));
            }
            if (M2C_FIELD(*(s32 *)(D_8008C524 + temp_s1), u16 *, 2) & 4) {
                temp_s0_2 = var_s0 + 8;
                temp_s2_14 = var_s2_2 + 8;
                M2C_FIELD(temp_s0_2, s32 *, -4) = 0xFD100000;
                M2C_FIELD(var_s0, M2C_UNK **, 8) = var_s3;
                temp_s0_3 = temp_s0_2 + 8;
                M2C_FIELD(temp_s0_3, s32 *, -4) = 0xF5100000;
                temp_v0_5 = (s16) M2C_FIELD(sp24, u16 *, 2);
                var_a0_2 = 0;
                if (temp_v0_5 != 1) {
                    var_v0_2 = 1;
                    do {
                        var_a0_2 = var_v0_2;
                        var_v0_2 = var_a0_2 + 1;
                    } while ((temp_v0_5 >> var_v0_2) != 1);
                }
                if ((1 << var_a0_2) < temp_v0_5) {
                    var_a0_2 += 1;
                }
                temp_v0_6 = (s16) M2C_FIELD(sp24, u16 *, 0);
                var_a1 = 0;
                if (temp_v0_6 != 1) {
                    var_v0_3 = 1;
                    do {
                        var_a1 = var_v0_3;
                        var_v0_3 = var_a1 + 1;
                    } while ((temp_v0_6 >> var_v0_3) != 1);
                }
                if ((1 << var_a1) < temp_v0_6) {
                    var_a1 += 1;
                }
                temp_s0_4 = temp_s0_3 + 8;
                temp_s2_15 = temp_s2_14 + 8 + 8;
                M2C_FIELD(temp_s2_14, s32 *, 4) = (s32) (((var_a0_2 & 0xF) << 0xE) | (((var_a1 & 0xF) * 0x10) | 0x07000000));
                M2C_FIELD(temp_s0_4, s32 *, -4) = 0xE6000000;
                M2C_FIELD(temp_s0_3, s32 *, 8) = 0;
                temp_s0_5 = temp_s0_4 + 8;
                M2C_FIELD(temp_s0_5, s32 *, -4) = 0xF3000000;
                temp_a0_5 = M2C_FIELD(sp24, u16 *, 0);
                var_v0_4 = temp_a0_5;
                if ((s32) temp_a0_5 < 0) {
                    var_v0_4 = temp_a0_5 + 3;
                }
                temp_v0_7 = (s32) var_v0_4 >> 2;
                var_v1_4 = 0x800;
                if (temp_v0_7 > 0) {
                    var_v1_4 = temp_v0_7 + 0x7FF;
                }
                temp_a1_2 = M2C_FIELD(sp24, u16 *, 0);
                var_a0_3 = (temp_a1_2 * M2C_FIELD(sp24, u16 *, 2)) - 1;
                if (var_a0_3 >= 0x800) {
                    var_a0_3 = 0x7FF;
                }
                var_a2 = temp_a1_2;
                if ((s32) temp_a1_2 < 0) {
                    var_a2 = temp_a1_2 + 3;
                }
                temp_v0_8 = (s32) var_a2 >> 2;
                if (temp_v0_8 <= 0) {
                    var_v0_5 = var_v1_4 & 0xFFF;
                } else {
                    var_v0_5 = (var_v1_4 / temp_v0_8) & 0xFFF;
                }
                temp_s0_6 = temp_s0_5 + 8;
                M2C_FIELD(temp_s2_15, s32 *, 4) = (s32) (((var_a0_3 & 0xFFF) << 0xC) | 0x07000000 | var_v0_5);
                temp_s2_16 = temp_s2_15 + 8 + 8;
                M2C_FIELD(temp_s0_6, s32 *, -4) = 0xE7000000;
                M2C_FIELD(temp_s0_5, s32 *, 8) = 0;
                var_s0_2 = temp_s0_6 + 8;
                var_t0 = temp_s2_16;
                M2C_FIELD(var_s0_2, s32 *, -4) = (s32) (((((s32) ((M2C_FIELD(sp24, u16 *, 0) * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000);
                temp_v0_9 = (s16) M2C_FIELD(sp24, u16 *, 2);
                var_s2_3 = temp_s2_16 + 8;
                var_a0_4 = 0;
                if (temp_v0_9 != 1) {
                    var_v0_6 = 1;
                    do {
                        var_a0_4 = var_v0_6;
                        var_v0_6 = var_a0_4 + 1;
                    } while ((temp_v0_9 >> var_v0_6) != 1);
                }
                if ((1 << var_a0_4) < temp_v0_9) {
                    var_a0_4 += 1;
                }
                temp_v0_10 = (s16) M2C_FIELD(sp24, u16 *, 0);
                var_a1_2 = 0;
                var_a3 = var_a0_4;
                var_a0_5 = temp_v0_10;
                if (temp_v0_10 != 1) {
                    var_v0_7 = 1;
                    do {
                        var_a1_2 = var_v0_7;
                        var_v0_7 = var_a1_2 + 1;
                    } while ((temp_v0_10 >> var_v0_7) != 1);
                    var_v1_5 = 1 << var_a1_2;
                } else {
                    goto block_122;
                }
                goto block_123;
            }
            temp_v1_2 = temp_s1 + D_8008C524;
            M2C_FIELD(temp_v1_2, s32 *, 4) = func_8006C364();
            if (M2C_FIELD(temp_v1_2, s32 *, 0) == 0) {
                *(s32 *)(temp_s1 + D_8008C524) = func_80068CF0(D_8008C520, (s16) sp36);
                osWritebackDCache(*(s32 *)(s32 *)(temp_s1 + D_8008C524), *(s32 *)func_800689E0(D_8008C520, (u32) (s16) sp36));
            }
            if (M2C_FIELD(*(s32 *)(D_8008C524 + temp_s1), u16 *, 2) & 0x10) {
                temp_s0_7 = var_s0 + 8;
                temp_s2_17 = var_s2_2 + 8;
                M2C_FIELD(temp_s0_7, s32 *, -4) = 0xFD500000;
                M2C_FIELD(var_s0, M2C_UNK **, 8) = var_s3;
                temp_s0_8 = temp_s0_7 + 8;
                M2C_FIELD(temp_s0_8, s32 *, -4) = 0xF5500000;
                temp_v0_11 = (s16) M2C_FIELD(sp24, u16 *, 2);
                var_a0_6 = 0;
                if (temp_v0_11 != 1) {
                    var_v0_8 = 1;
                    do {
                        var_a0_6 = var_v0_8;
                        var_v0_8 = var_a0_6 + 1;
                    } while ((temp_v0_11 >> var_v0_8) != 1);
                }
                if ((1 << var_a0_6) < temp_v0_11) {
                    var_a0_6 += 1;
                }
                temp_v0_12 = (s16) M2C_FIELD(sp24, u16 *, 0);
                var_a1_3 = 0;
                if (temp_v0_12 != 1) {
                    var_v0_9 = 1;
                    do {
                        var_a1_3 = var_v0_9;
                        var_v0_9 = var_a1_3 + 1;
                    } while ((temp_v0_12 >> var_v0_9) != 1);
                }
                if ((1 << var_a1_3) < temp_v0_12) {
                    var_a1_3 += 1;
                }
                temp_s0_9 = temp_s0_8 + 8;
                temp_s2_18 = temp_s2_17 + 8 + 8;
                M2C_FIELD(temp_s2_17, s32 *, 4) = (s32) (((var_a0_6 & 0xF) << 0xE) | (((var_a1_3 & 0xF) * 0x10) | 0x07000000));
                M2C_FIELD(temp_s0_9, s32 *, -4) = 0xE6000000;
                M2C_FIELD(temp_s0_8, s32 *, 8) = 0;
                temp_s0_10 = temp_s0_9 + 8;
                M2C_FIELD(temp_s0_10, s32 *, -4) = 0xF3000000;
                temp_a0_6 = M2C_FIELD(sp24, u16 *, 0);
                temp_a1_3 = temp_a0_6 >> 3;
                var_v1_6 = 0x800;
                if (temp_a1_3 != 0) {
                    var_v1_6 = temp_a1_3 + 0x7FF;
                }
                var_a0_7 = ((s32) ((temp_a0_6 * M2C_FIELD(sp24, u16 *, 2)) + 1) >> 1) - 1;
                if (var_a0_7 >= 0x800) {
                    var_a0_7 = 0x7FF;
                }
                if (temp_a1_3 != 0) {
                    var_v0_10 = (var_v1_6 / (s32) temp_a1_3) & 0xFFF;
                } else {
                    var_v0_10 = var_v1_6 & 0xFFF;
                }
                temp_s0_11 = temp_s0_10 + 8;
                M2C_FIELD(temp_s2_18, s32 *, 4) = (s32) (((var_a0_7 & 0xFFF) << 0xC) | 0x07000000 | var_v0_10);
                temp_s2_19 = temp_s2_18 + 8 + 8;
                M2C_FIELD(temp_s0_11, s32 *, -4) = 0xE7000000;
                M2C_FIELD(temp_s0_10, s32 *, 8) = 0;
                var_s0_2 = temp_s0_11 + 8;
                var_t0 = temp_s2_19;
                M2C_FIELD(var_s0_2, s32 *, -4) = (s32) (((((s32) (M2C_FIELD(sp24, u16 *, 0) + 7) >> 3) & 0x1FF) << 9) | 0xF5480000);
                temp_v0_13 = (s16) M2C_FIELD(sp24, u16 *, 2);
                var_s2_3 = temp_s2_19 + 8;
                var_a0_8 = 0;
                if (temp_v0_13 != 1) {
                    var_v0_11 = 1;
                    do {
                        var_a0_8 = var_v0_11;
                        var_v0_11 = var_a0_8 + 1;
                    } while ((temp_v0_13 >> var_v0_11) != 1);
                }
                if ((1 << var_a0_8) < temp_v0_13) {
                    var_a0_8 += 1;
                }
                temp_v0_14 = (s16) M2C_FIELD(sp24, u16 *, 0);
                var_a1_2 = 0;
                var_a3 = var_a0_8;
                var_a0_5 = temp_v0_14;
                if (temp_v0_14 != 1) {
                    var_v0_12 = 1;
                    do {
                        var_a1_2 = var_v0_12;
                        var_v0_12 = var_a1_2 + 1;
                    } while ((temp_v0_14 >> var_v0_12) != 1);
                    var_v1_5 = 1 << var_a1_2;
                } else {
                    goto block_122;
                }
                goto block_123;
            }
            temp_v1_3 = temp_s1 + D_8008C524;
            M2C_FIELD(temp_v1_3, s32 *, 4) = func_8006C364();
            if (M2C_FIELD(temp_v1_3, s32 *, 0) == 0) {
                *(s32 *)(temp_s1 + D_8008C524) = func_80068CF0(D_8008C520, (s16) sp36);
                osWritebackDCache(*(s32 *)(s32 *)(temp_s1 + D_8008C524), *(s32 *)func_800689E0(D_8008C520, (u32) (s16) sp36));
            }
            if (M2C_FIELD(*(s32 *)(D_8008C524 + temp_s1), u16 *, 2) & 2) {
                temp_s0_12 = var_s0 + 8;
                temp_s2_20 = var_s2_2 + 8;
                M2C_FIELD(temp_s0_12, s32 *, -4) = 0xFD180000;
                M2C_FIELD(var_s0, M2C_UNK **, 8) = var_s3;
                temp_s0_13 = temp_s0_12 + 8;
                M2C_FIELD(temp_s0_13, s32 *, -4) = 0xF5180000;
                temp_v0_15 = (s16) M2C_FIELD(sp24, u16 *, 2);
                var_a0_9 = 0;
                if (temp_v0_15 != 1) {
                    var_v0_13 = 1;
                    do {
                        var_a0_9 = var_v0_13;
                        var_v0_13 = var_a0_9 + 1;
                    } while ((temp_v0_15 >> var_v0_13) != 1);
                }
                if ((1 << var_a0_9) < temp_v0_15) {
                    var_a0_9 += 1;
                }
                temp_v0_16 = (s16) M2C_FIELD(sp24, u16 *, 0);
                var_a1_4 = 0;
                if (temp_v0_16 != 1) {
                    var_v0_14 = 1;
                    do {
                        var_a1_4 = var_v0_14;
                        var_v0_14 = var_a1_4 + 1;
                    } while ((temp_v0_16 >> var_v0_14) != 1);
                }
                if ((1 << var_a1_4) < temp_v0_16) {
                    var_a1_4 += 1;
                }
                temp_s0_14 = temp_s0_13 + 8;
                temp_s2_21 = temp_s2_20 + 8 + 8;
                M2C_FIELD(temp_s2_20, s32 *, 4) = (s32) (((var_a0_9 & 0xF) << 0xE) | (((var_a1_4 & 0xF) * 0x10) | 0x07000000));
                M2C_FIELD(temp_s0_14, s32 *, -4) = 0xE6000000;
                M2C_FIELD(temp_s0_13, s32 *, 8) = 0;
                temp_s0_15 = temp_s0_14 + 8;
                M2C_FIELD(temp_s0_15, s32 *, -4) = 0xF3000000;
                temp_a0_7 = M2C_FIELD(sp24, u16 *, 0);
                temp_a1_4 = temp_a0_7 >> 1;
                var_v1_7 = 0x800;
                if ((s32) temp_a1_4 > 0) {
                    var_v1_7 = temp_a1_4 + 0x7FF;
                }
                var_a0_10 = (temp_a0_7 * M2C_FIELD(sp24, u16 *, 2)) - 1;
                if (var_a0_10 >= 0x800) {
                    var_a0_10 = 0x7FF;
                }
                if ((s32) temp_a1_4 > 0) {
                    var_v0_15 = (var_v1_7 / (s32) temp_a1_4) & 0xFFF;
                } else {
                    var_v0_15 = var_v1_7 & 0xFFF;
                }
                temp_s0_16 = temp_s0_15 + 8;
                M2C_FIELD(temp_s2_21, s32 *, 4) = (s32) (((var_a0_10 & 0xFFF) << 0xC) | 0x07000000 | var_v0_15);
                temp_s2_22 = temp_s2_21 + 8 + 8;
                M2C_FIELD(temp_s0_16, s32 *, -4) = 0xE7000000;
                M2C_FIELD(temp_s0_15, s32 *, 8) = 0;
                var_s0_2 = temp_s0_16 + 8;
                var_t0 = temp_s2_22;
                M2C_FIELD(var_s0_2, s32 *, -4) = (s32) (((((s32) ((M2C_FIELD(sp24, u16 *, 0) * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5180000);
                temp_v0_17 = (s16) M2C_FIELD(sp24, u16 *, 2);
                var_s2_3 = temp_s2_22 + 8;
                var_a0_11 = 0;
                if (temp_v0_17 != 1) {
                    var_v0_16 = 1;
                    do {
                        var_a0_11 = var_v0_16;
                        var_v0_16 = var_a0_11 + 1;
                    } while ((temp_v0_17 >> var_v0_16) != 1);
                }
                if ((1 << var_a0_11) < temp_v0_17) {
                    var_a0_11 += 1;
                }
                temp_v0_18 = (s16) M2C_FIELD(sp24, u16 *, 0);
                var_a1_2 = 0;
                var_a3 = var_a0_11;
                var_a0_5 = temp_v0_18;
                if (temp_v0_18 != 1) {
                    var_v0_17 = 1;
                    do {
                        var_a1_2 = var_v0_17;
                        var_v0_17 = var_a1_2 + 1;
                    } while ((temp_v0_18 >> var_v0_17) != 1);
                }
block_122:
                var_v1_5 = 1 << var_a1_2;
block_123:
                if (var_v1_5 < var_a0_5) {
                    var_a1_2 += 1;
                }
                var_s0 = var_s0_2 + 8;
                M2C_FIELD(var_t0, s32 *, 4) = (s32) (((var_a3 & 0xF) << 0xE) | ((var_a1_2 & 0xF) * 0x10));
                M2C_FIELD(var_s0, s32 *, -4) = 0xF2000000;
                var_s2_2 = var_s2_3 + 8;
                M2C_FIELD(var_s0_2, s32 *, 8) = (s32) (((((M2C_FIELD(sp24, u16 *, 0) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(sp24, u16 *, 2) - 1) * 4) & 0xFFF));
            }
            temp_s0_17 = var_s0 + 8;
            M2C_FIELD(temp_s0_17, s32 *, -4) = (s32) ((((sp46 * 4) & 0xFFC) << 0xC) | (((sp4E * 4) & 0xFFC) | 0xE4000000));
            M2C_FIELD(var_s0, s32 *, 8) = (s32) ((((sp3E * 4) & 0xFFC) << 0xC) | ((var_v1_2 * 4) & 0xFFC));
            temp_s0_18 = temp_s0_17 + 8;
            M2C_FIELD(temp_s0_18, s32 *, -4) = 0xB4000000;
            M2C_FIELD(temp_s0_17, s32 *, 8) = 0;
            var_s0 = temp_s0_18 + 8;
            M2C_FIELD(var_s0, s32 *, -4) = 0xB3000000;
            M2C_FIELD(temp_s0_18, s32 *, 8) = 0x04000400;
            var_s6 += 1;
            var_s2_2 += 0x18;
        } while ((var_s6 & 0xFFFF) < (s16) (u16) sp66);
    }
    temp_s1_2 = (s16) sp36 * 0xC;
    temp_a0_8 = temp_s1_2 + D_8008C524;
    M2C_FIELD(temp_a0_8, s32 *, 4) = func_8006C364();
    if (M2C_FIELD(temp_a0_8, s32 *, 0) == 0) {
        *(s32 *)(temp_s1_2 + D_8008C524) = func_80068CF0(D_8008C520, (s16) sp36);
        osWritebackDCache(*(s32 *)(s32 *)(temp_s1_2 + D_8008C524), *(s32 *)func_800689E0(D_8008C520, (u32) (s16) sp36));
    }
    temp_v1_4 = var_s2_2;
    if (M2C_FIELD(*(s32 *)(D_8008C524 + temp_s1_2), u16 *, 2) & 0x10) {
        var_s2_2 += 8;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xBA000E02;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
    }
    temp_s2_23 = var_s2_2 + 8;
    temp_s2_24 = temp_s2_23 + 8;
    M2C_FIELD(var_s2_2, s32 *, 0) = 0xBA001301;
    M2C_FIELD(var_s2_2, s32 *, 4) = 0x80000;
    M2C_FIELD(var_s2_2, s32 *, 8) = 0xBA000C02;
    M2C_FIELD(temp_s2_23, s32 *, 4) = 0x2000;
    M2C_FIELD(temp_s2_23, s32 *, 8) = 0xBA000602;
    M2C_FIELD(temp_s2_24, s32 *, 4) = 0;
    *sp2C = temp_s2_24 + 8;
}
