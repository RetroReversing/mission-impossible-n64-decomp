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

void func_8000D5B0(u16); /* matched callee */
void func_80046184(void); /* matched callee */
void func_80046224(s16); /* matched callee */
s32 func_800462B8(void); /* matched callee */
void func_8004630C(s16); /* matched callee */
void * func_8004634C(void); /* matched callee */
u8 func_80046368(void); /* matched callee */
void func_80046398(s16); /* matched callee */
s32 func_800463AC(s32); /* matched callee */
s32 func_800508B8(s32); /* matched callee */
void func_80052618(void *); /* matched callee */
void func_800526AC(void *); /* matched callee */
M2C_UNK func_8000D014(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_80049E30(s16, M2C_UNK, s32, s16, s32, s32); /* extern */
M2C_UNK func_8004A740(s16, M2C_UNK, s32, s16, s32, s32, s32 *); /* extern */
M2C_UNK func_8004F794();                            /* extern */
M2C_UNK func_8006C2F0();                            /* extern */
s32 func_8006E530();                                /* extern */
extern M2C_UNK D_80089CFC;
extern M2C_UNK D_80089D2C;
extern M2C_UNK (*D_8008A030)();
extern u8 D_8008AC2A;

void func_8004EAD0(void) {
    s32 unset_v0;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    u16 sp46;                                       /* compiler-managed */
    M2C_UNK var_a0;
    s16 temp_a0;
    s16 temp_a3;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 var_s0;
    s16 var_s1;
    s16 var_s1_2;
    s16 var_s6;
    s32 temp_s0;
    s32 temp_v0_3;
    s32 var_fp;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s8 var_a3;
    void *temp_v0;
    void *temp_v0_2;

    sp46 = 0;
    func_8000D5B0(0U);
loop_1:
    var_s2 = 0;
    var_s0 = 0;
    var_fp = 0;
    var_s1 = 0;
    if (!(func_80046368() & 0xFF)) {
        if (D_8008A030 != NULL) {
            D_8008A030();
        }
    } else {
        var_s3 = 0;
        func_80052618(&D_80089CFC);
        var_s6 = 1;
        func_80052618(&D_80089D2C);
        var_s5 = 0;
        func_80046184();
        func_80046398(0);
        var_s4 = 0;
loop_5:
        var_s7 = 0;
        if (var_s3 != 0) {
            temp_v1 = var_s6 + func_800508B8(0);
            temp_v1_2 = temp_v1 & -(temp_v1 < 2);
            var_s6 = temp_v1_2;
            if (temp_v1_2 & 0x8000) {
                var_s6 = 1;
            }
            goto block_40;
        }
        if (var_s2 & 0xFF) {
            var_s6 = 1;
            temp_a3 = var_s0 + func_800508B8(0);
            if (temp_a3 < 0) {
                var_s0 = 2;
            } else {
                var_s0 = temp_a3 & -(temp_a3 < 3);
            }
block_40:
            var_v0 = 1;
            if (D_8008AC2A != 0) {
                var_v0 = 0;
                if (!(func_8006E530() & 0xD000)) {
                    D_8008AC2A = 0;
                    var_v0 = 1;
                }
            }
            var_v0_2 = 0 & 0xFF;
            if (var_v0 & 0xFF) {
                var_v0_3 = func_8006E530() & 0x9000;
                goto block_45;
            }
        } else {
            var_a3 = func_800508B8(1);
            temp_a0 = var_s1 + var_a3;
            if (temp_a0 < 0) {
                var_s1 = 3;
            } else {
                var_s1 = temp_a0 & -(temp_a0 < 4);
            }
            if (var_s5 & 0xFF) {
                var_v0_4 = var_a3 << 0x10;
                if ((s16) sp46 == var_s1) {
                    if (var_v0_4 == 0) {
                        var_a3 = 1;
                        var_s1_2 = var_s1 + 1;
                    } else {
                        var_s1_2 = var_s1 + var_a3;
                    }
                    if (var_s1_2 < 0) {
                        var_s1 = 3;
                    } else {
                        var_s1 = var_s1_2 & -(var_s1_2 < 4);
                    }
                    goto block_26;
                }
            } else {
block_26:
                var_v0_4 = var_a3 << 0x10;
            }
            if (var_v0_4 != 0) {
                func_80046398(var_s1);
            }
            var_v0_5 = 1;
            if (D_8008AC2A != 0) {
                var_v0_5 = 0;
                if (!(func_8006E530() & 0xD000)) {
                    D_8008AC2A = 0;
                    var_v0_5 = 1;
                }
            }
            var_v0_2 = 0 & 0xFF;
            if (var_v0_5 & 0xFF) {
                if (func_8006E530() & 0x1000) {
                    if (var_s0 != 1) {
                        var_s7 = 1;
                    } else {
                        goto block_46;
                    }
                    goto block_47;
                }
                var_v0_3 = func_8006E530() & 0x8000;
block_45:
                var_v0_2 = 0 & 0xFF;
                if (var_v0_3 != 0) {
block_46:
                    var_s4 = 1;
block_47:
                    var_v0_2 = var_s7 & 0xFF;
                }
            }
        }
        var_v0_6 = var_s1 << 0x10;
        if ((var_v0_2 != 0) || ((var_s2 & (var_s3 == 0)) && (var_v0_6 = var_s1 << 0x10, ((var_s4 & ((var_s0 << 0x10) == 0)) != 0)))) {
            temp_s0 = var_v0_6 >> 0x10;
            if ((func_800463AC(temp_s0) & 0xFF) || (func_80046224((s16) temp_s0), (unset_v0 == 0))) {
                func_8000D014(7, 0, 0);
                func_8004F794();
                func_8006C2F0();
                func_800526AC(&D_80089CFC);
                func_800526AC(&D_80089D2C);
                D_8008AC2A = 1;
                var_s2 = 0;
                if (D_8008A030 != NULL) {
                    D_8008A030();
                }
                var_s0 = 0;
                var_s5 = 0;
                var_s3 = 0;
                goto block_100;
            }
            goto loop_1;
        }
        if (var_s4 & 0xFF) {
            if (var_s3 != 0) {
                func_8000D014(7, 0, 0);
                if (var_s6 == 1) {
                    var_s0 = 0;
                    var_s2 = 0;
                    var_s5 = 0;
                    goto block_71;
                }
                if (var_s0 != 1) {
                    if (var_s0 != 2) {

                    } else {
                        func_8004630C(var_s1);
                        var_s2 = 0;
                        goto block_69;
                    }
                } else {
                    var_s5 = 0;
                    if ((s16) sp46 != var_s1) {
                        if (!(func_800463AC((s32) var_s1) & 0xFF)) {
                            func_80046224(var_s1);
                            var_fp = unset_v0;
                        }
                        var_s5 = 0;
                        if (var_fp == 0) {
                            var_s0 = 0;
                            temp_v0 = func_8004634C();
                            M2C_FIELD(temp_v0, s32 *, 0) = sp20;
                            M2C_FIELD(temp_v0, s32 *, 4) = sp24;
                            M2C_FIELD(temp_v0, s32 *, 8) = sp28;
                            M2C_FIELD(temp_v0, s32 *, 0xC) = sp2C;
                            M2C_FIELD(temp_v0, s32 *, 0x10) = sp30;
                            M2C_FIELD(temp_v0, s32 *, 0x14) = sp34;
                            M2C_FIELD(temp_v0, s32 *, 0x18) = sp38;
                            M2C_FIELD(temp_v0, s32 *, 0x1C) = sp3C;
                            var_fp = func_800462B8();
                        } else {
                            goto block_69;
                        }
                    } else {
block_69:
                        var_s0 = 0;
                    }
                }
                if (var_fp == 0) {
block_71:
                    var_s6 = 1;
                    goto block_97;
                }
                goto loop_1;
            }
            if (var_s2 & 0xFF) {
                if (var_s0 != 1) {
                    if (var_s0 != 2) {

                    } else {
                        var_a0 = 7;
                        if (func_800463AC((s32) var_s1) & 0xFF) {
                            var_s3 = 1;
                        } else {
                            var_s2 = 0;
                            goto block_81;
                        }
                        goto block_82;
                    }
                } else {
                    var_s2 = 0;
                    if (func_800463AC((s32) var_s1) & 0xFF) {
                        var_s5 = 1;
                        temp_v0_2 = func_8004634C();
                        sp20 = M2C_FIELD(temp_v0_2, s32 *, 0);
                        sp24 = M2C_FIELD(temp_v0_2, s32 *, 4);
                        sp28 = M2C_FIELD(temp_v0_2, s32 *, 8);
                        sp2C = M2C_FIELD(temp_v0_2, s32 *, 0xC);
                        sp30 = M2C_FIELD(temp_v0_2, s32 *, 0x10);
                        sp34 = M2C_FIELD(temp_v0_2, s32 *, 0x14);
                        sp38 = M2C_FIELD(temp_v0_2, s32 *, 0x18);
                        sp3C = M2C_FIELD(temp_v0_2, s32 *, 0x1C);
                        sp46 = var_s1;
                        var_a0 = 7;
                    } else {
block_81:
                        var_s0 = 0;
                        var_a0 = 0x52;
                    }
block_82:
                    func_8000D014(var_a0, 0, 0);
                }
                if (var_fp == 0) {
                    goto block_99;
                }
                goto loop_1;
            }
            func_8000D014(7, 0, 0);
            if (var_s0 != 1) {
                var_s2 = 1;
            } else {
                var_s3 = 2;
            }
            goto block_98;
        }
        var_v0_7 = 1;
        if (D_8008AC2A != 0) {
            var_v0_7 = 0;
            if (!(func_8006E530() & 0xD000)) {
                D_8008AC2A = 0;
                var_v0_7 = 1;
            }
        }
        var_v0_8 = var_s5 & 0xFF;
        if (var_v0_7 & 0xFF) {
            if (func_8006E530() & 0x4000) {
                temp_v0_3 = var_s2 | (var_s3 != 0);
                var_s2 = 0;
                if ((temp_v0_3 != 0) || (var_s5 & 0xFF)) {
                    var_s0 = 0;
                    var_s5 = 0;
block_97:
                    var_s3 = 0;
block_98:
block_99:
                    D_8008AC2A = 1;
                    goto block_100;
                }
                return;
            }
block_100:
            var_v0_8 = var_s5 & 0xFF;
            goto block_101;
        }
block_101:
        if (var_v0_8 != 0) {
            func_8004A740(var_s1, 4, var_s2, (s16) (u16) sp46, var_s3, (s32) var_s6, &sp20);
            var_s4 = 0;
        } else {
            func_80049E30(var_s1, 4, var_s2, var_s0, var_s3, (s32) var_s6);
            var_s4 = 0;
        }
        goto loop_5;
    }
}
