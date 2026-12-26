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

void func_8000E100(void); /* matched callee */
u16 func_8000E2EC(void); /* matched callee */
u16 func_8000E310(void); /* matched callee */
s32 func_80027828(s32); /* matched callee */
s32 func_8002882C(s32); /* matched callee */
s8 func_8003C2E4(void); /* matched callee */
void func_8005227C(s32, s32, s32, s32, s32, s32); /* matched callee */
void func_800638FC(s16, s16, s16); /* matched callee */
void func_8006C9A0(s8, s8, s8); /* matched callee */
void func_8006C9BC(s8); /* matched callee */
M2C_UNK func_8000E13C();                            /* extern */
M2C_UNK func_800277B4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80052728(s32 *, M2C_UNK);              /* extern */
M2C_UNK func_80056300(s32 *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80063A10(s32 *, s16, M2C_UNK);         /* extern */
s32 func_8006C058();                                /* extern */
M2C_UNK func_8006C0D8(s32);                         /* extern */
M2C_UNK func_8006C3A4(s32 *);                       /* extern */
M2C_UNK func_8006C494(s32 *);                       /* extern */
s32 func_8006CA34(s32);                             /* extern */
M2C_UNK func_8006DB84(s32 *, s16, s16, s32, s32);   /* extern */
extern M2C_UNK D_80089F5C;
extern M2C_UNK D_80089F5E;
extern M2C_UNK D_80089F60;
extern M2C_UNK D_80089F62;
extern s16 D_80089F90;
extern s16 D_80089F96;
extern s16 D_80089FCC;
extern s16 D_80089FD2;
extern u16 D_8008A0E4;
extern M2C_UNK D_8008AB38;
extern u8 D_800A9868;
extern u8 D_800BADD8;

void func_8004CA54(s16 arg0, u8 *arg1, s16 *arg2, s16 *arg3, s16 *arg4, u8 arg5) {
    s32 sp28;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_a1_4;
    s16 temp_a2;
    s16 var_s2;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    s32 temp_s0;
    s32 temp_s0_3;
    s32 temp_s0_5;
    s32 temp_s1_2;
    s32 temp_v0;
    s32 var_a0_3;
    s32 var_s1;
    s32 var_s2_2;
    s32 var_s5;
    s32 var_v0_4;
    s32 var_v0_5;
    s8 var_a0_2;
    s8 var_a0_4;
    s8 var_a1;
    s8 var_a1_2;
    s8 var_a2;
    s8 var_a2_2;
    u16 temp_a0;
    u16 temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 var_a0;
    u16 var_v1;
    u32 temp_s0_2;
    u32 temp_s0_4;
    u32 temp_s1;
    u32 temp_v0_4;
    u8 temp_a1_3;
    u8 temp_v0_3;

    sp28 = func_8006C058();
    func_8006C494(&sp28);
    func_8006C3A4(&sp28);
    func_80063A10(&sp28, D_80089FCC, 0xFF);
    func_80063A10(&sp28, D_80089FD2, 0xFF);
    func_80063A10(&sp28, D_80089F90, 0xFF);
    temp_v0 = (s32) (arg0 << 0x10) >> 0xD;
    var_s2 = -1;
    func_800638FC(D_80089F96, *((M2C_UNK *)((s8 *)&D_80089F5C + temp_v0)), *((M2C_UNK *)((s8 *)&D_80089F60 + temp_v0)));
    func_80063A10(&sp28, D_80089F96, 0xFF);
    func_8000E100();
    temp_v0_2 = func_8000E2EC();
    var_v0 = 0xCD;
    if ((temp_v0_2 & 0x10) || (var_v0 = 0xC6, ((temp_v0_2 & 0x20) != 0)) || (var_v0 = 0xC9, ((temp_v0_2 & 1) != 0)) || (var_v0 = 0xC8, ((temp_v0_2 & 8) != 0)) || (var_v0 = 0xCB, ((temp_v0_2 & 4) != 0)) || (var_v0 = 0xCA, ((temp_v0_2 & 2) != 0)) || (var_v0 = 0xCF, ((temp_v0_2 & 0x2000) != 0)) || (var_v0 = 0xC7, ((temp_v0_2 & 0x800) != 0)) || (var_v0 = 0xC7, ((temp_v0_2 & 0x400) != 0)) || (var_v0 = 0xC7, ((temp_v0_2 & 0x200) != 0))) {
        *arg3 = var_v0;
        *arg4 = -1;
    } else {
        var_v0_2 = 0xC7;
        if ((temp_v0_2 & 0x100) || (var_v0_2 = 0xC4, ((temp_v0_2 & 0x8000) != 0)) || (var_v0_2 = 0xC5, ((temp_v0_2 & 0x4000) != 0))) {
            *arg3 = var_v0_2;
            *arg4 = -1;
        }
    }
    if ((*(s32 *)((D_800A9868 * 0x14) + *((M2C_UNK *)((s8 *)&D_8008AB38 + (D_800BADD8 * 0x14)))) != 0xC1) && (*(s32 *)((D_800A9868 * 0x14) + *((M2C_UNK *)((s8 *)&D_8008AB38 + (D_800BADD8 * 0x14)))) != 0xF9) && (*(s32 *)((D_800A9868 * 0x14) + *((M2C_UNK *)((s8 *)&D_8008AB38 + (D_800BADD8 * 0x14)))) != 0xB9)) {
        if (!(func_8000E310() & 0xFFFF)) {
            if ((temp_v0_2 & 0x18) == 0x18) {
                var_v0_3 = 0xC8;
                goto block_29;
            }
            if (!(temp_v0_2 & 0x10) || (var_v0_3 = 0xC9, ((temp_v0_2 & 1) == 0))) {
                if ((temp_v0_2 & 0x12) == 0x12) {
                    *arg4 = 0xCA;
                }
            } else {
                goto block_29;
            }
        } else if (((temp_v0_2 & 0x820) == 0x820) || ((temp_v0_2 & 0x120) == 0x120) || ((temp_v0_2 & 0x220) == 0x220)) {
            var_v0_3 = 0xC7;
block_29:
            *arg4 = var_v0_3;
        }
    }
    temp_a1 = *arg3;
    if (temp_a1 != -1) {
        func_80063A10(&sp28, temp_a1, 0xFF);
    }
    temp_a1_2 = *arg4;
    if (temp_a1_2 != -1) {
        func_80063A10(&sp28, temp_a1_2, 0xFF);
    }
    func_8000E13C();
    if ((func_8000E2EC() & 0xFFFF) && !(func_8000E2EC() & 0x1000)) {
        temp_v1 = *(s32 *)((D_800A9868 * 0x14) + *((M2C_UNK *)((s8 *)&D_8008AB38 + (D_800BADD8 * 0x14))));
        var_s2 = 0x566;
        switch (temp_v1) {
        case 0xb9:
            {
                if (func_8000E2EC() & 0x2000) {
                    var_s2 = 0x46B;
                }
            }
            break;
        case 0xf9:
            {
                if (func_8000E2EC() & 0x10) {
                var_s2 = 0x471;
            } else if (func_8000E2EC() & 0x20) {
                var_s2 = 0x471;
            } else if (func_8000E2EC() & 1) {
                var_s2 = 0x856;
            } else if (func_8000E2EC() & 8) {
                var_s2 = 0x4EA;
            } else if (func_8000E2EC() & 4) {
                var_s2 = 0x834;
            } else if (func_8000E2EC() & 2) {
                var_s2 = 0x845;
            } else if (func_8000E2EC() & 0x800) {
                var_s2 = 0x4EA;
            } else if (func_8000E2EC() & 0x400) {
                var_s2 = 0x834;
            } else if (func_8000E2EC() & 0x200) {
                var_s2 = 0x845;
            } else if (func_8000E2EC() & 0x100) {
                var_s2 = 0x856;
            } else if (func_8000E2EC() & 0x8000) {
                var_s2 = 0x543;
            } else if (func_8000E2EC() & 0x4000) {
                var_s2 = 0x54D;
            }
            }
            break;
        case 0xc1:
            {
                if (func_8000E2EC() & 0x10) {
            var_s2 = 0x52B;
        } else if (func_8000E2EC() & 8) {
            var_s2 = 0x555;
        } else if (func_8000E2EC() & 4) {
            var_s2 = 0x55D;
        } else if (func_8000E2EC() & 0x2000) {
            var_s2 = 0x46B;
        } else if (!(func_8000E2EC() & 0x8000)) {
            if (func_8000E2EC() & 0x4000) {
                var_s2 = 0x535;
            }
        }
            }
            break;
        default:
            {
                if ((func_8000E2EC() & 0x10) && (func_8000E2EC() & 8)) {
                    var_s2 = 0x49C;
                } else if ((func_8000E2EC() & 0x10) && (func_8000E2EC() & 1)) {
                    var_s2 = 0x4DF;
                } else if ((func_8000E2EC() & 0x10) && (func_8000E2EC() & 2)) {
                    var_s2 = 0x4D5;
                } else if (func_8000E2EC() & 0x10) {
                    var_s2 = 0x471;
                } else if (func_8000E2EC() & 0x20) {
                    var_s2 = 0x483;
                } else if (func_8000E2EC() & 4) {
                    var_s2 = 0x4A1;
                } else if (func_8000E2EC() & 2) {
                    var_s2 = 0x4C5;
                } else if (func_8000E2EC() & 0x2000) {
                    var_s2 = 0x46B;
                } else if (func_8000E2EC() & 0x800) {
                    var_s2 = 0x4EA;
                } else if (func_8000E2EC() & 0x400) {
                    var_s2 = 0x834;
                } else if (func_8000E2EC() & 0x200) {
                    var_s2 = 0x845;
                } else if (func_8000E2EC() & 0x100) {
                    var_s2 = 0x856;
                } else if (func_8000E2EC() & 0x8000) {
                    var_s2 = 0x437;
                } else if (func_8000E2EC() & 0x4000) {
                    var_s2 = 0x44C;
                }
            }
            break;
        }
    }
    func_8006C9BC(-1);
    func_8006C9A0(0x80, 0x80, 0x80);
    if (var_s2 != -1) {
        func_800277B4(2, 0x32);
        func_8005227C((s32) &sp28, 0x31, 0xAD, 0xDC, 0xC, func_8002882C(var_s2 & 0xFFFF));
        *arg1 = 0;
        *arg2 = var_s2;
    } else if (*arg2 != var_s2) {
        if (!(func_80027828(2) & 0xFF)) {
            var_a0 = (u16) *arg2;
            goto block_156;
        }
        func_800277B4(2, 0x32);
        *arg2 = -1;
        *arg4 = -1;
        *arg3 = -1;
    } else {
        if (func_80027828(2) & 0xFF) {
            temp_v0_3 = *arg1 + 1;
            *arg1 = temp_v0_3;
            if ((u32) (temp_v0_3 & 0xFF) >= 3U) {
                *arg1 = 0;
            }
            func_800277B4(2, 0x32);
        }
        func_8006C9BC(-1);
        func_8006C9A0(0x80, 0x80, 0x80);
        temp_a1_3 = *arg1;
        if (temp_a1_3 != 1) {
            if ((s32) temp_a1_3 >= 2) {
                if (temp_a1_3 != 2) {

                } else {
                    func_80063A10(&sp28, 0xC5, 0xFF);
                    if (*(s32 *)((D_800A9868 * 0x14) + *((M2C_UNK *)((s8 *)&D_8008AB38 + (D_800BADD8 * 0x14)))) == 0xC1) {
                        var_a0 = 0x535;
                    } else if (*(s32 *)((D_800A9868 * 0x14) + *((M2C_UNK *)((s8 *)&D_8008AB38 + (D_800BADD8 * 0x14)))) == 0xF9) {
                        var_a0 = 0x54D;
                    } else {
                        var_v1 = *(s32 *)((D_800A9868 * 0x14) + *((M2C_UNK *)((s8 *)&D_8008AB38 + (D_800BADD8 * 0x14))));
                        var_v0_4 = 0xB9;
                        var_a0 = 0x44C;
                        goto block_154;
                    }
                    goto block_156;
                }
            } else if (temp_a1_3 != 0) {

            } else {
                func_80063A10(&sp28, 0xCE, 0xFF);
                var_a0 = 0x496;
                goto block_156;
            }
        } else {
            func_80063A10(&sp28, 0xC4, 0xFF);
            if (*(s32 *)((D_800A9868 * 0x14) + *((M2C_UNK *)((s8 *)&D_8008AB38 + (D_800BADD8 * 0x14)))) == 0xF9) {
                var_a0 = 0x543;
            } else if (*(s32 *)((D_800A9868 * 0x14) + *((M2C_UNK *)((s8 *)&D_8008AB38 + (D_800BADD8 * 0x14)))) != 0xB9) {
                var_v1 = *(s32 *)((D_800A9868 * 0x14) + *((M2C_UNK *)((s8 *)&D_8008AB38 + (D_800BADD8 * 0x14))));
                var_v0_4 = 0xC1;
                var_a0 = 0x437;
block_154:
                if (var_v1 == var_v0_4) {
                    goto block_155;
                }
            } else {
block_155:
                var_a0 = 0x566;
            }
block_156:
            func_8005227C((s32) &sp28, 0x31, 0xAD, 0xDC, 0xC, func_8002882C((s32) var_a0));
        }
    }
    var_s2_2 = 0;
    if (D_8008A0E4 != 0) {
        var_v0_5 = 0 & 0xFFFF;
        do {
            if (var_v0_5 == arg0) {
                func_8006C9BC(-1);
                var_a0_2 = 0x14;
                var_a1 = 0x14;
                var_a2 = 0x50;
            } else {
                func_8006C9BC(-0x38);
                var_a0_2 = 0x5A;
                var_a1 = 0x5A;
                var_a2 = 0x96;
            }
            func_8006C9A0(var_a0_2, var_a1, var_a2);
            temp_v1_2 = *(&D_8008A0E4 + ((var_s2_2 & 0xFFFF) * 8));
            if (temp_v1_2 != 0x1CF) {
                var_s1 = var_s2_2 & 0xFFFF;
                if (temp_v1_2 != 0x51D) {

                } else {
                    var_a0_3 = 0x506;
                    if (!(func_8000E310() & 0xFFFF)) {
                        var_a0_3 = 0x4F9;
                    }
                    goto block_169;
                }
            } else {
                var_a0_3 = 0x1DB;
                if (func_8003C2E4() == 1) {
                    var_a0_3 = 0x1E3;
                }
block_169:
                var_s1 = var_s2_2 & 0xFFFF;
                var_s5 = func_8002882C(var_a0_3);
            }
            temp_s0 = var_s1 * 8;
            temp_a0 = *(&D_8008A0E4 + temp_s0);
            if (temp_a0 == 0x512) {
                temp_a1_4 = *((M2C_UNK *)((s8 *)&D_80089F5C + temp_s0));
                temp_a2 = *((M2C_UNK *)((s8 *)&D_80089F60 + temp_s0));
                func_8005227C((s32) &sp28, (s32) temp_a1_4, (s32) temp_a2, (*((M2C_UNK *)((s8 *)&D_80089F5E + temp_s0)) - temp_a1_4), (s32) (s16) (*((M2C_UNK *)((s8 *)&D_80089F62 + temp_s0)) - temp_a2), func_8002882C(0x512));
                if (var_s1 == arg0) {
                    func_8006C9BC(-0x38);
                    var_a0_4 = -1;
                    var_a1_2 = -1;
                    var_a2_2 = -1;
                } else {
                    goto block_175;
                }
            } else {
                func_8006DB84(&sp28, (s16) (*((M2C_UNK *)((s8 *)&D_80089F5C + temp_s0)) + 7), (s16) (*((M2C_UNK *)((s8 *)&D_80089F60 + temp_s0)) + 9), func_8002882C((s32) temp_a0), 0);
                if (var_s1 == arg0) {
                    func_8006C9BC(-0x38);
                    var_a0_4 = -1;
                    var_a1_2 = -1;
                    var_a2_2 = -1;
                } else {
block_175:
                    func_8006C9BC(-1);
                    var_a0_4 = 0x80;
                    var_a1_2 = 0x80;
                    var_a2_2 = 0x80;
                }
            }
            func_8006C9A0(var_a0_4, var_a1_2, var_a2_2);
            func_8006DB84(&sp28, (s16) (((s32) (0x99 - (func_8006CA34(var_s5) & 0xFFFF)) / 2) + 0x80), (s16) (*((M2C_UNK *)((s8 *)&D_80089F60 + ((var_s2_2 & 0xFFFF) * 8))) + 9), var_s5, 0);
            var_s2_2 += 1;
            temp_v0_4 = var_s2_2 & 0xFFFF;
            var_v0_5 = var_s2_2 & 0xFFFF;
        } while (temp_v0_4 < (u16) *(&D_8008A0E4 + (temp_v0_4 * 8)));
    }
    func_80052728(&sp28, 0x59A);
    if (arg5 != 0) {
        func_80056300(&sp28, 0x3C, 0x60, 0x104, 0x8C, 0, 0, 0, 0xC8);
        temp_s0_2 = 0x140 - (func_8006CA34(func_8002882C(0x868)) & 0xFFFF);
        temp_s0_3 = (s32) ((temp_s0_2 + (temp_s0_2 >> 0x1F)) << 0xF) >> 0x10;
        func_8006DB84(&sp28, (s16) temp_s0_3, 0x6A, func_8002882C(0x868), 0);
        temp_s0_4 = 0x140 - (func_8006CA34(func_8002882C(0x870)) & 0xFFFF);
        temp_s0_5 = (s32) ((temp_s0_4 + (temp_s0_4 >> 0x1F)) << 0xF) >> 0x10;
        func_8006DB84(&sp28, (s16) temp_s0_5, 0x78, func_8002882C(0x870), 0);
        temp_s1 = 0x140 - (func_8006CA34(func_8002882C(0x889)) & 0xFFFF);
        temp_s1_2 = (s32) ((temp_s1 + (temp_s1 >> 0x1F)) << 0xF) >> 0x10;
        func_8006DB84(&sp28, (s16) temp_s1_2, 0x86, func_8002882C(0x889), 0);
    }
    func_8006C0D8(sp28);
}
