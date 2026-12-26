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

s32 func_8006C364(void); /* matched callee */
s32 func_80082E90(void); /* matched callee */
M2C_UNK func_80029B64(s16 *, M2C_UNK, f32, s16, s32, s32); /* extern */
void *func_80030490(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK, s32, f32, s32, s32, s32); /* extern */
extern s32 D_80000300;
extern s32 D_80093D00;
extern void *D_80093D04;

s16 func_80039CC0(void *arg0, s16 arg1, s8 arg2, s8 arg3, u16 arg4, u16 arg5) {
    s16 sp28;
    s16 sp30[3];
    u16 sp38;
    M2C_UNK sp40;
    s16 sp42[2];
    s16 temp_a0;
    s16 temp_v0;
    s16 var_t0;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1_2;
    s32 var_v0_3;
    s32 var_v1_3;
    short var_v0;
    u32 temp_v0_2;
    u32 var_v0_2;
    void *var_s0_2;
    void *var_s1;
    void *var_v1;
    void *var_v1_2;

    var_t0 = 0;
    if (D_80093D00 > 0) {
        var_v1 = D_80093D04;
loop_2:
        if ((M2C_FIELD(var_v1, s8 *, 0x29) != 0) && (M2C_FIELD(var_v1, u8 *, 0x1D) != 0x28)) {
            var_t0 += 1;
            var_v1 += 0x2C;
            if (var_t0 < D_80093D00) {
                goto loop_2;
            }
        }
    }
    if (var_t0 == D_80093D00) {
        var_s1 = NULL;
    } else {
        sp28 = var_t0;
        var_s1 = D_80093D04 + (var_t0 * 0x2C);
    }
    if ((s16) arg5 == 0x32) {
        sp30[0] = (s16) (s32) M2C_FIELD(arg0, f32 *, 0x18);
        sp30[1] = (s16) (s32) M2C_FIELD(arg0, f32 *, 0x1C);
        sp30[2] = (s16) (s32) M2C_FIELD(arg0, f32 *, 0x20);
        var_s1_2 = (func_80082E90() % 10) + 3;
        if (var_s1_2 >= 0xB) {
            var_s1_2 = 0xA;
        }
        var_s0 = 0;
        if (var_s1_2 > 0) {
            do {
                var_s0 += 1;
                func_80029B64(sp30, 0xBF800000, (f32) (s16) (arg1 / 40), (s16) (arg1 / 10), 0xA, 0x80);
            } while (var_s0 < var_s1_2);
            return -1;
        }
        goto block_16;
    }
    if (var_s1 == NULL) {
        goto block_16;
    }
    M2C_FIELD(var_s1, s8 *, 0x1D) = (s8) arg5;
    M2C_FIELD(var_s1, s8 *, 0x29) = 1;
    if ((s16) arg5 == 0x1E) {
        M2C_FIELD(var_s1, s32 *, 0x14) = (s32) arg1;
        M2C_FIELD(var_s1, M2C_UNK **, 0x18) = arg0;
        return sp28;
    }
    M2C_FIELD(var_s1, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(var_s1, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 8);
    M2C_FIELD(var_s1, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(var_s1, u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0xA);
    M2C_FIELD(var_s1, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 6);
    M2C_FIELD(var_s1, s32 *, 0x14) = (s32) arg1;
    M2C_FIELD(var_s1, s16 *, 0x20) = 0;
    M2C_FIELD(var_s1, s16 *, 0x22) = 0;
    M2C_FIELD(var_s1, s8 *, 0x26) = 1;
    M2C_FIELD(var_s1, s8 *, 0x1C) = 0;
    M2C_FIELD(var_s1, u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 0xC);
    if ((s16) arg5 == 0x28) {
        goto block_20;
    }
    if ((s16) arg5 != 0x21) {
        if ((((s16) arg5 == 0x2D) | ((s16) arg5 == 0x1F)) != 0) {
            M2C_FIELD(var_s1, s16 *, 0x24) = 1;
            var_v0 = 0xFF;
            M2C_FIELD(var_s1, s8 *, 0xC) = 0xFF;
            goto block_33;
        }
        if ((s16) arg5 != 0x20) {
            if ((s16) arg5 == 0x23) {
                M2C_FIELD(var_s1, s16 *, 0x24) = 1;
                M2C_FIELD(var_s1, s8 *, 0xC) = 0xDB;
                M2C_FIELD(var_s1, s8 *, 0xD) = 0xDB;
                goto block_21;
            }
            if ((s16) arg5 == 0x22) {
                M2C_FIELD(var_s1, s16 *, 0x24) = 1;
                var_v0 = 0xFF;
                M2C_FIELD(var_s1, s8 *, 0xC) = 0;
block_33:
                M2C_FIELD(var_s1, s8 *, 0xD) = 0xFF;
                goto block_34;
            }
            if ((((s16) arg5 == 0xF) | ((s16) arg5 == 0x14)) != 0) {
                M2C_FIELD(var_s1, s16 *, 0x24) = 1;
                M2C_FIELD(var_s1, s8 *, 0xC) = 0xFF;
                M2C_FIELD(var_s1, s8 *, 0xD) = 0;
                M2C_FIELD(var_s1, s8 *, 0xE) = 0;
                M2C_FIELD(var_s1, s8 *, 0x27) = arg3;
                M2C_FIELD(var_s1, s8 *, 0x28) = arg3;
                M2C_FIELD(var_s1, s8 *, 0x26) = (s8) (arg4 - 1);
            } else {
                M2C_FIELD(var_s1, s16 *, 0x24) = 0;
                M2C_FIELD(var_s1, s8 *, 0xC) = 0;
                M2C_FIELD(var_s1, s8 *, 0xD) = 0;
                M2C_FIELD(var_s1, s8 *, 0xE) = 0;
                M2C_FIELD(var_s1, s8 *, 0x27) = arg3;
                M2C_FIELD(var_s1, s8 *, 0x28) = 1;
            }
        } else {
            M2C_FIELD(var_s1, s16 *, 0x24) = 1;
            M2C_FIELD(var_s1, s8 *, 0xC) = 7;
            M2C_FIELD(var_s1, s8 *, 0xD) = 0x29;
            var_v0 = 0xF9;
block_34:
            M2C_FIELD(var_s1, s8 *, 0xE) = var_v0;
            goto block_35;
        }
    } else {
block_20:
        M2C_FIELD(var_s1, s16 *, 0x24) = 1;
        M2C_FIELD(var_s1, s8 *, 0xC) = 0xFF;
        M2C_FIELD(var_s1, s8 *, 0xD) = 0;
block_21:
        M2C_FIELD(var_s1, s8 *, 0xE) = 0;
block_35:
        M2C_FIELD(var_s1, s8 *, 0x27) = arg2;
        M2C_FIELD(var_s1, s8 *, 0x28) = arg3;
        M2C_FIELD(var_s1, s8 *, 0x26) = 0;
        M2C_FIELD(var_s1, s16 *, 0x24) = 2;
    }
    M2C_FIELD(var_s1, s32 *, 0x10) = func_8006C364();
    if ((u32) (arg5 - 0xA) < 2U) {
        M2C_FIELD(var_s1, s8 *, 0x1D) = 0xA;
        var_a0 = 0;
        if (D_80093D00 > 0) {
            var_v1_2 = D_80093D04;
loop_42:
            if ((M2C_FIELD(var_v1_2, s8 *, 0x29) != 0) && (M2C_FIELD(var_v1_2, u8 *, 0x1D) != 0x28)) {
                var_a0 += 1;
                var_v1_2 += 0x2C;
                if (var_a0 < D_80093D00) {
                    goto loop_42;
                }
            }
        }
        if (var_a0 == D_80093D00) {
            var_s0_2 = NULL;
        } else {
            sp38 = (u16) var_a0;
            var_s0_2 = D_80093D04 + (var_a0 * 0x2C);
        }
        if (var_s0_2 == NULL) {
            M2C_FIELD(var_s1, s8 *, 0x29) = 0;
block_16:
            return -1;
        }
        M2C_FIELD(var_s1, s8 *, 0x1E) = (s8) sp38;
        M2C_FIELD(var_s0_2, s8 *, 0x1D) = 0xA;
        M2C_FIELD(var_s0_2, u16 *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_s1, u16 *, 0));
        M2C_FIELD(var_s0_2, s16 *, 4) = (s16) M2C_FIELD(var_s1, u16 *, 4);
        M2C_FIELD(var_s0_2, u16 *, 6) = M2C_UNALIGNED32(M2C_FIELD(var_s1, u16 *, 6));
        M2C_FIELD(var_s0_2, s16 *, 0xA) = (s16) M2C_FIELD(var_s1, u16 *, 0xA);
        if ((s16) M2C_FIELD(var_s1, u16 *, 0) == (s16) M2C_FIELD(var_s1, u16 *, 6)) {
            M2C_FIELD(var_s0_2, u16 *, 0) = (u16) (M2C_FIELD(var_s0_2, u16 *, 0) - 0xA);
            M2C_FIELD(var_s0_2, u16 *, 6) = (u16) (M2C_FIELD(var_s0_2, u16 *, 6) - 0xA);
        } else {
            M2C_FIELD(var_s0_2, s16 *, 4) = (s16) ((u16) M2C_FIELD(var_s0_2, s16 *, 4) - 0xA);
            M2C_FIELD(var_s0_2, s16 *, 0xA) = (s16) ((u16) M2C_FIELD(var_s0_2, s16 *, 0xA) - 0xA);
        }
        M2C_FIELD(var_s0_2, s32 *, 0x14) = (s32) (s16) arg2;
        M2C_FIELD(var_s0_2, s8 *, 0x28) = -1;
        M2C_FIELD(var_s0_2, s16 *, 0x24) = 0;
        M2C_FIELD(var_s0_2, s16 *, 0x20) = 0;
        M2C_FIELD(var_s0_2, s16 *, 0x22) = 0;
        M2C_FIELD(var_s0_2, s8 *, 0x26) = 0;
        M2C_FIELD(var_s0_2, s8 *, 0x1C) = 0;
        M2C_FIELD(var_s0_2, s8 *, 0x27) = (s8) arg4;
        M2C_FIELD(var_s0_2, s8 *, 0xC) = 0;
        M2C_FIELD(var_s0_2, s8 *, 0xD) = 0;
        M2C_FIELD(var_s0_2, s8 *, 0xE) = 0;
        M2C_FIELD(var_s0_2, s8 *, 0x29) = 1;
        M2C_FIELD(var_s0_2, s32 *, 0x10) = func_8006C364();
        goto block_54;
    }
block_54:
    if ((s16) arg5 == 0x14) {
        if ((s16) arg2 == -2) {
            M2C_FIELD(var_s1, s8 *, 0x1C) = 0;
            M2C_FIELD(var_s1, s16 *, 0x20) = 0;
            M2C_FIELD(var_s1, s8 *, 0x26) = (s8) M2C_FIELD(var_s1, u16 *, 6);
            sp40 = M2C_UNALIGNED32(M2C_FIELD(var_s1, u16 *, 0));
            sp42[1] = (s16) M2C_FIELD(var_s1, u16 *, 4);
            temp_a0 = (s16) M2C_FIELD(var_s1, u16 *, 2);
            temp_v0 = (s16) M2C_FIELD(var_s1, u16 *, 8);
            var_v1_3 = temp_a0 - temp_v0;
            var_v0_2 = temp_v0 - temp_a0;
            if (var_v1_3 >= 0) {
                var_v0_2 = (u32) var_v1_3 >> 0x1F;
            } else {
                var_v1_3 = (s32) (var_v0_2 >> 0x1F);
            }
            sp42[0] = temp_a0 + ((s32) (var_v0_2 + var_v1_3) >> 1);
            sp42[1] = (u16) sp42[1] + 0x32;
            M2C_FIELD(var_s1, M2C_UNK **, 0x18) = NULL;
        } else {
            M2C_FIELD(var_s1, s8 *, 0x26) = (s8) M2C_FIELD(var_s1, u16 *, 6);
            M2C_FIELD(var_s1, s8 *, 0x1C) = 0;
            if (D_80000300 != 0) {
                var_v0_3 = (s16) arg3 * 6;
            } else {
                var_v0_3 = (s16) arg3 * 5;
            }
            M2C_FIELD(var_s1, s16 *, 0x20) = (f32) ((f32) ((s16) M2C_FIELD(var_s1, u16 *, 6) - (s16) M2C_FIELD(var_s1, u16 *, 0)) / (f32) var_v0_3);
            sp40 = M2C_UNALIGNED32(M2C_FIELD(var_s1, u16 *, 0));
            sp42[1] = (s16) M2C_FIELD(var_s1, u16 *, 4);
            temp_v0_2 = (s16) M2C_FIELD(var_s1, u16 *, 2) + (s16) M2C_FIELD(var_s1, u16 *, 8);
            sp42[0] = (s16) ((s32) (temp_v0_2 + (temp_v0_2 >> 0x1F)) >> 1);
            sp42[1] = (u16) sp42[1] + 5;
            M2C_FIELD(var_s1, M2C_UNK **, 0x18) = func_80030490(0xDF, 0xEC, &sp40, 0, 0xFF, 200.0f, 0, 0x7D00, 0xA);
        }
    }
    return sp28;
}
