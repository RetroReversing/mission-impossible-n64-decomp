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

u8 func_80046C78();
f32 func_800672E0(f32); /* matched callee */
s32 func_8006C364();
s32 func_80037708();
s32 func_800635E0();
s32 func_80063858();
s32 func_8006395C();
s32 osWritebackDCache();
extern f64 D_80091B68;
extern f64 D_80091B70;
extern f64 D_80091C18;
extern s32 D_80093D18;
extern s32 D_80093D1C;

void func_800378B8(void **arg0, void *arg1) {
    u16 sp10;
    u16 sp12;
    u16 sp14;
    u16 sp18;
    u16 sp1A;
    u16 sp1C;
    void *sp20;
    s32 sp24;
    s32 var_a3_3;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f64 var_fv1;
    s16 temp_v0;
    s16 temp_v0_10;
    s16 temp_v0_8;
    s16 temp_v1_11;
    s16 temp_v1_12;
    s16 temp_v1_8;
    s16 temp_v1_9;
    s16 var_a0_7;
    s32 *temp_s2_57;
    s32 *temp_s2_58;
    s32 *temp_s2_59;
    s32 *var_a2_6;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a1_7;
    s32 temp_a1_8;
    s32 temp_a1_9;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_lo_4;
    s32 temp_lo_5;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0_11;
    s32 temp_v0_5;
    s32 temp_v1_4;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a1_10;
    s32 var_a1_11;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_a1_6;
    s32 var_a1_7;
    s32 var_a1_8;
    s32 var_a1_9;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_8;
    s32 var_v1_9;
    s8 temp_a0_6;
    s8 temp_v0_13;
    s8 var_v0_10;
    s8 var_v0_11;
    u16 temp_a0_3;
    u16 temp_a1;
    u16 temp_a3;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 var_a0_6;
    u16 var_a2_4;
    u16 var_v0_7;
    u16 var_v1_7;
    u32 temp_a0;
    u32 temp_a0_2;
    u8 temp_a0_4;
    u8 temp_v0_6;
    u8 temp_v0_7;
    u8 temp_v0_9;
    u8 temp_v1;
    u8 temp_v1_10;
    void *temp_a0_5;
    void *temp_a0_7;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a2;
    void *temp_a3_2;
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
    void *temp_s2_25;
    void *temp_s2_26;
    void *temp_s2_27;
    void *temp_s2_28;
    void *temp_s2_29;
    void *temp_s2_2;
    void *temp_s2_30;
    void *temp_s2_31;
    void *temp_s2_32;
    void *temp_s2_33;
    void *temp_s2_34;
    void *temp_s2_35;
    void *temp_s2_36;
    void *temp_s2_37;
    void *temp_s2_38;
    void *temp_s2_39;
    void *temp_s2_3;
    void *temp_s2_40;
    void *temp_s2_41;
    void *temp_s2_42;
    void *temp_s2_43;
    void *temp_s2_44;
    void *temp_s2_45;
    void *temp_s2_46;
    void *temp_s2_47;
    void *temp_s2_48;
    void *temp_s2_49;
    void *temp_s2_4;
    void *temp_s2_50;
    void *temp_s2_51;
    void *temp_s2_52;
    void *temp_s2_53;
    void *temp_s2_54;
    void *temp_s2_55;
    void *temp_s2_56;
    void *temp_s2_5;
    void *temp_s2_60;
    void *temp_s2_61;
    void *temp_s2_62;
    void *temp_s2_63;
    void *temp_s2_6;
    void *temp_s2_7;
    void *temp_s2_8;
    void *temp_s2_9;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t0_3;
    void *temp_t1;
    void *temp_t1_2;
    void *temp_v0_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_5;
    void *var_a1;
    void *var_a1_2;
    void *var_a2;
    void *var_a2_2;
    void *var_a2_3;
    void *var_a2_5;
    void *var_a3;
    void *var_a3_2;
    void *var_s2;
    void *var_s2_2;
    void *var_s2_3;
    void *var_s2_4;
    void *var_s2_5;
    void *var_s2_6;
    void *var_v0_3;
    void *var_v1;
    void *var_v1_2;
    void *phi_t0;

    sp20 = NULL;
    sp24 = D_80093D18 + (D_80093D1C * 0x10);
    temp_s2 = *arg0;
    func_800635E0(M2C_FIELD(arg1, s16 *, 0x16));
    func_80063858(M2C_FIELD(arg1, s16 *, 0x16), 0, &sp20);
    temp_s2_2 = temp_s2 + 8;
    temp_s2_3 = temp_s2_2 + 8;
    temp_a1 = M2C_FIELD(sp20, u16 *, 0);
    temp_a3 = M2C_FIELD(sp20, u16 *, 2);
    M2C_FIELD(temp_s2, s32 *, 0) = 0xBA000402;
    M2C_FIELD(temp_s2, s32 *, 4) = 0x20;
    M2C_FIELD(temp_s2, s32 *, 8) = 0xBA000602;
    M2C_FIELD(temp_s2_2, s32 *, 4) = 0;
    temp_s1 = (temp_a1 - 1) * 8;
    temp_s6 = temp_a1 * 8;
    temp_s4 = (temp_a3 - 1) * 8;
    temp_s7 = temp_a3 * 8;
    if (func_80046C78() & 0xFF) {
        temp_s2_4 = temp_s2_3 + 8;
        var_a3 = temp_s2_4;
        temp_s2_5 = temp_s2_4 + 8;
        var_a2 = temp_s2_5;
        temp_s2_6 = temp_s2_5 + 8;
        var_a1 = temp_s2_6;
        temp_s2_7 = temp_s2_6 + 8;
        temp_s2_8 = temp_s2_7 + 8;
        var_s2 = temp_s2_8 + 8;
        M2C_FIELD(temp_s2_2, s32 *, 8) = 0xBA001402;
        M2C_FIELD(temp_s2_3, s32 *, 4) = 0x100000;
        M2C_FIELD(var_a3, s32 *, 4) = 0x80000;
        M2C_FIELD(temp_s2_3, s32 *, 8) = 0xBA001301;
        M2C_FIELD(var_a2, s32 *, 4) = 0x2000;
        M2C_FIELD(temp_s2_4, s32 *, 8) = 0xBA000C02;
        M2C_FIELD(temp_s2_5, s32 *, 8) = 0xB6000000;
        M2C_FIELD(var_a1, s32 *, 4) = 0x63000;
        M2C_FIELD(temp_s2_6, s32 *, 8) = 0xB7000000;
        M2C_FIELD(temp_s2_7, s32 *, 4) = 0x10205;
        M2C_FIELD(temp_s2_7, s32 *, 8) = 0xE7000000;
        M2C_FIELD(temp_s2_8, s32 *, 4) = 0;
    } else {
        temp_s2_9 = temp_s2_3 + 8;
        var_a3 = temp_s2_9;
        temp_s2_10 = temp_s2_9 + 8;
        var_a1 = temp_s2_10;
        temp_s2_11 = temp_s2_10 + 8;
        temp_s2_12 = temp_s2_11 + 8;
        temp_s2_13 = temp_s2_12 + 8;
        var_a2 = temp_s2_13;
        var_s2 = temp_s2_13 + 8;
        M2C_FIELD(temp_s2_2, s32 *, 8) = 0xBA001402;
        M2C_FIELD(temp_s2_3, s32 *, 4) = 0;
        M2C_FIELD(var_a3, s32 *, 4) = 0x80000;
        M2C_FIELD(temp_s2_3, s32 *, 8) = 0xBA001301;
        M2C_FIELD(var_a1, s32 *, 4) = 0x2000;
        M2C_FIELD(temp_s2_9, s32 *, 8) = 0xBA000C02;
        M2C_FIELD(temp_s2_10, s32 *, 8) = 0xB6000000;
        M2C_FIELD(temp_s2_11, s32 *, 4) = 0x73204;
        M2C_FIELD(temp_s2_11, s32 *, 8) = 0xB7000000;
        M2C_FIELD(temp_s2_12, s32 *, 4) = 1;
        M2C_FIELD(temp_s2_12, s32 *, 8) = 0xE7000000;
        M2C_FIELD(var_a2, s32 *, 4) = 0;
    }
    if (func_8006395C(M2C_FIELD(arg1, s16 *, 0x16), var_a1, var_a2, var_a3) & 8) {
        M2C_FIELD(var_s2, s32 *, 0) = 0xBB000001;
        M2C_FIELD(var_s2, s32 *, 4) = -1;
        temp_v1 = M2C_FIELD(arg1, u8 *, 0x1D);
        temp_s2_14 = var_s2 + 8;
        if (temp_v1 == 0xF) {
            M2C_FIELD(var_s2, s32 *, 8) = 0xFA000000;
            temp_s2_15 = temp_s2_14 + 8;
            M2C_FIELD(temp_s2_14, s32 *, 4) = (s32) ((M2C_FIELD(arg1, u8 *, 0xC) << 0x18) | (M2C_FIELD(arg1, u8 *, 0xD) << 0x10) | (M2C_FIELD(arg1, u8 *, 0xE) << 8) | M2C_FIELD(arg1, u8 *, 0x25));
            M2C_FIELD(temp_s2_14, s32 *, 8) = 0xFB000000;
            temp_s2_16 = temp_s2_15 + 8;
            M2C_FIELD(temp_s2_15, s32 *, 4) = (s32) ((M2C_FIELD(arg1, u8 *, 0xC) << 0x18) | (M2C_FIELD(arg1, u8 *, 0xD) << 0x10) | (M2C_FIELD(arg1, u8 *, 0xE) << 8) | M2C_FIELD(arg1, u8 *, 0x25));
            var_a1_2 = temp_s2_16;
            if (func_80046C78() & 0xFF) {
                temp_s2_17 = temp_s2_16 + 8;
                var_a2_2 = (void *)0xC81049D8;
                var_v1 = temp_s2_17;
                var_s2_2 = temp_s2_17 + 8;
                var_a0 = 0xFC309BFF;
                var_v0 = 0x5FFEFE38;
            } else {
                temp_s2_18 = temp_s2_16 + 8;
                var_a2_2 = (void *)0x5049D8;
                var_v1 = temp_s2_18;
                var_s2_2 = temp_s2_18 + 8;
                var_a0 = 0xFC309A61;
                var_v0 = 0x5536FF7F;
            }
            goto block_30;
        }
        if ((temp_v1 == 5) && (M2C_FIELD(arg1, s16 *, 0x24) != 0xFF)) {
            M2C_FIELD(var_s2, s32 *, 8) = 0xFA000000;
            temp_s2_19 = temp_s2_14 + 8;
            M2C_FIELD(temp_s2_14, s32 *, 4) = (s32) ((M2C_FIELD(arg1, u8 *, 0xC) << 0x18) | (M2C_FIELD(arg1, u8 *, 0xD) << 0x10) | (M2C_FIELD(arg1, u8 *, 0xE) << 8) | M2C_FIELD(arg1, u8 *, 0x25));
            M2C_FIELD(temp_s2_14, s32 *, 8) = 0xFB000000;
            temp_s2_20 = temp_s2_19 + 8;
            M2C_FIELD(temp_s2_19, s32 *, 4) = (s32) ((M2C_FIELD(arg1, u8 *, 0xC) << 0x18) | (M2C_FIELD(arg1, u8 *, 0xD) << 0x10) | (M2C_FIELD(arg1, u8 *, 0xE) << 8) | M2C_FIELD(arg1, u8 *, 0x25));
            var_a1_2 = temp_s2_20;
            if (func_80046C78() & 0xFF) {
                temp_s2_21 = temp_s2_20 + 8;
                var_a2_2 = (void *)0xC81049D8;
                var_v1_2 = temp_s2_21;
                var_s2_2 = temp_s2_21 + 8;
                var_a0_2 = 0xFC309BFF;
                var_v0_2 = 0x5FFEFE38;
            } else {
                temp_s2_22 = temp_s2_20 + 8;
                var_a2_2 = (void *)0x5049D8;
                var_v1_2 = temp_s2_22;
                var_s2_2 = temp_s2_22 + 8;
                var_a0_2 = 0xFC309A61;
                var_v0_2 = 0x5536FF7F;
            }
            M2C_FIELD(temp_s2_19, s32 *, 8) = 0xB900031D;
            M2C_FIELD(var_a1_2, s32 **, 4) = var_a2_2;
            M2C_FIELD(var_v1_2, s32 *, 0) = var_a0_2;
            M2C_FIELD(var_v1_2, s32 *, 4) = var_v0_2;
            temp_v0 = (u16) M2C_FIELD(arg1, s16 *, 0x24) - 1;
            M2C_FIELD(arg1, s16 *, 0x24) = temp_v0;
            if ((temp_v0 << 0x10) <= 0) {
                M2C_FIELD(arg1, s8 *, 0x29) = 0;
                goto block_31;
            }
            var_v0_3 = var_s2_2;
        } else {
            M2C_FIELD(var_s2, s32 *, 8) = 0xFB000000;
            temp_s2_23 = temp_s2_14 + 8;
            M2C_FIELD(temp_s2_14, s32 *, 4) = (s32) ((M2C_FIELD(arg1, u8 *, 0xC) << 0x18) | (M2C_FIELD(arg1, u8 *, 0xD) << 0x10) | (M2C_FIELD(arg1, u8 *, 0xE) << 8) | M2C_FIELD(arg1, u8 *, 0x25));
            var_a1_2 = temp_s2_23;
            if (func_80046C78() & 0xFF) {
                temp_s2_24 = temp_s2_23 + 8;
                var_a2_2 = (void *)0xC81049D8;
                var_v1 = temp_s2_24;
                var_s2_2 = temp_s2_24 + 8;
                var_a0 = 0xFCFFFFFF;
                var_v0 = 0xFFFEF238;
            } else {
                temp_s2_25 = temp_s2_23 + 8;
                var_a2_2 = (void *)0x5049D8;
                var_v1 = temp_s2_25;
                var_s2_2 = temp_s2_25 + 8;
                var_a0 = 0xFCFFFFFF;
                var_v0 = 0xFFFEF379;
            }
            goto block_30;
        }
    } else {
        if (func_8006395C(M2C_FIELD(arg1, s16 *, 0x16)) & 2) {
            temp_s2_26 = var_s2 + 8;
            M2C_FIELD(var_s2, s32 *, 0) = 0xBB000001;
            M2C_FIELD(var_s2, s32 *, 4) = -1;
            var_a1_2 = temp_s2_26;
            if (func_80046C78() & 0xFF) {
                temp_s2_27 = temp_s2_26 + 8;
                var_a2_2 = (void *)0xC81049D8;
                var_v1 = temp_s2_27;
                var_s2_2 = temp_s2_27 + 8;
                var_a0 = 0xFCFFFFFF;
                var_v0 = 0xFFFCF238;
            } else {
                var_s2_3 = temp_s2_26 + 8;
                var_a2_2 = (void *)0x5049D8;
                goto block_29;
            }
        } else {
            M2C_FIELD(var_s2, s32 *, 0) = 0xBB000001;
            M2C_FIELD(var_s2, s32 *, 4) = -1;
            temp_s2_28 = var_s2 + 8;
            if (M2C_FIELD(arg1, u8 *, 0x1D) == 0x14) {
                var_a1_2 = temp_s2_28;
                temp_s2_29 = temp_s2_28 + 8;
                var_a2_2 = (void *)0x552068;
                var_v1 = temp_s2_29;
                var_s2_2 = temp_s2_29 + 8;
                var_a0 = 0xFCFFFFFF;
                var_v0 = 0xFFFCF238;
            } else {
                var_a1_2 = temp_s2_28;
                if (func_80046C78() & 0xFF) {
                    temp_s2_30 = temp_s2_28 + 8;
                    var_a2_2 = (void *)0xC8113078;
                    var_v1 = temp_s2_30;
                    var_s2_2 = temp_s2_30 + 8;
                    var_a0 = 0xFCFFFFFF;
                    var_v0 = 0xFFFCF238;
                } else {
                    var_s2_3 = temp_s2_28 + 8;
                    var_a2_2 = (void *)0x553078;
block_29:
                    var_v1 = var_s2_3;
                    var_s2_2 = var_s2_3 + 8;
                    var_a0 = 0xFCFFFFFF;
                    var_v0 = 0xFFFCF279;
                }
            }
        }
block_30:
        M2C_FIELD(var_a1_2, s32 *, 0) = 0xB900031D;
        M2C_FIELD(var_a1_2, s32 **, 4) = var_a2_2;
        M2C_FIELD(var_v1, s32 *, 0) = var_a0;
        M2C_FIELD(var_v1, s32 *, 4) = var_v0;
block_31:
        var_v0_3 = var_s2_2;
    }
    M2C_FIELD(var_v0_3, s32 *, 0) = 0xE7000000;
    M2C_FIELD(var_v0_3, s32 *, 4) = 0;
    temp_s2_31 = var_s2_2 + 8;
    if (func_8006395C(M2C_FIELD(arg1, s16 *, 0x16), var_a1_2, var_a2_2, (void *)0xB900031D) & 8) {
        temp_s2_32 = temp_s2_31 + 8;
        temp_s2_33 = temp_s2_32 + 8;
        M2C_FIELD(var_s2_2, s32 *, 8) = 0xFD900000;
        M2C_FIELD(temp_s2_31, s32 **, 4) = (void *) (sp20 + 8);
        M2C_FIELD(temp_s2_31, s32 *, 8) = 0xF5900000;
        temp_v0_2 = M2C_FIELD(sp20, u16 *, 0);
        var_a1_3 = 0x07018000;
        if ((temp_v0_2 == 0x20) && (var_a1_3 = 0x07014000, (temp_v0_2 == 0x20))) {
            var_v1_3 = 0x07014000 | 0x50;
        } else {
            var_v1_3 = var_a1_3 | 0x60;
        }
        temp_s2_34 = temp_s2_33 + 8;
        M2C_FIELD(temp_s2_32, s32 *, 4) = var_v1_3;
        M2C_FIELD(temp_s2_32, s32 *, 8) = 0xE6000000;
        M2C_FIELD(temp_s2_33, s32 *, 4) = 0;
        var_a3_2 = temp_s2_34;
        M2C_FIELD(temp_s2_33, s32 *, 8) = 0xF3000000;
        temp_v1_2 = M2C_FIELD(sp20, u16 *, 0);
        temp_s2_35 = temp_s2_34 + 8;
        temp_a0 = temp_v1_2 >> 3;
        var_a1_4 = 0x800;
        if (temp_a0 != 0) {
            var_a1_4 = temp_a0 + 0x7FF;
        }
        var_v1_4 = ((s32) ((temp_v1_2 * M2C_FIELD(sp20, u16 *, 2)) + 1) >> 1) - 1;
        if (var_v1_4 >= 0x800) {
            var_v1_4 = 0x7FF;
        }
        if (temp_a0 != 0) {
            var_v0_4 = (var_a1_4 / (s32) temp_a0) & 0xFFF;
        } else {
            var_v0_4 = var_a1_4 & 0xFFF;
        }
        temp_s2_36 = temp_s2_35 + 8;
        M2C_FIELD(var_a3_2, s32 *, 4) = (s32) (((var_v1_4 & 0xFFF) << 0xC) | 0x07000000 | var_v0_4);
        var_a2_3 = temp_s2_36;
        temp_s2_37 = temp_s2_36 + 8;
        M2C_FIELD(temp_s2_34, s32 *, 8) = 0xE7000000;
        M2C_FIELD(temp_s2_35, s32 *, 4) = 0;
        M2C_FIELD(temp_s2_35, s32 *, 8) = (s32) (((((s32) (M2C_FIELD(sp20, u16 *, 0) + 7) >> 3) & 0x1FF) << 9) | 0xF5880000);
        temp_v0_3 = M2C_FIELD(sp20, u16 *, 0);
        var_a1_5 = 0x18000;
        if ((temp_v0_3 == 0x20) && (var_a1_5 = 0x14000, (temp_v0_3 == 0x20))) {
            var_v0_5 = 0x14000 | 0x50;
        } else {
            var_v0_5 = var_a1_5 | 0x60;
        }
        M2C_FIELD(var_a2_3, s32 *, 4) = var_v0_5;
        M2C_FIELD(temp_s2_36, s32 *, 8) = 0xF2000000;
        var_s2_4 = temp_s2_37 + 8;
        M2C_FIELD(temp_s2_37, s32 *, 4) = (s32) (((((M2C_FIELD(sp20, u16 *, 0) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(sp20, u16 *, 2) - 1) * 4) & 0xFFF));
    } else {
        if (func_8006395C(M2C_FIELD(arg1, s16 *, 0x16)) & 2) {
            temp_s2_38 = temp_s2_31 + 8;
            temp_s2_39 = temp_s2_38 + 8;
            M2C_FIELD(var_s2_2, s32 *, 8) = 0xFD180000;
            M2C_FIELD(temp_s2_31, s32 **, 4) = (void *) (sp20 + 8);
            M2C_FIELD(temp_s2_31, s32 *, 8) = 0xF5180000;
            var_a0_3 = 0x07014060;
            if (M2C_FIELD(sp20, u16 *, 0) == 0x20) {
                var_a0_3 = 0x07014050;
            }
            temp_s2_40 = temp_s2_39 + 8;
            var_a3_2 = temp_s2_40;
            M2C_FIELD(temp_s2_38, s32 *, 4) = var_a0_3;
            M2C_FIELD(temp_s2_38, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_s2_39, s32 *, 4) = 0;
            M2C_FIELD(temp_s2_39, s32 *, 8) = 0xF3000000;
            temp_v1_3 = M2C_FIELD(sp20, u16 *, 0);
            temp_s2_41 = temp_s2_40 + 8;
            temp_a0_2 = temp_v1_3 >> 1;
            var_a1_6 = 0x800;
            if ((s32) temp_a0_2 > 0) {
                var_a1_6 = temp_a0_2 + 0x7FF;
            }
            var_v1_5 = (temp_v1_3 * M2C_FIELD(sp20, u16 *, 2)) - 1;
            if (var_v1_5 >= 0x800) {
                var_v1_5 = 0x7FF;
            }
            if ((s32) temp_a0_2 > 0) {
                var_v0_6 = (var_a1_6 / (s32) temp_a0_2) & 0xFFF;
            } else {
                var_v0_6 = var_a1_6 & 0xFFF;
            }
            temp_s2_42 = temp_s2_41 + 8;
            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) (((var_v1_5 & 0xFFF) << 0xC) | 0x07000000 | var_v0_6);
            var_a2_3 = temp_s2_42;
            var_s2_5 = temp_s2_42 + 8;
            M2C_FIELD(temp_s2_40, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_s2_41, s32 *, 4) = 0;
            var_v0_7 = M2C_FIELD(sp20, u16 *, 0);
            var_v1_6 = 0xF5180000;
        } else {
            temp_s2_43 = temp_s2_31 + 8;
            temp_s2_44 = temp_s2_43 + 8;
            M2C_FIELD(var_s2_2, s32 *, 8) = 0xFD100000;
            M2C_FIELD(temp_s2_31, s32 **, 4) = (void *) (sp20 + 8);
            M2C_FIELD(temp_s2_31, s32 *, 8) = 0xF5100000;
            var_a1_7 = 0x07014060;
            if (M2C_FIELD(sp20, u16 *, 0) == 0x20) {
                var_a1_7 = 0x07014050;
            }
            temp_s2_45 = temp_s2_44 + 8;
            M2C_FIELD(temp_s2_43, s32 *, 4) = var_a1_7;
            M2C_FIELD(temp_s2_43, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_s2_44, s32 *, 4) = 0;
            M2C_FIELD(temp_s2_44, s32 *, 8) = 0xF3000000;
            temp_v0_4 = M2C_FIELD(sp20, u16 *, 0);
            temp_s2_46 = temp_s2_45 + 8;
            var_v1_7 = temp_v0_4;
            if ((s32) temp_v0_4 < 0) {
                var_v1_7 = temp_v0_4 + 3;
            }
            temp_v1_4 = (s32) var_v1_7 >> 2;
            var_a1_8 = 0x800;
            if (temp_v1_4 > 0) {
                var_a1_8 = temp_v1_4 + 0x7FF;
            }
            temp_a0_3 = M2C_FIELD(sp20, u16 *, 0);
            var_v1_8 = (temp_a0_3 * M2C_FIELD(sp20, u16 *, 2)) - 1;
            if (var_v1_8 >= 0x800) {
                var_v1_8 = 0x7FF;
            }
            var_a2_4 = temp_a0_3;
            var_a3_2 = (void *) (((var_v1_8 & 0xFFF) << 0xC) | 0x07000000);
            if ((s32) temp_a0_3 < 0) {
                var_a2_4 = temp_a0_3 + 3;
            }
            temp_v0_5 = (s32) var_a2_4 >> 2;
            if (temp_v0_5 <= 0) {
                var_v0_8 = var_a1_8 & 0xFFF;
            } else {
                var_v0_8 = (var_a1_8 / temp_v0_5) & 0xFFF;
            }
            temp_s2_47 = temp_s2_46 + 8;
            M2C_FIELD(temp_s2_45, s32 *, 4) = (s32) ((s32) var_a3_2 | var_v0_8);
            var_a2_3 = temp_s2_47;
            var_s2_5 = temp_s2_47 + 8;
            M2C_FIELD(temp_s2_45, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_s2_46, s32 *, 4) = 0;
            var_v0_7 = M2C_FIELD(sp20, u16 *, 0);
            var_v1_6 = 0xF5100000;
        }
        M2C_FIELD(var_a2_3, s32 *, 0) = (s32) (((((s32) ((var_v0_7 * 2) + 7) >> 3) & 0x1FF) << 9) | var_v1_6);
        var_a0_4 = 0x14060;
        if (M2C_FIELD(sp20, u16 *, 0) == 0x20) {
            var_a0_4 = 0x14050;
        }
        M2C_FIELD(var_a2_3, s32 *, 4) = var_a0_4;
        M2C_FIELD(var_s2_5, s32 *, 0) = 0xF2000000;
        var_s2_4 = var_s2_5 + 8;
        M2C_FIELD(var_s2_5, s32 *, 4) = (s32) (((((M2C_FIELD(sp20, u16 *, 0) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(sp20, u16 *, 2) - 1) * 4) & 0xFFF));
    }
    if (M2C_FIELD(arg1, u8 *, 0x1D) == 0x1E) {
        temp_a1_2 = M2C_FIELD(arg1, s32 **, 0x18);
        if (M2C_FIELD(temp_a1_2, u8 *, 0x12) == 0) {
            var_a1_9 = M2C_FIELD(temp_a1_2, s32 *, 4) + 0x36;
        } else {
            var_a1_9 = M2C_FIELD(temp_a1_2, s32 *, 4) + 4;
        }
        func_80037708(&sp24, var_a1_9, var_a2_3, (s32) var_a3_2);
        temp_s2_48 = var_s2_4 + 8;
        temp_s2_49 = temp_s2_48 + 8;
        temp_s2_50 = temp_s2_49 + 8;
        temp_s2_51 = temp_s2_50 + 8;
        var_a2_5 = temp_s2_51;
        temp_s2_52 = temp_s2_51 + 8;
        var_s2_6 = temp_s2_52 + 8;
        var_a3_3 = 0xBA000402;
        M2C_FIELD(var_s2_4, s32 *, 0) = 0x0400207F;
        var_a0_5 = sp24;
        var_a1_10 = ((s32) (sp24 * 0) >> 4) << 7;
        M2C_FIELD(var_s2_4, s32 *, 4) = var_a0_5;
        M2C_FIELD(temp_s2_48, s32 *, 4) = 0x402;
        M2C_FIELD(var_s2_4, s32 *, 8) = 0xB1000604;
        M2C_FIELD(temp_s2_48, s32 *, 8) = 0xB102040C;
        M2C_FIELD(temp_s2_49, s32 *, 4) = 0x20C06;
        M2C_FIELD(temp_s2_49, s32 *, 8) = 0xB1060C0E;
        M2C_FIELD(temp_s2_50, s32 *, 4) = 0x60E08;
        M2C_FIELD(temp_s2_50, s32 *, 8) = 0xB1080E06;
        M2C_FIELD(var_a2_5, s32 *, 4) = 0x80600;
        M2C_FIELD(temp_s2_51, s32 *, 8) = 0xBA000402;
        M2C_FIELD(temp_s2_52, s32 *, 4) = 0x30;
    } else {
        sp10 = M2C_FIELD(arg1, u16 *, 0);
        sp18 = M2C_FIELD(arg1, u16 *, 6);
        temp_a0_4 = M2C_FIELD(arg1, u8 *, 0x1D);
        if (((temp_a0_4 == 0xF) | (temp_a0_4 == 0x14)) != 0) {
            sp12 = M2C_FIELD(arg1, u16 *, 2);
            sp1A = M2C_FIELD(arg1, u16 *, 8);
        } else if (temp_a0_4 == 5) {
            sp12 = M2C_FIELD(arg1, u16 *, 2);
            sp1A = M2C_FIELD(arg1, u16 *, 8);
        } else {
            sp12 = M2C_FIELD(arg1, u16 *, 2) + (u16) M2C_FIELD(arg1, s16 *, 0x24);
            sp1A = M2C_FIELD(arg1, u16 *, 8) + (u16) M2C_FIELD(arg1, s16 *, 0x24);
        }
        sp14 = M2C_FIELD(arg1, u16 *, 4);
        sp1C = M2C_FIELD(arg1, u16 *, 0xA);
        temp_v0_6 = M2C_FIELD(arg1, u8 *, 0x1D);
        switch (temp_v0_6) {                        /* switch 1 */
        case 13:                                    /* switch 1 */
            temp_t0 = var_s2_4;
            temp_s2_53 = var_s2_4 + 8;
            temp_a1_3 = temp_s2_53;
            temp_s2_54 = temp_s2_53 + 8;
            temp_a0_5 = temp_s2_54;
            temp_s2_55 = temp_s2_54 + 8;
            temp_v1_5 = temp_s2_55;
            var_s2_4 = temp_s2_55 + 8;
            var_t2 = 3;
            var_t3 = 3;
            M2C_FIELD(temp_t0, s32 *, 0) = 0xBC000404;
            M2C_FIELD(temp_t0, s32 *, 4) = 1;
            M2C_FIELD(temp_a1_3, s32 *, 4) = 1;
            M2C_FIELD(temp_a1_3, s32 *, 0) = 0xBC000C04;
            M2C_FIELD(temp_a0_5, s32 *, 0) = 0xBC001404;
            M2C_FIELD(temp_a0_5, s32 *, 4) = 0xFFFF;
            M2C_FIELD(temp_v1_5, s32 *, 0) = 0xBC001C04;
            M2C_FIELD(temp_v1_5, s32 *, 4) = 0xFFFF;
            break;
        case 5:                                     /* switch 1 */
        case 6:                                     /* switch 1 */
            var_t2 = ((s16) sp18 - (s16) sp10) / 500;
            var_t3 = ((s16) sp1C - (s16) sp14) / 500;
            break;
        case 1:                                     /* switch 1 */
        case 15:                                    /* switch 1 */
        case 40:                                    /* switch 1 */
            var_t2 = ((s16) sp18 - (s16) sp10) / 1000;
            var_t3 = ((s16) sp1C - (s16) sp14) / 1000;
            break;
        default:                                    /* switch 1 */
            if ((s16) sp10 == (s16) sp18) {
                var_t2_2 = (s16) sp1C - (s16) sp14;
            } else {
                var_t2_2 = (s16) sp18 - (s16) sp10;
            }
            var_t2 = var_t2_2 / (s32) ((s16) sp1A - (s16) sp12);
            var_t3 = 1;
            break;
        case 20:                                    /* switch 1 */
            var_t3 = 1;
            var_t2 = (M2C_FIELD(arg1, s8 *, 0x26) - (s16) sp10) / 100;
            break;
        }
        if (var_t2 <= 0) {
            var_t2 = 1;
        }
        if (var_t3 <= 0) {
            var_t3 = 1;
        }
        if (var_t2 >= 0x20) {
            var_t2 = 0x1F;
        }
        if (var_t3 >= 0x20) {
            var_t3 = 0x1F;
        }
        temp_v0_7 = M2C_FIELD(arg1, u8 *, 0x1D);
        temp_s3 = sp24;
        switch (temp_v0_7) {                        /* switch 2 */
        case 5:                                     /* switch 2 */
        case 6:                                     /* switch 2 */
        case 13:                                    /* switch 2 */
            temp_a1_4 = sp24;
            M2C_FIELD(temp_a1_4, u16 *, 0) = sp10;
            M2C_FIELD(temp_a1_4, u16 *, 2) = sp12;
            M2C_FIELD(temp_a1_4, s16 *, 6) = 0;
            M2C_FIELD(temp_a1_4, u16 *, 4) = sp14;
            M2C_FIELD(temp_a1_4, s16 *, 8) = (s16) (M2C_FIELD(arg1, u16 *, 0x20) * 4);
            M2C_FIELD(temp_a1_4, s16 *, 0xA) = (s16) (M2C_FIELD(arg1, u16 *, 0x22) * 4);
            M2C_FIELD(temp_a1_4, u16 *, 0x10) = sp18;
            D_80093D1C += 1;
            sp24 = temp_a1_4 + 0x10;
            if (M2C_FIELD(arg1, s32 **, 0x18) != NULL) {
                M2C_FIELD(temp_a1_4, u16 *, 0x12) = sp1A;
            } else {
                M2C_FIELD(temp_a1_4, u16 *, 0x12) = sp12;
            }
            temp_lo = temp_s1 * var_t2;
            temp_a1_5 = sp24;
            M2C_FIELD(temp_a1_5, u16 *, 4) = sp14;
            M2C_FIELD(temp_a1_5, s16 *, 6) = 0;
            M2C_FIELD(temp_a1_5, s16 *, 8) = (s16) ((M2C_FIELD(arg1, u16 *, 0x20) + temp_lo) * 4);
            M2C_FIELD(temp_a1_5, s16 *, 0xA) = (s16) (M2C_FIELD(arg1, u16 *, 0x22) * 4);
            M2C_FIELD(temp_a1_5, u16 *, 0x10) = sp18;
            M2C_FIELD(temp_a1_5, u16 *, 0x12) = sp1A;
            M2C_FIELD(temp_a1_5, s16 *, 0x16) = 0;
            M2C_FIELD(temp_a1_5, u16 *, 0x14) = sp1C;
            M2C_FIELD(temp_a1_5, s16 *, 0x18) = (s16) ((M2C_FIELD(arg1, u16 *, 0x20) + temp_lo) * 4);
            M2C_FIELD(temp_a1_5, s16 *, 0x1A) = (s16) ((M2C_FIELD(arg1, u16 *, 0x22) + (temp_s4 * var_t3)) * 4);
            temp_v1_6 = D_80093D1C;
            M2C_FIELD(temp_a1_5, u16 *, 0x20) = sp10;
            sp24 = temp_a1_5 + 0x10;
            D_80093D1C = temp_v1_6 + 1;
            sp24 = temp_a1_5 + 0x20;
            D_80093D1C = temp_v1_6 + 2;
            if (M2C_FIELD(arg1, s32 **, 0x18) != NULL) {
                M2C_FIELD(temp_a1_5, u16 *, 0x22) = sp12;
            } else {
                M2C_FIELD(temp_a1_5, u16 *, 0x22) = sp1A;
            }
            temp_t1 = var_s2_4;
            temp_s2_56 = var_s2_4 + 8;
            temp_a1_6 = sp24;
            temp_a3_2 = temp_s2_56;
            var_s2_4 = temp_s2_56 + 8;
            M2C_FIELD(temp_a1_6, u16 *, 4) = sp1C;
            M2C_FIELD(temp_a1_6, s16 *, 6) = 0;
            M2C_FIELD(temp_a1_6, s16 *, 8) = (s16) (M2C_FIELD(arg1, u16 *, 0x20) * 4);
            D_80093D1C += 1;
            sp24 = temp_a1_6 + 0x10;
            M2C_FIELD(temp_a1_6, s16 *, 0xA) = (s16) ((M2C_FIELD(arg1, u16 *, 0x22) + (temp_s4 * var_t3)) * 4);
            M2C_FIELD(temp_t1, s32 *, 0) = 0x0400103F;
            M2C_FIELD(temp_t1, s32 *, 4) = temp_s3;
            M2C_FIELD(temp_a3_2, s32 *, 0) = 0xB1000204;
            M2C_FIELD(temp_a3_2, s32 *, 4) = 0x406;
            break;
        case 40:                                    /* switch 2 */
            if (M2C_FIELD(arg1, s8 *, 0x27) != 0) {
                var_a0_6 = (u16) M2C_FIELD(arg1, s16 *, 0x24);
            } else {
                var_a0_6 = (u16) -(s32) (u16) M2C_FIELD(arg1, s16 *, 0x24);
            }
            if (M2C_FIELD(arg1, s8 *, 0x28) != 0) {
                var_a1_11 = -(s32) (u16) M2C_FIELD(arg1, s16 *, 0x24);
            } else {
                var_a1_11 = (s32) (u16) M2C_FIELD(arg1, s16 *, 0x24);
            }
            temp_v1_7 = sp24;
            M2C_FIELD(temp_v1_7, u16 *, 0) = (u16) (sp10 + var_a0_6);
            M2C_FIELD(temp_v1_7, u16 *, 2) = sp12;
            M2C_FIELD(temp_v1_7, s16 *, 6) = 0;
            M2C_FIELD(temp_v1_7, u16 *, 4) = (u16) (sp14 + var_a1_11);
            M2C_FIELD(temp_v1_7, s16 *, 8) = (s16) (M2C_FIELD(arg1, u16 *, 0x20) * 4);
            M2C_FIELD(temp_v1_7, s16 *, 0xA) = (s16) (M2C_FIELD(arg1, u16 *, 0x22) * 4);
            M2C_FIELD(temp_v1_7, u16 *, 0x10) = (u16) (sp10 - var_a0_6);
            temp_lo_2 = temp_s1 * var_t2;
            M2C_FIELD(temp_v1_7, u16 *, 0x12) = sp12;
            M2C_FIELD(temp_v1_7, s16 *, 0x16) = 0;
            M2C_FIELD(temp_v1_7, u16 *, 0x14) = (u16) (sp14 - var_a1_11);
            M2C_FIELD(temp_v1_7, s16 *, 0x18) = (s16) ((M2C_FIELD(arg1, u16 *, 0x20) + temp_lo_2) * 4);
            temp_a1_7 = D_80093D1C;
            M2C_FIELD(temp_v1_7, s16 *, 0x1A) = (s16) (M2C_FIELD(arg1, u16 *, 0x22) * 4);
            temp_t1_2 = var_s2_4;
            M2C_FIELD(temp_v1_7, u16 *, 0x20) = sp18;
            temp_s2_57 = var_s2_4 + 8;
            M2C_FIELD(temp_v1_7, u16 *, 0x22) = sp1A;
            sp24 = temp_v1_7 + 0x10;
            D_80093D1C = temp_a1_7 + 1;
            sp24 = temp_v1_7 + 0x20;
            D_80093D1C = temp_a1_7 + 2;
            M2C_FIELD(temp_v1_7, u16 *, 0x24) = sp1C;
            M2C_FIELD(temp_v1_7, s16 *, 0x26) = 0;
            D_80093D1C = temp_a1_7 + 3;
            M2C_FIELD(temp_v1_7, s16 *, 0x28) = (s16) ((M2C_FIELD(arg1, u16 *, 0x20) + temp_lo_2) * 4);
            var_a2_6 = temp_s2_57;
            var_s2_4 = temp_s2_57 + 8;
            sp24 = temp_v1_7 + 0x30;
            M2C_FIELD(temp_v1_7, s16 *, 0x2A) = (s16) ((M2C_FIELD(arg1, u16 *, 0x22) + (temp_s4 * var_t3)) * 4);
            M2C_FIELD(temp_t1_2, s32 *, 0) = 0x04000C2F;
            M2C_FIELD(temp_t1_2, s32 *, 4) = temp_s3;
            M2C_FIELD(var_s2_4, s32 *, 8) = 0xBF000000;
            var_v0_9 = 0x204;
block_125:
            M2C_FIELD(var_a2_6, s32 *, 4) = var_v0_9;
            break;
        case 1:                                     /* switch 2 */
        case 15:                                    /* switch 2 */
            var_v1_9 = sp24;
            M2C_FIELD(var_v1_9, u16 *, 0) = sp10;
            M2C_FIELD(var_v1_9, u16 *, 2) = sp12;
            M2C_FIELD(var_v1_9, s16 *, 6) = 0;
            M2C_FIELD(var_v1_9, u16 *, 4) = sp14;
            M2C_FIELD(var_v1_9, s16 *, 8) = (s16) (M2C_FIELD(arg1, u16 *, 0x20) * 4);
            M2C_FIELD(var_v1_9, s16 *, 0xA) = (s16) (M2C_FIELD(arg1, u16 *, 0x22) * 4);
            M2C_FIELD(var_v1_9, u16 *, 0x10) = sp18;
            temp_lo_3 = temp_s1 * var_t2;
            M2C_FIELD(var_v1_9, u16 *, 0x12) = sp12;
            M2C_FIELD(var_v1_9, s16 *, 0x16) = 0;
            M2C_FIELD(var_v1_9, u16 *, 0x14) = sp14;
            M2C_FIELD(var_v1_9, s16 *, 0x18) = (s16) ((M2C_FIELD(arg1, u16 *, 0x20) + temp_lo_3) * 4);
            temp_a1_8 = D_80093D1C;
            M2C_FIELD(var_v1_9, s16 *, 0x1A) = (s16) (M2C_FIELD(arg1, u16 *, 0x22) * 4);
            M2C_FIELD(var_v1_9, u16 *, 0x20) = sp18;
            M2C_FIELD(var_v1_9, u16 *, 0x22) = sp1A;
            temp_lo_4 = temp_s4 * var_t3;
            sp24 = var_v1_9 + 0x10;
            D_80093D1C = temp_a1_8 + 1;
            sp24 = var_v1_9 + 0x20;
            D_80093D1C = temp_a1_8 + 2;
            M2C_FIELD(var_v1_9, u16 *, 0x24) = sp1C;
            M2C_FIELD(var_v1_9, s16 *, 0x26) = 0;
            M2C_FIELD(var_v1_9, s16 *, 0x28) = (s16) ((M2C_FIELD(arg1, u16 *, 0x20) + temp_lo_3) * 4);
            M2C_FIELD(var_v1_9, s16 *, 0x2A) = (s16) ((M2C_FIELD(arg1, u16 *, 0x22) + temp_lo_4) * 4);
            temp_t0_2 = var_s2_4;
            M2C_FIELD(var_v1_9, u16 *, 0x30) = sp10;
            temp_s2_58 = var_s2_4 + 8;
            M2C_FIELD(var_v1_9, u16 *, 0x32) = sp1A;
            M2C_FIELD(var_v1_9, s16 *, 0x36) = 0;
            M2C_FIELD(var_v1_9, u16 *, 0x34) = sp1C;
            var_a2_6 = temp_s2_58;
            M2C_FIELD(var_v1_9, s16 *, 0x38) = (s16) (M2C_FIELD(arg1, u16 *, 0x20) * 4);
            var_s2_4 = temp_s2_58 + 8;
            sp24 = var_v1_9 + 0x30;
            D_80093D1C = temp_a1_8 + 3;
            sp24 = var_v1_9 + 0x40;
            var_v0_9 = 0x406;
            D_80093D1C = temp_a1_8 + 4;
            var_a0_7 = (M2C_FIELD(arg1, u16 *, 0x22) + temp_lo_4) * 4;
            phi_t0 = temp_t0_2;
block_124:
            M2C_FIELD(var_v1_9, s16 *, 0x3A) = var_a0_7;
            M2C_FIELD(phi_t0, s32 *, 0) = 0x0400103F;
            M2C_FIELD(phi_t0, s32 *, 4) = temp_s3;
            *var_a2_6 = 0xB1000204;
            goto block_125;
        case 10:                                    /* switch 2 */
        case 20:                                    /* switch 2 */
            var_v1_9 = sp24;
            temp_a1_9 = D_80093D1C;
            M2C_FIELD(var_v1_9, u16 *, 0) = sp10;
            M2C_FIELD(var_v1_9, u16 *, 2) = sp1A;
            M2C_FIELD(var_v1_9, s16 *, 6) = 0;
            M2C_FIELD(var_v1_9, u16 *, 4) = sp14;
            M2C_FIELD(var_v1_9, s16 *, 0xA) = 0;
            M2C_FIELD(var_v1_9, s16 *, 8) = (s16) (M2C_FIELD(arg1, u16 *, 0x20) * 4);
            M2C_FIELD(var_v1_9, u16 *, 0x10) = sp18;
            temp_lo_5 = temp_s1 * var_t2;
            M2C_FIELD(var_v1_9, u16 *, 0x12) = sp1A;
            M2C_FIELD(var_v1_9, s16 *, 0x16) = 0;
            M2C_FIELD(var_v1_9, u16 *, 0x14) = sp1C;
            M2C_FIELD(var_v1_9, s16 *, 0x1A) = 0;
            M2C_FIELD(var_v1_9, s16 *, 0x18) = (s16) ((M2C_FIELD(arg1, u16 *, 0x20) + temp_lo_5) * 4);
            M2C_FIELD(var_v1_9, u16 *, 0x20) = sp18;
            M2C_FIELD(var_v1_9, u16 *, 0x22) = sp12;
            M2C_FIELD(var_v1_9, s16 *, 0x26) = 0;
            M2C_FIELD(var_v1_9, u16 *, 0x24) = sp1C;
            sp24 = var_v1_9 + 0x10;
            D_80093D1C = temp_a1_9 + 1;
            sp24 = var_v1_9 + 0x20;
            D_80093D1C = temp_a1_9 + 2;
            M2C_FIELD(var_v1_9, s16 *, 0x28) = (s16) ((M2C_FIELD(arg1, u16 *, 0x20) + temp_lo_5) * 4);
            M2C_FIELD(var_v1_9, s16 *, 0x2A) = (s16) ((M2C_FIELD(sp20, u16 *, 2) - 1) << 5);
            temp_t0_3 = var_s2_4;
            M2C_FIELD(var_v1_9, u16 *, 0x30) = sp10;
            temp_s2_59 = var_s2_4 + 8;
            M2C_FIELD(var_v1_9, u16 *, 0x32) = sp12;
            M2C_FIELD(var_v1_9, s16 *, 0x36) = 0;
            M2C_FIELD(var_v1_9, u16 *, 0x34) = sp14;
            var_a2_6 = temp_s2_59;
            M2C_FIELD(var_v1_9, s16 *, 0x38) = (s16) (M2C_FIELD(arg1, u16 *, 0x20) * 4);
            var_s2_4 = temp_s2_59 + 8;
            sp24 = var_v1_9 + 0x30;
            D_80093D1C = temp_a1_9 + 3;
            sp24 = var_v1_9 + 0x40;
            var_v0_9 = 0x406;
            D_80093D1C = temp_a1_9 + 4;
            var_a0_7 = (M2C_FIELD(sp20, u16 *, 2) - 1) << 5;
            phi_t0 = temp_t0_3;
            goto block_124;
        }
        if (M2C_FIELD(arg1, u8 *, 0x1C) != 0) {
            if (M2C_FIELD(arg1, s8 *, 0x26) != 0) {
                if (M2C_FIELD(arg1, u8 *, 0x1D) != 0xD) {
                    temp_fs0 = (f32) temp_s4;
                    temp_v1_8 = M2C_FIELD(arg1, u16 *, 0x22) + (s8) (u8) M2C_FIELD(arg1, s8 *, 0x27);
                    M2C_FIELD(arg1, u16 *, 0x22) = (u16) temp_v1_8;
                    M2C_FIELD(arg1, u16 *, 0x20) = (u16) (s32) (func_800672E0((f32) ((f64) ((f32) temp_v1_8 / temp_fs0) * D_80091B68)) * temp_fs0);
                    M2C_FIELD(arg1, s32 *, 0x10) = func_8006C364();
                    if ((s16) M2C_FIELD(arg1, u16 *, 0x22) >= temp_s4) {
                        M2C_FIELD(arg1, u16 *, 0x22) = 0U;
                    }
                }
            } else {
                if (M2C_FIELD(arg1, u8 *, 0x1D) != 0xD) {
                    temp_fs0_2 = (f32) temp_s1;
                    temp_v1_9 = M2C_FIELD(arg1, u16 *, 0x20) + (s8) (u8) M2C_FIELD(arg1, s8 *, 0x27);
                    M2C_FIELD(arg1, u16 *, 0x20) = (u16) temp_v1_9;
                    M2C_FIELD(arg1, u16 *, 0x22) = (u16) (s32) (func_800672E0((f32) ((f64) ((f32) temp_v1_9 / temp_fs0_2) * D_80091B70)) * temp_fs0_2);
                } else {
                    M2C_FIELD(arg1, u16 *, 0x20) += (s8) (u8) M2C_FIELD(arg1, s8 *, 0x27);
                }
                M2C_FIELD(arg1, s32 *, 0x10) = func_8006C364();
                if ((s16) M2C_FIELD(arg1, u16 *, 0x20) >= temp_s1) {
                    M2C_FIELD(arg1, u16 *, 0x20) = 0U;
                }
            }
            temp_v1_10 = M2C_FIELD(arg1, u8 *, 0x1D);
            if ((u32) (temp_v1_10 - 5) >= 2U) {
                if ((temp_v1_10 & 0xFF) != 0xD) {
                    temp_v0_8 = (u16) M2C_FIELD(arg1, s16 *, 0x24) + (s8) (u8) M2C_FIELD(arg1, s8 *, 0x28);
                    M2C_FIELD(arg1, s16 *, 0x24) = temp_v0_8;
                    if ((u32) (temp_v0_8 & 0xFFFF) >= 0xBU) {
                        var_v0_10 = -(M2C_FIELD(arg1, s8 *, 0x28) > 0) | 1;
                        goto block_140;
                    }
                    goto block_177;
                }
                goto block_179;
            }
            goto block_177;
        }
        temp_v0_9 = M2C_FIELD(arg1, u8 *, 0x1D);
        switch (temp_v0_9) {                        /* switch 3 */
        case 1:                                     /* switch 3 */
            M2C_FIELD(arg1, u16 *, 0x22) += (s8) (u8) M2C_FIELD(arg1, s8 *, 0x27);
            temp_v1_11 = (s16) M2C_FIELD(arg1, u16 *, 0x22);
            M2C_FIELD(arg1, s32 *, 0x10) = func_8006C364();
            if ((temp_v1_11 >= temp_s7) || (-temp_s4 >= temp_v1_11)) {
                M2C_FIELD(arg1, u16 *, 0x22) = 0U;
            }
            break;
        case 10:                                    /* switch 3 */
            M2C_FIELD(arg1, u16 *, 0x20) += (s8) (u8) M2C_FIELD(arg1, s8 *, 0x27);
            temp_v1_12 = (s16) M2C_FIELD(arg1, u16 *, 0x20);
            M2C_FIELD(arg1, s32 *, 0x10) = func_8006C364();
            if ((temp_v1_12 >= temp_s6) || (-temp_s6 >= temp_v1_12)) {
                M2C_FIELD(arg1, u16 *, 0x20) = 0U;
            }
            break;
        case 15:                                    /* switch 3 */
            temp_v0_10 = (u16) M2C_FIELD(arg1, s16 *, 0x24) + (s8) (u8) M2C_FIELD(arg1, s8 *, 0x28);
            M2C_FIELD(arg1, s16 *, 0x24) = temp_v0_10;
            if (temp_v0_10 >= 0x100) {
                M2C_FIELD(arg1, s16 *, 0x24) = 0xFF;
            }
            if (M2C_FIELD(arg1, s16 *, 0x24) < 0) {
                M2C_FIELD(arg1, s16 *, 0x24) = 0;
            }
            temp_a0_6 = M2C_FIELD(arg1, s8 *, 0x26);
            if (((temp_a0_6 > 0) | (temp_a0_6 == -2)) != 0) {
                if ((M2C_FIELD(arg1, s16 *, 0x24) <= 0) && (temp_a0_6 != -2)) {
                    M2C_FIELD(arg1, s8 *, 0x26) = (s8) (temp_a0_6 - 1);
                }
                if ((u32) ((u16) M2C_FIELD(arg1, s16 *, 0x24) - 1) >= 0xFEU) {
                    if (M2C_FIELD(arg1, s8 *, 0x28) > 0) {
                        var_v0_10 = -(s8) (u8) M2C_FIELD(arg1, s8 *, 0x27);
block_140:
                        M2C_FIELD(arg1, s8 *, 0x28) = var_v0_10;
                    } else {
                        M2C_FIELD(arg1, s8 *, 0x28) = (s8) (u8) M2C_FIELD(arg1, s8 *, 0x27);
                    }
                }
            } else {
                if (M2C_FIELD(arg1, s16 *, 0x24) >= 0xFF) {
                    if (M2C_FIELD(arg1, s8 *, 0x28) > 0) {
                        var_v0_11 = -(s8) (u8) M2C_FIELD(arg1, s8 *, 0x27);
                    } else {
                        var_v0_11 = (s8) (u8) M2C_FIELD(arg1, s8 *, 0x27);
                    }
                    M2C_FIELD(arg1, s8 *, 0x28) = var_v0_11;
                }
                if (M2C_FIELD(arg1, s16 *, 0x24) <= 0) {
                    M2C_FIELD(arg1, s8 *, 0x29) = 0;
                }
            }
            break;
        case 20:                                    /* switch 3 */
            temp_v0_11 = func_8006C364() - M2C_FIELD(arg1, s32 *, 0x10);
            var_fv1 = (f64) temp_v0_11;
            if (temp_v0_11 < 0) {
                var_fv1 += D_80091C18;
            }
            M2C_FIELD(arg1, u16 *, 0) = (u16) (s32) ((f32) (s16) M2C_FIELD(arg1, u16 *, 0) + (M2C_BITWISE(f32, M2C_FIELD(arg1, u16 *, 0x20)) * (f32) var_fv1));
            temp_v1_13 = M2C_FIELD(arg1, s32 **, 0x18);
            M2C_FIELD(arg1, s32 *, 0x10) = func_8006C364();
            if (temp_v1_13 != NULL) {
                M2C_FIELD(temp_v1_13, u16 *, 0) = (u16) M2C_FIELD(arg1, u16 *, 0);
            }
            if ((s16) M2C_FIELD(arg1, u16 *, 6) < (s16) M2C_FIELD(arg1, u16 *, 0)) {
                temp_v0_12 = M2C_FIELD(arg1, s32 **, 0x18);
                M2C_FIELD(arg1, s8 *, 0x29) = 0;
                if (temp_v0_12 != NULL) {
                    M2C_FIELD(temp_v0_12, s8 *, 0xB6) = 0;
                }
            }
            break;
        case 40:                                    /* switch 3 */
            temp_v0_13 = (u8) M2C_FIELD(arg1, s8 *, 0x26) - 1;
            M2C_FIELD(arg1, s8 *, 0x26) = temp_v0_13;
            if (temp_v0_13 & 0x80) {
                M2C_FIELD(arg1, s8 *, 0x29) = 0;
            }
            break;
        }
block_177:
        var_a2_5 = var_s2_4;
        if (M2C_FIELD(arg1, u8 *, 0x1D) == 0xD) {
block_179:
            temp_s2_60 = var_s2_4 + 8;
            temp_a2 = temp_s2_60;
            temp_s2_61 = temp_s2_60 + 8;
            temp_a0_7 = temp_s2_61;
            temp_s2_62 = temp_s2_61 + 8;
            temp_v1_14 = temp_s2_62;
            var_s2_4 = temp_s2_62 + 8;
            *(s32 *)var_s2_4 = 0xBC000404;
            M2C_FIELD(var_s2_4, s32 *, 4) = 2;
            M2C_FIELD(temp_a2, s32 *, 4) = 2;
            M2C_FIELD(temp_a2, s32 *, 0) = 0xBC000C04;
            M2C_FIELD(temp_a0_7, s32 *, 0) = 0xBC001404;
            M2C_FIELD(temp_a0_7, s32 *, 4) = 0xFFFE;
            M2C_FIELD(temp_v1_14, s32 *, 0) = 0xBC001C04;
            M2C_FIELD(temp_v1_14, s32 *, 4) = 0xFFFE;
            var_a2_5 = var_s2_4;
        }
        temp_s2_63 = var_s2_4 + 8;
        var_a3_3 = 0xBA000602;
        var_s2_6 = temp_s2_63 + 8;
        var_a0_5 = temp_s3;
        M2C_FIELD(var_a2_5, s32 *, 0) = 0xBA000602;
        M2C_FIELD(var_a2_5, s32 *, 4) = 0;
        M2C_FIELD(var_s2_4, s32 *, 8) = 0xBA000402;
        M2C_FIELD(temp_s2_63, s32 *, 4) = 0x30;
        var_a1_10 = ((s32) (sp24 - var_a0_5) >> 4) << 6;
    }
    osWritebackDCache(var_a0_5, var_a1_10, var_a2_5, var_a3_3);
    *arg0 = var_s2_6;
}
