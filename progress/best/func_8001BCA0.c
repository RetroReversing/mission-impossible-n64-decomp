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

M2C_UNK func_80019B34(); /* extern */
s16 func_8001A038();                                /* extern */
M2C_UNK func_8001B1A0(s32, f32 *);                  /* extern */
s32 func_80025BD4(s16 *, s16 *, void *, M2C_UNK *, M2C_UNK **, s32); /* extern */
extern f32 D_800BAB34;
extern void *D_800BAB7C;
extern s8 D_800BAB8B;
extern s16 D_800BAB9C;
extern f32 D_800BABC0;
extern M2C_UNK D_800BABC8;
extern M2C_UNK D_800BABCC;
extern M2C_UNK D_800BABD0;
extern M2C_UNK D_800BAC04;
extern M2C_UNK D_800BAC08;
extern M2C_UNK D_800BAC0C;
extern s16 D_800BAC40;

void func_8001BCA0(void *arg0, void *arg1) {
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    M2C_UNK sp28;
    M2C_UNK sp38;
    void *sp48;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 var_fv0;
    f32 var_fv0_10;
    f32 var_fv0_11;
    f32 var_fv0_12;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    f32 var_fv0_7;
    f32 var_fv0_8;
    f32 var_fv0_9;
    s16 *temp_a0_2;
    s16 *temp_s1;
    s16 *temp_s2;
    s16 *var_a1;
    s16 var_s4;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 var_a0;
    s32 var_s0;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u16 temp_a0;
    u16 temp_v1;

    temp_s1 = &D_800BAC40 - 0x2C0;
    temp_v0 = D_800BAC40 * 0xC;
    M2C_FIELD((temp_v0 + temp_s1), f32 *, 0x288) = (f32) D_800BABC0;
    *((M2C_UNK *)((s8 *)&D_800BABCC + temp_v0)) = D_800BABC0;
    temp_v0_2 = (D_800BAC40 - 1) * 0xC;
    sp18 = *((M2C_UNK *)((s8 *)&D_800BAC04 + temp_v0_2));
    sp1C = *((M2C_UNK *)((s8 *)&D_800BAC08 + temp_v0_2));
    var_s5 = 0;
    sp20 = *((M2C_UNK *)((s8 *)&D_800BAC0C + temp_v0_2));
    var_s4 = 0;
    if (!(M2C_FIELD(arg0, u16 *, 0xC) & 0x400)) {
        var_s4 = func_8001A038();
    }
    if (var_s4 == 3) {
        D_800BAB8B = 1;
        temp_fv0 = (f32) M2C_FIELD(arg0, s16 *, 8) + D_800BAB34;
        temp_v0_3 = D_800BAC40 * 0xC;
        M2C_FIELD((temp_v0_3 + temp_s1), f32 *, 0x24C) = temp_fv0;
        *((M2C_UNK *)((s8 *)&D_800BAC08 + temp_v0_3)) = temp_fv0;
        if (!(M2C_FIELD(arg0, u16 *, 0xC) & 3)) {
            *((M2C_UNK *)((s8 *)&D_800BAC04 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 0);
            temp_fv1 = (f32) M2C_FIELD(arg0, s16 *, 0);
            if (temp_fv1 < M2C_FIELD(D_800BAB7C, f32 *, 0x18)) {
              f32 var_fv0_1;
                var_fv0_1 = temp_fv1 + 10.0f;
              *((M2C_UNK *)((s8 *)&D_800BABC8 + (D_800BAC40 * 0xC))) = var_fv0_1;
            } else {
              f32 var_fv0_2_;
                var_fv0_2_ = temp_fv1 - 10.0f;
              *((M2C_UNK *)((s8 *)&D_800BABC8 + (D_800BAC40 * 0xC))) = var_fv0_2_;
            }
            
            temp_fv0_2 = M2C_FIELD(arg1, f32 *, 8);
            temp_v0_4 = D_800BAC40 * 0xC;
            M2C_FIELD((temp_v0_4 + (&D_800BAC40 - 0x2C0)), f32 *, 0x250) = temp_fv0_2;
            *((M2C_UNK *)((s8 *)&D_800BAC0C + temp_v0_4)) = temp_fv0_2;
            return;
        }
        temp_fv0_3 = M2C_FIELD(arg1, f32 *, 0);
        temp_v0_5 = D_800BAC40 * 0xC;
        M2C_FIELD((temp_v0_5 + temp_s1), f32 *, 0x248) = temp_fv0_3;
        *((M2C_UNK *)((s8 *)&D_800BAC04 + temp_v0_5)) = temp_fv0_3;
        temp_fv1_2 = (f32) M2C_FIELD(arg0, s16 *, 4);
        if (temp_fv1_2 < M2C_FIELD(D_800BAB7C, f32 *, 0x20)) {
            var_fv0_2 = temp_fv1_2 + 10.0f;
        } else {
            var_fv0_2 = temp_fv1_2 - 10.0f;
        }
        *((M2C_UNK *)((s8 *)&D_800BABD0 + (D_800BAC40 * 0xC))) = var_fv0_2;
        *((M2C_UNK *)((s8 *)&D_800BAC0C + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 4);
        return;
    }
    temp_v1 = M2C_FIELD(arg0, u16 *, 0xC);
    if (temp_v1 & 0x80) {
        var_s5 = 1;
        if (!(temp_v1 & 3)) {
            *((M2C_UNK *)((s8 *)&D_800BAC04 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 0);
            *((M2C_UNK *)((s8 *)&D_800BAC08 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 2) - 10.0f;
            *((M2C_UNK *)((s8 *)&D_800BAC0C + (D_800BAC40 * 0xC))) = M2C_FIELD(arg1, f32 *, 8);
            temp_fv1_3 = (f32) M2C_FIELD(arg0, s16 *, 0);
            if (!(temp_fv1_3 < sp18)) {
                var_fv0_3 = temp_fv1_3 - 10.0f;
            } else {
                var_fv0_3 = temp_fv1_3 + 10.0f;
            }
            *((M2C_UNK *)((s8 *)&D_800BABC8 + (D_800BAC40 * 0xC))) = var_fv0_3;
            *((M2C_UNK *)((s8 *)&D_800BABCC + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 2) - 10.0f;
            *((M2C_UNK *)((s8 *)&D_800BABD0 + (D_800BAC40 * 0xC))) = M2C_FIELD(arg1, f32 *, 8);
        }
        if ((M2C_FIELD(arg0, u16 *, 0xC) & 3) == 1) {
            *((M2C_UNK *)((s8 *)&D_800BAC04 + (D_800BAC40 * 0xC))) = M2C_FIELD(arg1, f32 *, 0);
            *((M2C_UNK *)((s8 *)&D_800BAC08 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 2) - 10.0f;
            *((M2C_UNK *)((s8 *)&D_800BAC0C + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 4);
            *((M2C_UNK *)((s8 *)&D_800BABC8 + (D_800BAC40 * 0xC))) = M2C_FIELD(arg1, f32 *, 0);
            *((M2C_UNK *)((s8 *)&D_800BABCC + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 2) - 10.0f;
            temp_fv1_4 = (f32) M2C_FIELD(arg0, s16 *, 4);
            if (!(temp_fv1_4 < sp20)) {
                var_fv0_4 = temp_fv1_4 - 10.0f;
            } else {
                var_fv0_4 = temp_fv1_4 + 10.0f;
            }
            *((M2C_UNK *)((s8 *)&D_800BABD0 + (D_800BAC40 * 0xC))) = var_fv0_4;
        }
        var_v0 = 1 & 0xFF;
        if (D_800BAC40 >= 2) {
            temp_s2 = &D_800BAC40 - 0xA4;
            temp_v0_6 = D_800BAC40 * 0xC;
            var_v0 = 1 & 0xFF;
            if (!(func_80025BD4(temp_s2, temp_v0_6 + (&D_800BAC40 - 0x78), temp_v0_6 + (&D_800BAC40 - 0x90), &sp28, &arg0, 1) & 0xFF)) {
                var_v0 = 1 & 0xFF;
                if (!(func_80025BD4(temp_s2, &D_800BAC40 - 0x128, (D_800BAC40 * 0xC) + (&D_800BAC40 - 0x3C), &sp28, &arg0, 0) & 0xFF)) {
                    *((M2C_UNK *)((s8 *)&D_800BAC04 + ((D_800BAC40 - 1) * 0xC))) = *((M2C_UNK *)((s8 *)&D_800BAC04 + (D_800BAC40 * 0xC)));
                    *((M2C_UNK *)((s8 *)&D_800BAC08 + ((D_800BAC40 - 1) * 0xC))) = *((M2C_UNK *)((s8 *)&D_800BAC08 + (D_800BAC40 * 0xC)));
                    *((M2C_UNK *)((s8 *)&D_800BAC0C + ((D_800BAC40 - 1) * 0xC))) = *((M2C_UNK *)((s8 *)&D_800BAC0C + (D_800BAC40 * 0xC)));
                    *((M2C_UNK *)((s8 *)&D_800BABC8 + ((D_800BAC40 - 1) * 0xC))) = *((M2C_UNK *)((s8 *)&D_800BABC8 + (D_800BAC40 * 0xC)));
                    *((M2C_UNK *)((s8 *)&D_800BABCC + ((D_800BAC40 - 1) * 0xC))) = *((M2C_UNK *)((s8 *)&D_800BABCC + (D_800BAC40 * 0xC)));
                    *((M2C_UNK *)((s8 *)&D_800BABD0 + ((D_800BAC40 - 1) * 0xC))) = *((M2C_UNK *)((s8 *)&D_800BABD0 + (D_800BAC40 * 0xC)));
                    D_800BAC40 = (u16) D_800BAC40 - 1;
                    goto block_31;
                }
            }
        }
    } else {
block_31:
        var_v0 = var_s5 & 0xFF;
    }
    var_a0 = var_s4 << 0x10;
    if (var_v0 == 0) {
        temp_a0 = M2C_FIELD(arg0, u16 *, 0xC);
        var_s0 = 1;
        if ((temp_a0 & 3) == 2) {
            if (temp_a0 & 0x100) {
                if (var_s4 == 1) {
                    var_v1 = D_800BAC40 * 3;
                    var_fv0_5 = (f32) M2C_FIELD(arg0, s16 *, 0) - 10.0f;
                } else {
                    var_v1 = D_800BAC40 * 3;
                    var_fv0_5 = (f32) M2C_FIELD(arg0, s16 *, 6) + 10.0f;
                }
                temp_v1_2 = var_v1 * 4;
                temp_a0_2 = &D_800BAC40 - 0x2C0;
                M2C_FIELD((temp_v1_2 + temp_a0_2), f32 *, 0x284) = var_fv0_5;
                *((M2C_UNK *)((s8 *)&D_800BABC8 + temp_v1_2)) = var_fv0_5;
                *((M2C_UNK *)((s8 *)&D_800BABCC + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 2) - 10.0f;
                temp_fv0_4 = M2C_FIELD(arg1, f32 *, 8);
                temp_v0_7 = D_800BAC40 * 0xC;
                M2C_FIELD((temp_v0_7 + temp_a0_2), f32 *, 0x28C) = temp_fv0_4;
                *((M2C_UNK *)((s8 *)&D_800BABD0 + temp_v0_7)) = temp_fv0_4;
                *((M2C_UNK *)((s8 *)&D_800BAC08 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 2);
            }
            if (M2C_FIELD(arg0, u16 *, 0xC) & 0x200) {
                if (var_s4 == 1) {
                    temp_fv0_5 = M2C_FIELD(arg1, f32 *, 0);
                    var_a1 = &D_800BAC40 - 0x2C0;
                    temp_v0_8 = D_800BAC40 * 0xC;
                    M2C_FIELD((temp_v0_8 + var_a1), f32 *, 0x284) = temp_fv0_5;
                    *((M2C_UNK *)((s8 *)&D_800BABC8 + temp_v0_8)) = temp_fv0_5;
                    *((M2C_UNK *)((s8 *)&D_800BABCC + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 2) - 10.0f;
                    var_v0_2 = D_800BAC40 * 2;
                    var_fv0_6 = (f32) M2C_FIELD(arg0, s16 *, 4) - 10.0f;
                } else {
                    temp_fv0_6 = M2C_FIELD(arg1, f32 *, 0);
                    var_a1 = &D_800BAC40 - 0x2C0;
                    temp_v0_9 = D_800BAC40 * 0xC;
                    M2C_FIELD((temp_v0_9 + var_a1), f32 *, 0x284) = temp_fv0_6;
                    *((M2C_UNK *)((s8 *)&D_800BABC8 + temp_v0_9)) = temp_fv0_6;
                    *((M2C_UNK *)((s8 *)&D_800BABCC + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 2) - 10.0f;
                    var_v0_2 = D_800BAC40 * 2;
                    var_fv0_6 = (f32) M2C_FIELD(arg0, s16 *, 0xA) + 10.0f;
                }
                temp_v0_10 = (var_v0_2 + D_800BAC40) * 4;
                M2C_FIELD((temp_v0_10 + var_a1), f32 *, 0x28C) = var_fv0_6;
                *((M2C_UNK *)((s8 *)&D_800BABD0 + temp_v0_10)) = var_fv0_6;
                *((M2C_UNK *)((s8 *)&D_800BAC08 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 2);
            }
            if (M2C_FIELD(arg0, u16 *, 0xC) & 0x400) {
                func_80019B34(1, arg0, arg1, arg0);
            }
        }
        if (M2C_FIELD(arg0, u16 *, 0xC) & 0x800) {
            func_80025BD4(&D_800BAB9C, &D_800BAB9C + 0x20, (D_800BAC40 * 0xC) + (&D_800BAB9C + 0x5C), &sp38, &sp48, 0);
            if (M2C_FIELD(sp48, u16 *, 0xC) & 0x400) {
                var_s0 = 0;
                func_80019B34(0, sp48, arg1);
            }
        }
        if (var_s0 & !(M2C_FIELD(arg0, u16 *, 0xC) & 3)) {
            temp_fv1_5 = (f32) M2C_FIELD(arg0, s16 *, 0);
            if (temp_fv1_5 < sp18) {
                var_fv0_7 = temp_fv1_5 + 10.0f;
            } else {
                var_fv0_7 = temp_fv1_5 - 10.0f;
            }
            *((M2C_UNK *)((s8 *)&D_800BABC8 + (D_800BAC40 * 0xC))) = var_fv0_7;
            *((M2C_UNK *)((s8 *)&D_800BAC04 + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 0);
            if (var_s4 == 1) {
                var_v1_2 = D_800BAC40 * 3;
                var_fv0_8 = (f32) M2C_FIELD(arg0, s16 *, 4) - 10.0f;
            } else {
                var_v1_2 = D_800BAC40 * 3;
                var_fv0_8 = (f32) M2C_FIELD(arg0, s16 *, 0xA) + 10.0f;
            }
            temp_v1_3 = var_v1_2 * 4;
            M2C_FIELD((temp_v1_3 + (&D_800BAC40 - 0x2C0)), f32 *, 0x28C) = var_fv0_8;
            *((M2C_UNK *)((s8 *)&D_800BABD0 + temp_v1_3)) = var_fv0_8;
            var_fv0_9 = D_800BABC0;
            temp_fv1_6 = (f32) M2C_FIELD(arg0, s16 *, 8);
            if (var_fv0_9 < temp_fv1_6) {
                var_v0_3 = D_800BAC40 * 2;
            } else {
                var_fv0_9 = temp_fv1_6 - 10.0f;
                var_v0_3 = D_800BAC40 * 2;
            }
            *((M2C_UNK *)((s8 *)&D_800BABCC + ((var_v0_3 + D_800BAC40) * 4))) = var_fv0_9;
            temp_v1_4 = D_800BAC40 * 0xC;
            *((M2C_UNK *)((s8 *)&D_800BAC08 + temp_v1_4)) = *((M2C_UNK *)((s8 *)&D_800BABCC + temp_v1_4));
        }
        var_a0 = var_s4 << 0x10;
        if (var_s0 & ((M2C_FIELD(arg0, u16 *, 0xC) & 3) == 1)) {
            temp_fv1_7 = (f32) M2C_FIELD(arg0, s16 *, 4);
            if (temp_fv1_7 < sp20) {
                var_fv0_10 = temp_fv1_7 + 10.0f;
            } else {
                var_fv0_10 = temp_fv1_7 - 10.0f;
            }
            *((M2C_UNK *)((s8 *)&D_800BABD0 + (D_800BAC40 * 0xC))) = var_fv0_10;
            *((M2C_UNK *)((s8 *)&D_800BAC0C + (D_800BAC40 * 0xC))) = (f32) M2C_FIELD(arg0, s16 *, 4);
            if (var_s4 == 1) {
                var_v1_3 = D_800BAC40 * 3;
                var_fv0_11 = (f32) M2C_FIELD(arg0, s16 *, 0) - 10.0f;
            } else {
                var_v1_3 = D_800BAC40 * 3;
                var_fv0_11 = (f32) M2C_FIELD(arg0, s16 *, 6) + 10.0f;
            }
            temp_v1_5 = var_v1_3 * 4;
            M2C_FIELD((temp_v1_5 + (&D_800BAC40 - 0x2C0)), f32 *, 0x284) = var_fv0_11;
            *((M2C_UNK *)((s8 *)&D_800BABC8 + temp_v1_5)) = var_fv0_11;
            var_fv0_12 = D_800BABC0;
            temp_fv1_8 = (f32) M2C_FIELD(arg0, s16 *, 8);
            if (var_fv0_12 < temp_fv1_8) {
                var_v0_4 = D_800BAC40 * 2;
            } else {
                var_fv0_12 = temp_fv1_8 - 10.0f;
                var_v0_4 = D_800BAC40 * 2;
            }
            *((M2C_UNK *)((s8 *)&D_800BABCC + ((var_v0_4 + D_800BAC40) * 4))) = var_fv0_12;
            temp_v1_6 = D_800BAC40 * 0xC;
            *((M2C_UNK *)((s8 *)&D_800BAC08 + temp_v1_6)) = *((M2C_UNK *)((s8 *)&D_800BABCC + temp_v1_6));
            var_a0 = var_s4 << 0x10;
        }
    }
    func_8001B1A0(var_a0 >> 0x10, &sp18);
}
