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

#define F32AT(b, o) (*(f32 *)((u8 *)(b) + (o)))
#define S32AT(b, o) (*(s32 *)((u8 *)(b) + (o)))

M2C_UNK func_80019B34(M2C_UNK, void *, f32 *);
M2C_UNK func_8001A71C(s32, f32 *, void *, void *);
s32 func_80025BD4(void *, void *, void *, f32 *, void **, s32);
extern f32 D_800BAB18;
extern f32 D_800BAB20;
extern u8 D_800BAB9C[];
extern f32 D_800BABA4;
extern f32 D_800BABAC;
extern u8 D_800BABC8[];
extern u8 D_800BABCC[];
extern u8 D_800BABD0[];
extern u8 D_800BAC04[];
extern u8 D_800BAC08[];
extern u8 D_800BAC0C[];
extern s16 D_800BAC40;

void func_8001B1A0(s16 arg0, void *arg1) {
    s32 sp20;
    f32 sp18;
    void *sp28;
    f32 sp30;
    void *sp40;
    u8 sp4F;
    s32 sp54;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    f32 var_fv0_7;
    f32 var_fv0_8;
    f32 var_fv1;
    f32 var_fv1_2;
    s16 var_s1;
    s32 temp_v1_10;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_s4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u16 temp_a0;
    u16 temp_v1;
    void *temp_s0;
    void *temp_s2;
    void *temp_s6;

    var_s1 = 0;
    temp_s6 = D_800BAB9C + 0x68;
    temp_s0 = D_800BAB9C + 0xA4;
    temp_s2 = D_800BAB9C - 0x21C;
    sp4F = 0;
    sp54 = arg0 << 0x10;
loop_1:
    if ((func_80025BD4(D_800BAB9C, D_800BAB9C - 0x84, (M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) + temp_s6, &sp18, &sp28, 0) & 0xFF) && (var_s1 < 0xA)) {
        temp_v1 = M2C_FIELD(sp28, u16 *, 0xC);
        var_s1 += 1;
        if (temp_v1 & 0x80) {
            sp4F = 1;
            if (!(temp_v1 & 3)) {
                F32AT(D_800BAC04, D_800BAC40 * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 0);
                F32AT(D_800BAC08, D_800BAC40 * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 2) - 10.0f;
                S32AT(D_800BAC0C, D_800BAC40 * 0xC) = sp20;
                temp_fv1 = (f32) M2C_FIELD(sp28, s16 *, 0);
                if (!(temp_fv1 < M2C_FIELD(D_800BAB9C, f32 *, -0x84))) {
                    var_fv0 = temp_fv1 - 10.0f;
                } else {
                    var_fv0 = temp_fv1 + 10.0f;
                }
                F32AT(D_800BABC8, D_800BAC40 * 0xC) = var_fv0;
                F32AT(D_800BABCC, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 2) - 10.0f;
                S32AT(D_800BABD0, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = sp20;
            }
            if ((M2C_FIELD(sp28, u16 *, 0xC) & 3) == 1) {
                F32AT(D_800BAC04, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = sp18;
                F32AT(D_800BAC08, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 2) - 10.0f;
                F32AT(D_800BAC0C, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 4);
                F32AT(D_800BABC8, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = sp18;
                F32AT(D_800BABCC, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 2) - 10.0f;
                temp_fv1_2 = (f32) M2C_FIELD(sp28, s16 *, 4);
                if (!(temp_fv1_2 < M2C_FIELD(temp_s0, f32 *, -0x120))) {
                    var_fv0_2 = temp_fv1_2 - 10.0f;
                } else {
                    var_fv0_2 = temp_fv1_2 + 10.0f;
                }
                F32AT(D_800BABD0, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = var_fv0_2;
            }
        }
        if (sp4F == 0) {
            var_s4 = 1;
            if (M2C_FIELD(sp28, u16 *, 0xC) & 0x800) {
                func_80025BD4(D_800BAB9C, (M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) + temp_s6, D_800BAB9C - 0x84, &sp30, &sp40, 0);
                if (M2C_FIELD(sp40, u16 *, 0xC) & 0x400) {
                    var_s4 = 0;
                    func_80019B34(0, sp40, &sp18);
                }
            }
            if (var_s4 & !(M2C_FIELD(sp28, u16 *, 0xC) & 3)) {
                var_fv1 = D_800BABAC - (f32) M2C_FIELD(sp28, s16 *, 4);
                if (var_fv1 < 0.0f) {
                    var_fv1 = -var_fv1;
                }
                temp_fv0 = D_800BABAC - (f32) M2C_FIELD(sp28, s16 *, 0xA);
                if (temp_fv0 < 0.0f) {
                    if (var_fv1 < -temp_fv0) {
                        goto block_29;
                    }
                    goto block_30;
                }
                if (var_fv1 < temp_fv0) {
block_29:
                    var_v1 = M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 2;
                    var_fv0_3 = (f32) M2C_FIELD(sp28, s16 *, 4) - 10.0f;
                } else {
block_30:
                    var_v1 = M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 2;
                    var_fv0_3 = (f32) M2C_FIELD(sp28, s16 *, 0xA) + 10.0f;
                }
                temp_v1_2 = (var_v1 + M2C_FIELD(D_800BAB9C, s16 *, 0xA4)) * 4;
                M2C_FIELD((temp_s2 + temp_v1_2), f32 *, 0x28C) = var_fv0_3;
                F32AT(D_800BABD0, temp_v1_2) = var_fv0_3;
                temp_fv1_3 = (f32) M2C_FIELD(sp28, s16 *, 0);
                if (!(temp_fv1_3 < D_800BAB18)) {
                    var_fv0_4 = temp_fv1_3 - 10.0f;
                } else {
                    var_fv0_4 = temp_fv1_3 + 10.0f;
                }
                F32AT(D_800BABC8, D_800BAC40 * 0xC) = var_fv0_4;
                F32AT(D_800BAC04, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 0);
                temp_fv1_4 = M2C_FIELD(temp_s0, f32 *, -0x80);
                temp_fv0_2 = (f32) M2C_FIELD(sp28, s16 *, 8);
                if (!(temp_fv1_4 < temp_fv0_2)) {
                    F32AT(D_800BABCC, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = temp_fv0_2 - 10.0f;
                } else {
                    F32AT(D_800BABCC, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = temp_fv1_4;
                }
                temp_v1_3 = D_800BAC40 * 0xC;
                F32AT(D_800BAC08, temp_v1_3) = F32AT(D_800BABCC, temp_v1_3);
            }
            temp_a0 = M2C_FIELD(sp28, u16 *, 0xC);
            if ((temp_a0 & 3) == 2) {
                if (temp_a0 & 0x100) {
                    if (arg0 == 1) {
                        var_v1_2 = M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 2;
                        var_fv0_5 = (f32) M2C_FIELD(sp28, s16 *, 0) - 10.0f;
                    } else {
                        var_v1_2 = M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 2;
                        var_fv0_5 = (f32) M2C_FIELD(sp28, s16 *, 6) + 10.0f;
                    }
                    temp_v1_4 = (var_v1_2 + M2C_FIELD(D_800BAB9C, s16 *, 0xA4)) * 4;
                    M2C_FIELD((temp_s2 + temp_v1_4), f32 *, 0x284) = var_fv0_5;
                    F32AT(D_800BABC8, temp_v1_4) = var_fv0_5;
                    F32AT(D_800BABCC, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 2) - 10.0f;
                    temp_v1_5 = M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC;
                    M2C_FIELD((temp_s2 + temp_v1_5), f32 *, 0x28C) = sp20;
                    S32AT(D_800BABD0, temp_v1_5) = sp20;
                    F32AT(D_800BAC08, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 2);
                }
                if (M2C_FIELD(sp28, u16 *, 0xC) & 0x200) {
                    if (arg0 == 1) {
                        temp_v1_6 = M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC;
                        M2C_FIELD((temp_s2 + temp_v1_6), f32 *, 0x284) = sp18;
                        F32AT(D_800BABC8, temp_v1_6) = sp18;
                        F32AT(D_800BABCC, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 2) - 10.0f;
                        var_v1_3 = M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 2;
                        var_fv0_6 = (f32) M2C_FIELD(sp28, s16 *, 4) - 10.0f;
                    } else {
                        temp_v1_7 = M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC;
                        M2C_FIELD((temp_s2 + temp_v1_7), f32 *, 0x284) = sp18;
                        F32AT(D_800BABC8, temp_v1_7) = sp18;
                        F32AT(D_800BABCC, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 2) - 10.0f;
                        var_v1_3 = M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 2;
                        var_fv0_6 = (f32) M2C_FIELD(sp28, s16 *, 0xA) + 10.0f;
                    }
                    temp_v1_8 = (var_v1_3 + M2C_FIELD(D_800BAB9C, s16 *, 0xA4)) * 4;
                    M2C_FIELD((temp_s2 + temp_v1_8), f32 *, 0x28C) = var_fv0_6;
                    F32AT(D_800BABD0, temp_v1_8) = var_fv0_6;
                    F32AT(D_800BAC08, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 2);
                }
                if (M2C_FIELD(sp28, u16 *, 0xC) & 0x400) {
                    func_80019B34(1, sp28, &sp18);
                }
            }
            if (var_s4 & ((M2C_FIELD(sp28, u16 *, 0xC) & 3) == 1)) {
                var_fv1_2 = D_800BABA4 - (f32) M2C_FIELD(sp28, s16 *, 0);
                if (var_fv1_2 < 0.0f) {
                    var_fv1_2 = -var_fv1_2;
                }
                temp_fv0_3 = D_800BABA4 - (f32) M2C_FIELD(sp28, s16 *, 6);
                if (temp_fv0_3 < 0.0f) {
                    if (var_fv1_2 < -temp_fv0_3) {
                        goto block_62;
                    }
                    goto block_63;
                }
                if (var_fv1_2 < temp_fv0_3) {
block_62:
                    var_v1_4 = M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 2;
                    var_fv0_7 = (f32) M2C_FIELD(sp28, s16 *, 0) - 10.0f;
                } else {
block_63:
                    var_v1_4 = M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 2;
                    var_fv0_7 = (f32) M2C_FIELD(sp28, s16 *, 6) + 10.0f;
                }
                temp_v1_9 = (var_v1_4 + M2C_FIELD(D_800BAB9C, s16 *, 0xA4)) * 4;
                M2C_FIELD((temp_s2 + temp_v1_9), f32 *, 0x284) = var_fv0_7;
                F32AT(D_800BABC8, temp_v1_9) = var_fv0_7;
                temp_fv1_5 = (f32) M2C_FIELD(sp28, s16 *, 4);
                if (!(temp_fv1_5 < D_800BAB20)) {
                    var_fv0_8 = temp_fv1_5 - 10.0f;
                } else {
                    var_fv0_8 = temp_fv1_5 + 10.0f;
                }
                F32AT(D_800BABD0, D_800BAC40 * 0xC) = var_fv0_8;
                F32AT(D_800BAC0C, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = (f32) M2C_FIELD(sp28, s16 *, 4);
                temp_fv1_6 = M2C_FIELD(temp_s0, f32 *, -0x80);
                temp_fv0_4 = (f32) M2C_FIELD(sp28, s16 *, 8);
                if (!(temp_fv1_6 < temp_fv0_4)) {
                    F32AT(D_800BABCC, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = temp_fv0_4 - 10.0f;
                } else {
                    F32AT(D_800BABCC, M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) = temp_fv1_6;
                }
                temp_v1_10 = D_800BAC40 * 0xC;
                F32AT(D_800BAC08, temp_v1_10) = F32AT(D_800BABCC, temp_v1_10);
            }
        }
loop_75:
        if ((func_80025BD4(D_800BAB9C, arg1, (M2C_FIELD(D_800BAB9C, s16 *, 0xA4) * 0xC) + temp_s6, &sp18, &sp28, 0) & 0xFF) && (var_s1 < 0xA)) {
            var_s1 += 1;
            func_8001A71C(sp54 >> 0x10, &sp18, sp28, arg1);
            goto loop_75;
        }
        goto loop_1;
    }
}
