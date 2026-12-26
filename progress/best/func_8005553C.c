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

void func_800638FC(s16, s16, s16); /* matched callee */
void func_8006C9A0(s8, s8, s8); /* matched callee */
void func_8006C9BC(s8); /* matched callee */
void func_8006C9C8(s8, s8, s8, s8); /* matched callee */
M2C_UNK func_80052728(s32, M2C_UNK);                /* extern */
M2C_UNK func_80063A10(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_8006DB84(s32, M2C_UNK, s16, s8 *, s32); /* extern */
extern s8 D_8008AF20;
extern s8 *D_8009C770;

void func_8005553C(s32 arg0, s8 arg1, s8 arg2) {
    s16 temp_s0;
    s16 var_s2;
    s32 temp_a2;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_s4;
    s8 *var_s1;
    s8 temp_v0;
    s8 temp_v0_2;
    s8 temp_v0_3;
    s8 var_a0_2;
    s8 var_a0_4;
    s8 var_a1;
    s8 var_a1_2;
    s8 var_a2;
    s8 var_a2_2;

    var_s1 = D_8009C770;
    func_8006C9C8(0, 0, 0, 1);
    var_s2 = 0;
    var_s4 = 0xC;
    if (arg1 >= 0xA) {
        var_s4 = 0xA;
    }
    func_80052728(arg0, 0x157);
    func_8006C9BC(-1);
    temp_s0 = (((s8) -arg1 / 2) * 0xA) + 0x7C;
    if (D_8008AF20 != 1) {
        if ((s32) D_8008AF20 >= 2) {
            var_a0 = 4;
            if (D_8008AF20 != 2) {
                var_a0 = 0;
            }
        } else {
            var_a0 = 1;
            if (D_8008AF20 != 0) {
                var_a0 = 0;
            }
        }
    } else {
        var_a0 = 2;
    }
    temp_v0 = *var_s1;
    if (var_a0 & temp_v0) {
        if (temp_v0 & 0x10) {
            func_800638FC(0x3A, 0x2B, (s16) (temp_s0 - 7));
            func_80063A10(arg0, 0x3A, 0xFF);
            var_a0_2 = 0x58;
            var_a1 = 0x58;
            var_a2 = 0x58;
        } else if (temp_v0 & 0x20) {
            func_800638FC(0x13, 0x2B, (s16) (temp_s0 - 7));
            func_80063A10(arg0, 0x13, 0xFF);
            var_a0_2 = 0xB4;
            var_a1 = 0xB4;
            var_a2 = -1;
        } else {
            func_800638FC(0x9C, 0x2B, (s16) ((temp_s0 + (0 * var_s4)) - 7));
            func_80063A10(arg0, 0x9C, 0xFF);
            var_a0_2 = 0x54;
            if ((arg2 << 0x18) == 0) {
                var_a0_2 = -1;
                var_a1 = -1;
                var_a2 = -1;
            } else {
                var_a1 = 0x74;
                var_a2 = -2;
            }
        }
        var_s2 = 1;
        func_8006C9A0(var_a0_2, var_a1, var_a2);
        func_8006DB84(arg0, 0x3A, temp_s0, var_s1 + 1, 1);
    }
loop_21:
    if (M2C_FIELD(var_s1, s8 *, 1) != -1) {
        temp_v0_2 = M2C_FIELD(var_s1, s8 *, 0);
        var_s1 += 1;
        if (temp_v0_2 == 0) {
            if (D_8008AF20 != 1) {
                if ((s32) D_8008AF20 >= 2) {
                    var_a0_3 = 4;
                    if (D_8008AF20 != 2) {
                        var_a0_3 = 0;
                    }
                } else {
                    var_a0_3 = 1;
                    if (D_8008AF20 != 0) {
                        var_a0_3 = 0;
                    }
                }
            } else {
                var_a0_3 = 2;
            }
            temp_v0_3 = *var_s1;
            if (var_a0_3 & temp_v0_3) {
                if (temp_v0_3 & 0x10) {
                    func_800638FC(0x3A, 0x2B, (s16) ((temp_s0 + (var_s2 * var_s4)) - 7));
                    func_80063A10(arg0, 0x3A, 0xFF);
                    var_a0_4 = 0x58;
                    var_a1_2 = 0x58;
                    var_a2_2 = 0x58;
                } else if (temp_v0_3 & 0x20) {
                    func_800638FC(0x13, 0x2B, (s16) ((temp_s0 + (var_s2 * var_s4)) - 7));
                    func_80063A10(arg0, 0x13, 0xFF);
                    var_a0_4 = 0xB4;
                    var_a1_2 = 0xB4;
                    var_a2_2 = -1;
                } else {
                    func_800638FC(0x9C, 0x2B, (s16) ((temp_s0 + (var_s2 * var_s4)) - 7));
                    func_80063A10(arg0, 0x9C, 0xFF);
                    var_a0_4 = 0x54;
                    if (arg2 == var_s2) {
                        var_a0_4 = -1;
                        var_a1_2 = -1;
                        var_a2_2 = -1;
                    } else {
                        var_a1_2 = 0x74;
                        var_a2_2 = -2;
                    }
                }
                func_8006C9A0(var_a0_4, var_a1_2, var_a2_2);
                temp_a2 = var_s2 * var_s4;
                var_s2 += 1;
                func_8006DB84(arg0, 0x3A, (s16) (temp_s0 + temp_a2), var_s1 + 1, 1);
            }
            var_s1 += 1;
        }
        goto loop_21;
    }
}
