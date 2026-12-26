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

s32 guRandom(void); /* matched callee */
M2C_UNK func_80030490(); /* extern */
extern s32 D_80000300;

void func_8002D100(u16 *arg0, s16 arg1, s16 arg2) {
    u16 sp28;
    s16 sp2A;
    s16 sp2C;
    M2C_UNK var_a0;
    M2C_UNK var_a0_2;
    M2C_UNK var_a0_3;
    M2C_UNK var_a0_4;
    M2C_UNK var_a0_5;
    M2C_UNK var_a0_6;
    M2C_UNK var_a0_7;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    M2C_UNK var_a1_3;
    M2C_UNK var_a1_4;
    M2C_UNK var_a1_5;
    M2C_UNK var_a1_6;
    M2C_UNK var_a1_7;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_4;
    s32 temp_s1_5;
    s32 temp_s1_6;
    s32 temp_s1_7;
    s32 temp_s1_8;
    s32 var_v0;
    s32 var_v0_2;

    if (arg2 != 1) {
        if (arg2 >= 2) {
            if (arg2 != 2) {
                if (arg2 != 3) {
                    return;
                }
                temp_s1 = guRandom() % 15;
                if (temp_s1 < 5) {
                    if (D_80000300 != 0) {

                    }
                    var_a0 = 0xBD;
                    var_a1 = 0xBD;
                    goto block_148;
                }
                if (temp_s1 >= 0xB) {
                    if (D_80000300 != 0) {

                    }
                    var_a0 = 0xC0;
                    var_a1 = 0xC0;
                    goto block_148;
                }
                if (D_80000300 != 0) {
                    func_80030490(0x6A, 0x6A, arg0, 0, 0xF, 0xF);
                } else {
                    var_a0 = 0x6A;
                    var_a1 = 0x6A;
block_148:
                    func_80030490(var_a0, var_a1, arg0, 0);
                }
                sp28 = M2C_FIELD(arg0, u16 *, 0) + (guRandom() % 20);
                sp2A = M2C_FIELD(arg0, u16 *, 2) + (guRandom() % 20);
                sp2C = M2C_FIELD(arg0, u16 *, 4) + (guRandom() % 20);
                temp_s1_2 = guRandom() % 15;
                if (temp_s1_2 < 5) {
                    if (D_80000300 != 0) {

                    }
                    if (D_80000300 == 0) {

                    }
                    var_a0_2 = 0xBE;
                    var_a1_2 = 0xBE;
                } else if (temp_s1_2 >= 0xB) {
                    if (D_80000300 != 0) {

                    }
                    if (D_80000300 == 0) {

                    }
                    var_a0_2 = 0xC1;
                    var_a1_2 = 0xC1;
                } else {
                    if (D_80000300 != 0) {

                    }
                    if (D_80000300 == 0) {

                    }
                    var_a0_2 = 0x6B;
                    var_a1_2 = 0x6B;
                }
                func_80030490(var_a0_2, var_a1_2, &sp28, 0);
                sp28 = M2C_FIELD(arg0, u16 *, 0) + (guRandom() % 20);
                sp2A = M2C_FIELD(arg0, u16 *, 2) + (guRandom() % 20);
                sp2C = M2C_FIELD(arg0, u16 *, 4) + (guRandom() % 20);
                temp_s1_3 = guRandom() % 15;
                if (temp_s1_3 < 5) {
                    if (D_80000300 != 0) {

                    }
                    if (D_80000300 == 0) {

                    }
                    var_a0_3 = 0xBF;
                    var_a1_3 = 0xBF;
                } else if (temp_s1_3 >= 0xB) {
                    if (D_80000300 != 0) {

                    }
                    if (D_80000300 == 0) {

                    }
                    var_a0_3 = 0xC2;
                    var_a1_3 = 0xC2;
                } else {
                    if (D_80000300 != 0) {

                    }
                    if (D_80000300 == 0) {

                    }
                    goto block_188;
                }
                goto block_189;
            }
            guRandom();
            if (D_80000300 != 0) {
                func_80030490(0xC2, 0xC2, arg0, 0, 0xF, 0xF);
            } else {
                func_80030490(0xC2, 0xC2, arg0, 0, 0xC, 0xF);
            }
            sp28 = M2C_FIELD(arg0, u16 *, 0) + (guRandom() % 20);
            sp2A = M2C_FIELD(arg0, u16 *, 2) + (guRandom() % 20);
            sp2C = M2C_FIELD(arg0, u16 *, 4) + (guRandom() % 20);
            guRandom();
            temp_s1_4 = guRandom() % 15;
            if (temp_s1_4 < 5) {
                if (D_80000300 != 0) {

                }
                if (D_80000300 == 0) {

                }
                var_a0_4 = 0xBE;
                var_a1_4 = 0xBE;
            } else if (temp_s1_4 >= 0xB) {
                if (D_80000300 != 0) {

                }
                if (D_80000300 == 0) {

                }
                var_a0_4 = 0xC1;
                var_a1_4 = 0xC1;
            } else {
                if (D_80000300 != 0) {

                }
                if (D_80000300 == 0) {

                }
                var_a0_4 = 0x6B;
                var_a1_4 = 0x6B;
            }
            func_80030490(var_a0_4, var_a1_4, &sp28, 0);
            sp28 = M2C_FIELD(arg0, u16 *, 0) + (guRandom() % 20);
            sp2A = M2C_FIELD(arg0, u16 *, 2) + (guRandom() % 20);
            sp2C = M2C_FIELD(arg0, u16 *, 4) + (guRandom() % 20);
            if (temp_s1_4 < 5) {
                if (D_80000300 != 0) {

                }
                if (D_80000300 == 0) {

                }
                var_a0_3 = 0xBE;
                var_a1_3 = 0xBE;
            } else if (temp_s1_4 >= 0xB) {
                if (D_80000300 != 0) {

                }
                if (D_80000300 == 0) {

                }
                var_a0_3 = 0xC2;
                var_a1_3 = 0xC1;
            } else {
                if (D_80000300 != 0) {

                }
                if (D_80000300 == 0) {

                }
                var_a0_3 = 0x6B;
                var_a1_3 = 0x6B;
            }
            goto block_189;
        }
        if (arg2 != 0) {
            return;
        }
        temp_s1_5 = guRandom() % 15;
        if (temp_s1_5 < 5) {
            if (D_80000300 != 0) {

            }
            var_a0_5 = 0xBD;
            var_a1_5 = 0xBD;
            goto block_22;
        }
        if (temp_s1_5 >= 0xB) {
            if (D_80000300 != 0) {

            }
            var_a0_5 = 0xC0;
            var_a1_5 = 0xC0;
            goto block_22;
        }
        if (D_80000300 != 0) {
            func_80030490(0x6A, 0x6A, arg0, 0, 0xF, 0xF);
        } else {
            var_a0_5 = 0x6A;
            var_a1_5 = 0x6A;
block_22:
            func_80030490(var_a0_5, var_a1_5, arg0, 0);
        }
        sp28 = M2C_FIELD(arg0, u16 *, 0) + (guRandom() % 20);
        sp2A = M2C_FIELD(arg0, u16 *, 2) + (guRandom() % 20);
        sp2C = M2C_FIELD(arg0, u16 *, 4) + (guRandom() % 20);
        temp_s1_6 = guRandom() % 15;
        if (temp_s1_6 < 5) {
            if (D_80000300 != 0) {

            }
            if (D_80000300 == 0) {

            }
            var_a0_6 = 0xBE;
            var_a1_6 = 0xBE;
        } else if (temp_s1_6 >= 0xB) {
            if (D_80000300 != 0) {

            }
            if (D_80000300 == 0) {

            }
            var_a0_6 = 0xC1;
            var_a1_6 = 0xC1;
        } else {
            if (D_80000300 != 0) {

            }
            if (D_80000300 == 0) {

            }
            var_a0_6 = 0x6B;
            var_a1_6 = 0x6B;
        }
        func_80030490(var_a0_6, var_a1_6, &sp28, 0);
        sp28 = M2C_FIELD(arg0, u16 *, 0) + (guRandom() % 20);
        sp2A = M2C_FIELD(arg0, u16 *, 2) + (guRandom() % 20);
        sp2C = M2C_FIELD(arg0, u16 *, 4) + (guRandom() % 20);
        temp_s1_7 = guRandom() % 15;
        if (temp_s1_7 < 5) {
            if (D_80000300 != 0) {

            }
            if (D_80000300 == 0) {

            }
            var_a0_3 = 0xBF;
            var_a1_3 = 0xBF;
            goto block_189;
        }
        if (temp_s1_7 >= 0xB) {
            if (D_80000300 != 0) {

            }
            if (D_80000300 == 0) {

            }
            var_a0_3 = 0xC2;
            var_a1_3 = 0xC2;
            goto block_189;
        }
        if (D_80000300 != 0) {

        }
        if (D_80000300 != 0) {
            func_80030490(0x6C, 0x6C, &sp28, 0, 0x78, 0xF);
            return;
        }
block_188:
        var_a0_3 = 0x6C;
        var_a1_3 = 0x6C;
        goto block_189;
    }
    temp_s1_8 = guRandom() % 15;
    if (temp_s1_8 < 5) {
        if (D_80000300 != 0) {

        }
        var_a0_7 = 0xBD;
        var_a1_7 = 0xBD;
        goto block_75;
    }
    if (temp_s1_8 >= 0xB) {
        if (D_80000300 != 0) {

        }
        var_a0_7 = 0xC0;
        var_a1_7 = 0xC0;
        goto block_75;
    }
    if (D_80000300 != 0) {
        func_80030490(0x6A, 0x6A, arg0, 0, 0xF, 0xF);
    } else {
        var_a0_7 = 0x6A;
        var_a1_7 = 0x6A;
block_75:
        func_80030490(var_a0_7, var_a1_7, arg0, 0);
    }
    if (D_80000300 != 0) {

    }
    var_v0 = 0xF;
    if (D_80000300 == 0) {
        var_v0 = 0xC;
    }
    func_80030490(0x8E, 0x8E, arg0, 0, var_v0, 0xF);
    sp28 = M2C_FIELD(arg0, u16 *, 0) + (guRandom() % 20);
    sp2A = M2C_FIELD(arg0, u16 *, 2) + (guRandom() % 20);
    sp2C = M2C_FIELD(arg0, u16 *, 4) + (guRandom() % 20);
    if (D_80000300 != 0) {

    }
    var_v0_2 = 0x3C;
    if (D_80000300 == 0) {
        var_v0_2 = 0x32;
    }
    func_80030490(0x8F, 0x8F, &sp28, 0, var_v0_2, 0xF);
    sp28 = M2C_FIELD(arg0, u16 *, 0) + (guRandom() % 20);
    sp2A = M2C_FIELD(arg0, u16 *, 2) + (guRandom() % 20);
    sp2C = M2C_FIELD(arg0, u16 *, 4) + (guRandom() % 20);
    if (D_80000300 != 0) {

    }
    if (D_80000300 == 0) {

    }
    var_a0_3 = 0x90;
    var_a1_3 = 0x90;
block_189:
    func_80030490(var_a0_3, var_a1_3, &sp28, 0);
}
