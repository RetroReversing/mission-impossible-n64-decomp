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

M2C_UNK func_8001BCA0(void *, f32 *);               /* extern */
s32 func_80025BD4(void *, void *, void *, f32 *, M2C_UNK **, s32); /* extern */
s32 func_8003504C(void *, void *, void **);         /* extern */
extern f32 D_800BAB20;
extern M2C_UNK D_800BAB8B;
extern f32 D_800BABA8;
extern f32 D_800BABBC;
extern f32 D_800BABC0;
extern f32 D_800BABC4;
extern M2C_UNK D_800BABC8;
extern M2C_UNK D_800BABCC;
extern M2C_UNK D_800BABD0;
extern f32 D_800BABD8;
extern f32 D_800BABDC;
extern f32 D_800BAC04;
extern f32 D_800BAC08;
extern f32 D_800BAC0C;
extern f32 D_800BAC14;
extern f32 D_800BAC18;
extern s16 D_800BAC40;

void func_8001CC28(void *arg0) {
    M2C_UNK *hoist_D_800BAB8B;
    f32 sp18[3];
    void *sp28;
    u16 sp30;                                       /* compiler-managed */
    u16 sp32;
    s16 sp34;                                       /* compiler-managed */
    u16 sp36;
    u16 sp38;
    u16 sp3A;
    u16 sp3C;
    void *sp40;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv1;
    f32 var_fv1_2;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 temp_v1_6;
    s16 temp_v1_7;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_condition_bit;
    s32 var_s5;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v1;
    void *temp_s1;
    void *temp_s2;
    void *temp_s3;
    void *temp_s6;
    void *var_v0;

    var_s5 = 0;
    hoist_D_800BAB8B = &D_800BAB8B;
    M2C_FIELD(hoist_D_800BAB8B, s8 *, 0) = 0;
    D_800BAC40 = 1;
    temp_s1 = &D_800BAB8B + 0x11;
    temp_s3 = &D_800BAB8B - 0x73;
    D_800BAC04 = M2C_FIELD(arg0, f32 *, 0);
    D_800BAC08 = M2C_FIELD(arg0, f32 *, 4);
    D_800BAC0C = M2C_FIELD(arg0, f32 *, 8);
    if (func_80025BD4(temp_s1, temp_s3, &D_800BAB8B + 0x31, sp18, &sp28, 1) & 0xFF) {
        M2C_FIELD(hoist_D_800BAB8B, f32 *, 0x31) = sp18[0];
        D_800BABC0 = sp18[1];
        D_800BABC4 = sp18[2];
    }
    if ((D_800BAC40 ^ 3) != 0) {
        temp_s2 = &D_800BAB8B - 0x20B;
        temp_s6 = &D_800BAB8B + 0x19;
        do {
            if (func_80025BD4(temp_s1, (M2C_FIELD(temp_s1, s16 *, 0xA4) * 0xC) + (temp_s1 + 0x5C), temp_s1 + 0x20, sp18, &sp28, 0) & 0xFF) {
                temp_v1 = M2C_FIELD(sp28, u16 *, 0xC);
                if (temp_v1 & 0xC) {
                    sp3C = temp_v1;
                    if (!(temp_v1 & 3)) {
                        temp_v0 = M2C_FIELD(sp28, u16 *, 0);
                        sp36 = temp_v0;
                        sp30 = temp_v0;
                        sp32 = M2C_FIELD(sp28, u16 *, 2);
                        sp38 = M2C_FIELD(sp28, u16 *, 8);
                        if (temp_v1 & 4) {
                            temp_a0 = (s16) M2C_FIELD(sp28, u16 *, 2);
                            temp_v1_2 = M2C_FIELD(sp28, s16 *, 4);
                            sp34 = (s16) (s32) ((((sp18[1] - (f32) temp_a0) * (f32) (M2C_FIELD(sp28, s16 *, 0xA) - temp_v1_2)) / (f32) ((s16) M2C_FIELD(sp28, u16 *, 8) - temp_a0)) + (f32) temp_v1_2);
                            sp3A = (u16) M2C_FIELD(sp28, s16 *, 0xA);
                        } else {
                            temp_v1_3 = (s16) M2C_FIELD(sp28, u16 *, 8);
                            temp_a0_2 = M2C_FIELD(sp28, s16 *, 4);
                            sp34 = temp_a0_2;
                            sp3A = (u16) (s32) ((((sp18[1] - (f32) temp_v1_3) * (f32) (M2C_FIELD(sp28, s16 *, 0xA) - temp_a0_2)) / (f32) ((s16) M2C_FIELD(sp28, u16 *, 2) - temp_v1_3)) + (f32) temp_a0_2);
                        }
                        temp_v1_4 = M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5) * 0xC;
                        temp_fv0 = (f32) (s16) sp30;
                        M2C_FIELD((temp_v1_4 + temp_s2), f32 *, 0x248) = temp_fv0;
                        *(&D_800BAC04 + temp_v1_4) = temp_fv0;
                        temp_v1_5 = M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5) * 0xC;
                        M2C_FIELD((temp_v1_5 + temp_s2), f32 *, 0x24C) = sp18[1];
                        *(&D_800BAC08 + temp_v1_5) = sp18[1];
                        var_fv1 = sp18[2] - (f32) sp34;
                        if (var_fv1 < 0.0f) {
                            var_fv1 = -var_fv1;
                        }
                        temp_fv0_2 = sp18[2] - (f32) (s16) sp3A;
                        if (temp_fv0_2 < 0.0f) {
                            if (var_fv1 < -temp_fv0_2) {
                                goto block_16;
                            }
                            goto block_17;
                        }
                        if (var_fv1 < temp_fv0_2) {
block_16:
                            var_fv0 = (f32) sp34 - 10.0f;
                            var_v1 = M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5) * 0xC;
                            var_v0 = temp_s2 + var_v1;
                        } else {
block_17:
                            var_fv0 = (f32) (s16) sp3A + 10.0f;
                            var_v1 = M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5) * 0xC;
                            var_v0 = temp_s2 + var_v1;
                        }
                    } else {
                        sp32 = M2C_FIELD(sp28, u16 *, 2);
                        sp38 = M2C_FIELD(sp28, u16 *, 8);
                        temp_v0_2 = (u16) M2C_FIELD(sp28, s16 *, 4);
                        sp3A = temp_v0_2;
                        sp34 = temp_v0_2;
                        if (temp_v1 & 4) {
                            temp_a0_3 = (s16) M2C_FIELD(sp28, u16 *, 2);
                            temp_v1_6 = (s16) M2C_FIELD(sp28, u16 *, 0);
                            sp30 = (u16) (s32) ((((sp18[1] - (f32) temp_a0_3) * (f32) (M2C_FIELD(sp28, s16 *, 6) - temp_v1_6)) / (f32) ((s16) M2C_FIELD(sp28, u16 *, 8) - temp_a0_3)) + (f32) temp_v1_6);
                            sp36 = (u16) M2C_FIELD(sp28, s16 *, 6);
                        } else {
                            temp_v1_7 = (s16) M2C_FIELD(sp28, u16 *, 8);
                            temp_a0_4 = (s16) M2C_FIELD(sp28, u16 *, 0);
                            sp30 = temp_a0_4;
                            sp36 = (u16) (s32) ((((sp18[1] - (f32) temp_v1_7) * (f32) (M2C_FIELD(sp28, s16 *, 6) - temp_a0_4)) / (f32) ((s16) M2C_FIELD(sp28, u16 *, 2) - temp_v1_7)) + (f32) temp_a0_4);
                        }
                        var_fv1_2 = sp18[0] - (f32) sp30;
                        if (var_fv1_2 < 0.0f) {
                            var_fv1_2 = -var_fv1_2;
                        }
                        temp_fv0_3 = sp18[0] - (f32) (s16) sp36;
                        if (temp_fv0_3 < 0.0f) {
                            if (var_fv1_2 < -temp_fv0_3) {
                                goto block_27;
                            }
                            goto block_28;
                        }
                        if (var_fv1_2 < temp_fv0_3) {
block_27:
                            var_v1_2 = M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5) * 2;
                            var_fv0_2 = (f32) sp30 - 10.0f;
                        } else {
block_28:
                            var_v1_2 = M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5) * 2;
                            var_fv0_2 = (f32) (s16) sp36 + 10.0f;
                        }
                        temp_v1_8 = var_v1_2 + M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5);
                        M2C_FIELD((temp_s2 + (temp_v1_8 * 4)), f32 *, 0x248) = var_fv0_2;
                        (&D_800BAC04)[temp_v1_8] = var_fv0_2;
                        temp_v1_9 = M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5) * 0xC;
                        M2C_FIELD((temp_s2 + temp_v1_9), f32 *, 0x24C) = sp18[1];
                        *(&D_800BAC08 + temp_v1_9) = sp18[1];
                        var_v1 = M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5) * 0xC;
                        var_v0 = var_v1 + temp_s2;
                        var_fv0 = (f32) (s16) sp34;
                    }
                    M2C_FIELD(var_v0, f32 *, 0x250) = var_fv0;
                    *(&D_800BAC0C + var_v1) = var_fv0;
                } else {
                    func_8001BCA0(sp28, sp18);
                }
                M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5) = (s16) ((u16) M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5) + 1);
            } else {
                var_s5 = 1;
                if (D_800BAC40 == 1) {
                    temp_ft0 = D_800BABC0 - D_800BABA8;
                    if (temp_ft0 < 0.0f) {
                        if (!(-temp_ft0 > 150.0f)) {

                        } else {
                            goto block_38;
                        }
                    } else if (temp_ft0 > 150.0f) {
block_38:
                        if (func_8003504C(temp_s6, temp_s6 + 0x18, &sp40) & 0xFF) {
                            M2C_FIELD(hoist_D_800BAB8B, s8 *, 0) = 1;
                            D_800BAC14 = (f32) M2C_FIELD(sp40, s16 *, 2);
                            temp_fv1 = (f32) M2C_FIELD(sp40, s16 *, 2);
                            if (!(temp_fv1 <= D_800BABA8)) {
                                var_fv0_3 = temp_fv1 - 10.0f;
                            } else {
                                var_fv0_3 = temp_fv1 + 10.0f;
                            }
                            D_800BABD8 = var_fv0_3;
                            temp_fv1_2 = M2C_FIELD(temp_s3, f32 *, 0);
                            temp_ft0_2 = (f32) M2C_FIELD(sp40, s16 *, 0);
                            var_condition_bit = temp_fv1_2 <= temp_ft0_2;
                            if (!(temp_fv1_2 <= temp_ft0_2)) {
                                if (!((f32) M2C_FIELD(sp40, s16 *, 6) <= temp_fv1_2)) {
                                    M2C_FIELD(temp_s3, f32 *, 0xBC) = temp_fv1_2;
                                    M2C_FIELD(temp_s3, f32 *, 0xF8) = temp_fv1_2;
                                    temp_fv1_3 = (f32) M2C_FIELD(sp40, s16 *, 4);
                                    if (M2C_FIELD(temp_s3, f32 *, 8) <= temp_fv1_3) {
                                        var_fv0_4 = temp_fv1_3 - 10.0f;
                                    } else {
                                        var_fv0_4 = (f32) M2C_FIELD(sp40, s16 *, 8) + 10.0f;
                                    }
                                    M2C_FIELD(temp_s3, f32 *, 0xC4) = var_fv0_4;
                                    M2C_FIELD(temp_s3, f32 *, 0x100) = var_fv0_4;
                                } else {
                                    var_condition_bit = temp_fv1_2 <= temp_ft0_2;
                                    goto block_48;
                                }
                            } else {
block_48:
                                if (var_condition_bit) {
                                    var_fv0_5 = temp_ft0_2 - 10.0f;
                                    M2C_FIELD(temp_s3, f32 *, 0xBC) = var_fv0_5;
                                    M2C_FIELD(temp_s3, f32 *, 0xF8) = var_fv0_5;
                                } else {
                                    var_fv0_5 = (f32) M2C_FIELD(sp40, s16 *, 6) + 10.0f;
                                    M2C_FIELD(temp_s3, f32 *, 0xBC) = var_fv0_5;
                                    M2C_FIELD(temp_s3, f32 *, 0xF8) = var_fv0_5;
                                }
                                D_800BABDC = D_800BAB20;
                                D_800BAC18 = D_800BAB20;
                            }
                            M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5) = (s16) ((u16) M2C_FIELD(hoist_D_800BAB8B, s16 *, 0xB5) + 1);
                        }
                    }
                    var_s5 = 1;
                }
            }
        } while ((D_800BAC40 != 3) & (var_s5 ^ 1));
    }
    *(&D_800BABC8 + (D_800BAC40 * 0xC)) = D_800BABBC;
    *(&D_800BABCC + (D_800BAC40 * 0xC)) = D_800BABC0;
    *(&D_800BABD0 + (D_800BAC40 * 0xC)) = D_800BABC4;
    D_800BAC40 = (u16) D_800BAC40 + 1;
}
