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

M2C_UNK func_80019B34(M2C_UNK, void *, void *);     /* extern */
M2C_UNK func_80025BD4(M2C_UNK *, void *, M2C_UNK, M2C_UNK *, M2C_UNK **, s32); /* extern */
extern f32 D_800BAB18;
extern f32 D_800BAB20;
extern M2C_UNK D_800BAB9C;
extern f32 D_800BABA4;
extern f32 D_800BABAC;
extern f32 D_800BABC0;
extern M2C_UNK D_800BABC8;
extern M2C_UNK D_800BABCC;
extern M2C_UNK D_800BABD0;
extern M2C_UNK D_800BAC04;
extern M2C_UNK D_800BAC08;
extern M2C_UNK D_800BAC0C;
extern s16 D_800BAC40;

void func_8001A71C(s16 arg0, void *arg1, void *arg2, M2C_UNK arg3) {
    M2C_UNK sp18[4];
    void *sp28;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 var_fv0;
    f32 var_fv0_10;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    f32 var_fv0_7;
    f32 var_fv0_8;
    f32 var_fv0_9;
    f32 var_fv1;
    f32 var_fv1_2;
    s16 *temp_a0_2;
    s16 *var_a1;
    s16 *var_v1;
    s16 *var_v1_3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1_2;
    u16 temp_a0;
    u16 temp_v1;

    temp_v1 = M2C_FIELD(arg2, u16 *, 0xC);
    if (temp_v1 & 0x80) {
        if (!(temp_v1 & 3)) {
            *((f32 *)((s8 *)&D_800BAC04 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 0);
            *((M2C_UNK *)((s8 *)&D_800BAC08 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 2) - 10.0f;
            *((M2C_UNK *)((s8 *)&D_800BAC0C + (D_800BAC40 * 0xC))) = M2C_FIELD(arg1, f32 *, 8);
            temp_fv1 = (f32) M2C_FIELD(arg2, s16 *, 0);
            if (!(temp_fv1 < D_800BAB18)) {
                var_fv0 = temp_fv1 - 10.0f;
            } else {
                var_fv0 = temp_fv1 + 10.0f;
            }
            *((M2C_UNK *)((s8 *)&D_800BABC8 + (D_800BAC40 * 0xC))) = var_fv0;
            *((M2C_UNK *)((s8 *)&D_800BABCC + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 2) - 10.0f;
            *((M2C_UNK *)((s8 *)&D_800BABD0 + (D_800BAC40 * 0xC))) = M2C_FIELD(arg1, f32 *, 8);
        }
        if ((M2C_FIELD(arg2, u16 *, 0xC) & 3) == 1) {
            *((f32 *)((s8 *)&D_800BAC04 + (D_800BAC40 * 0xC))) = M2C_FIELD(arg1, f32 *, 0);
            *((M2C_UNK *)((s8 *)&D_800BAC08 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 2) - 10.0f;
            *((M2C_UNK *)((s8 *)&D_800BAC0C + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 4);
            *((M2C_UNK *)((s8 *)&D_800BABC8 + (D_800BAC40 * 0xC))) = M2C_FIELD(arg1, f32 *, 0);
            *((M2C_UNK *)((s8 *)&D_800BABCC + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 2) - 10.0f;
            temp_fv1_2 = (f32) M2C_FIELD(arg2, s16 *, 4);
            if (!(temp_fv1_2 < D_800BAB20)) {
                var_fv0_2 = temp_fv1_2 - 10.0f;
            } else {
                var_fv0_2 = temp_fv1_2 + 10.0f;
            }
            *((M2C_UNK *)((s8 *)&D_800BABD0 + (D_800BAC40 * 0xC))) = var_fv0_2;
        }
    } else {
        if (temp_v1 & 0x800) {
            func_80025BD4(&D_800BAB9C, (D_800BAC40 * 0xC) + ((M2C_UNK *)((s8 *)&D_800BAB9C + 0x68)), arg3, sp18, &sp28, 0);
            if (M2C_FIELD(sp28, u16 *, 0xC) & 0x400) {
                func_80019B34(0, sp28, arg1);
            }
        }
        if (!(M2C_FIELD(arg2, u16 *, 0xC) & 3)) {
            var_fv1 = D_800BABAC - (f32) M2C_FIELD(arg2, s16 *, 4);
            if (var_fv1 < 0.0f) {
                var_fv1 = -var_fv1;
            }
            temp_fv0 = D_800BABAC - (f32) M2C_FIELD(arg2, s16 *, 0xA);
            if (temp_fv0 < 0.0f) {
                if (var_fv1 < -temp_fv0) {
                    goto block_25;
                }
                goto block_26;
            }
            if (var_fv1 < temp_fv0) {
block_25:
                var_v1 = &D_800BAC40 - 0x2C0;
                var_v0 = D_800BAC40 * 2;
                var_fv0_3 = (f32) M2C_FIELD(arg2, s16 *, 4) - 10.0f;
            } else {
block_26:
                var_v1 = &D_800BAC40 - 0x2C0;
                var_v0 = D_800BAC40 * 2;
                var_fv0_3 = (f32) M2C_FIELD(arg2, s16 *, 0xA) + 10.0f;
            }
            temp_v0 = (var_v0 + D_800BAC40) * 4;
            M2C_FIELD((temp_v0 + var_v1), f32 *, 0x28C) = var_fv0_3;
            *((M2C_UNK *)((s8 *)&D_800BABD0 + temp_v0)) = var_fv0_3;
            temp_fv1_3 = (f32) M2C_FIELD(arg2, s16 *, 0);
            if (temp_fv1_3 < D_800BAB18) {
                var_fv0_4 = temp_fv1_3 + 10.0f;
            } else {
                var_fv0_4 = temp_fv1_3 - 10.0f;
            }
            *((M2C_UNK *)((s8 *)&D_800BABC8 + (D_800BAC40 * 0xC))) = var_fv0_4;
            *((f32 *)((s8 *)&D_800BAC04 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 0);
            var_fv0_5 = D_800BABC0;
            temp_fv1_4 = (f32) M2C_FIELD(arg2, s16 *, 8);
            if (var_fv0_5 < temp_fv1_4) {
                var_v0_2 = D_800BAC40 * 2;
            } else {
                var_fv0_5 = temp_fv1_4 - 10.0f;
                var_v0_2 = D_800BAC40 * 2;
            }
            *((M2C_UNK *)((s8 *)&D_800BABCC + ((var_v0_2 + D_800BAC40) * 4))) = var_fv0_5;
            temp_v1_2 = D_800BAC40 * 0xC;
            *((M2C_UNK *)((s8 *)&D_800BAC08 + temp_v1_2)) = *((M2C_UNK *)((s8 *)&D_800BABCC + temp_v1_2));
        }
        temp_a0 = M2C_FIELD(arg2, u16 *, 0xC);
        if ((temp_a0 & 3) == 2) {
            if (temp_a0 & 0x100) {
                if (arg0 == 1) {
                    var_v1_2 = D_800BAC40 * 3;
                    var_fv0_6 = (f32) M2C_FIELD(arg2, s16 *, 0) - 10.0f;
                } else {
                    var_v1_2 = D_800BAC40 * 3;
                    var_fv0_6 = (f32) M2C_FIELD(arg2, s16 *, 6) + 10.0f;
                }
                temp_v1_3 = var_v1_2 * 4;
                temp_a0_2 = &D_800BAC40 - 0x2C0;
                M2C_FIELD((temp_v1_3 + temp_a0_2), f32 *, 0x284) = var_fv0_6;
                *((M2C_UNK *)((s8 *)&D_800BABC8 + temp_v1_3)) = var_fv0_6;
                *((M2C_UNK *)((s8 *)&D_800BABCC + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 2) - 10.0f;
                temp_fv0_2 = M2C_FIELD(arg1, f32 *, 8);
                temp_v0_2 = D_800BAC40 * 0xC;
                M2C_FIELD((temp_v0_2 + temp_a0_2), f32 *, 0x28C) = temp_fv0_2;
                *((M2C_UNK *)((s8 *)&D_800BABD0 + temp_v0_2)) = temp_fv0_2;
                *((M2C_UNK *)((s8 *)&D_800BAC08 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 2);
            }
            if (M2C_FIELD(arg2, u16 *, 0xC) & 0x200) {
                if (arg0 == 1) {
                    temp_fv0_3 = M2C_FIELD(arg1, f32 *, 0);
                    var_a1 = &D_800BAC40 - 0x2C0;
                    temp_v0_3 = D_800BAC40 * 0xC;
                    M2C_FIELD((temp_v0_3 + var_a1), f32 *, 0x284) = temp_fv0_3;
                    *((M2C_UNK *)((s8 *)&D_800BABC8 + temp_v0_3)) = temp_fv0_3;
                    *((M2C_UNK *)((s8 *)&D_800BABCC + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 2) - 10.0f;
                    var_v0_3 = D_800BAC40 * 2;
                    var_fv0_7 = (f32) M2C_FIELD(arg2, s16 *, 4) - 10.0f;
                } else {
                    temp_fv0_4 = M2C_FIELD(arg1, f32 *, 0);
                    var_a1 = &D_800BAC40 - 0x2C0;
                    temp_v0_4 = D_800BAC40 * 0xC;
                    M2C_FIELD((temp_v0_4 + var_a1), f32 *, 0x284) = temp_fv0_4;
                    *((M2C_UNK *)((s8 *)&D_800BABC8 + temp_v0_4)) = temp_fv0_4;
                    *((M2C_UNK *)((s8 *)&D_800BABCC + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 2) - 10.0f;
                    var_v0_3 = D_800BAC40 * 2;
                    var_fv0_7 = (f32) M2C_FIELD(arg2, s16 *, 0xA) + 10.0f;
                }
                temp_v0_5 = (var_v0_3 + D_800BAC40) * 4;
                M2C_FIELD((temp_v0_5 + var_a1), f32 *, 0x28C) = var_fv0_7;
                *((M2C_UNK *)((s8 *)&D_800BABD0 + temp_v0_5)) = var_fv0_7;
                *((M2C_UNK *)((s8 *)&D_800BAC08 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 2);
            }
            if (M2C_FIELD(arg2, u16 *, 0xC) & 0x400) {
                func_80019B34(1, arg2, arg1);
            }
        }
        if ((M2C_FIELD(arg2, u16 *, 0xC) & 3) == 1) {
            var_fv1_2 = D_800BABA4 - (f32) M2C_FIELD(arg2, s16 *, 0);
            if (var_fv1_2 < 0.0f) {
                var_fv1_2 = -var_fv1_2;
            }
            temp_fv0_5 = D_800BABA4 - (f32) M2C_FIELD(arg2, s16 *, 6);
            if (temp_fv0_5 < 0.0f) {
                if (var_fv1_2 < -temp_fv0_5) {
                    goto block_54;
                }
                goto block_55;
            }
            if (var_fv1_2 < temp_fv0_5) {
block_54:
                var_v1_3 = &D_800BAC40 - 0x2C0;
                var_v0_4 = D_800BAC40 * 2;
                var_fv0_8 = (f32) M2C_FIELD(arg2, s16 *, 0) - 10.0f;
            } else {
block_55:
                var_v1_3 = &D_800BAC40 - 0x2C0;
                var_v0_4 = D_800BAC40 * 2;
                var_fv0_8 = (f32) M2C_FIELD(arg2, s16 *, 6) + 10.0f;
            }
            temp_v0_6 = (var_v0_4 + D_800BAC40) * 4;
            M2C_FIELD((temp_v0_6 + var_v1_3), f32 *, 0x284) = var_fv0_8;
            *((M2C_UNK *)((s8 *)&D_800BABC8 + temp_v0_6)) = var_fv0_8;
            temp_fv1_5 = (f32) M2C_FIELD(arg2, s16 *, 4);
            if (temp_fv1_5 < D_800BAB20) {
                var_fv0_9 = temp_fv1_5 + 10.0f;
            } else {
                var_fv0_9 = temp_fv1_5 - 10.0f;
            }
            *((M2C_UNK *)((s8 *)&D_800BABD0 + (D_800BAC40 * 0xC))) = var_fv0_9;
            *((M2C_UNK *)((s8 *)&D_800BAC0C + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg2, s16 *, 4);
            var_fv0_10 = D_800BABC0;
            temp_fv1_6 = (f32) M2C_FIELD(arg2, s16 *, 8);
            if (var_fv0_10 < temp_fv1_6) {
                var_v0_5 = D_800BAC40 * 2;
            } else {
                var_fv0_10 = temp_fv1_6 - 10.0f;
                var_v0_5 = D_800BAC40 * 2;
            }
            *((M2C_UNK *)((s8 *)&D_800BABCC + ((var_v0_5 + D_800BAC40) * 4))) = var_fv0_10;
            temp_v1_4 = D_800BAC40 * 0xC;
            *((M2C_UNK *)((s8 *)&D_800BAC08 + temp_v1_4)) = *((M2C_UNK *)((s8 *)&D_800BABCC + temp_v1_4));
        }
    }
}
