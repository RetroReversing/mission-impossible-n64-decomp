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

u16 func_8000E2E0(void); /* matched callee */
u16 func_8000EB20(void); /* matched callee */
void func_80023670(s32); /* matched callee */
void func_80023684(f32); /* matched callee */
s32 func_80035E9C(void); /* matched callee */
s32 func_8003C348(s32); /* matched callee */
u8 func_8003D0F4(void); /* matched callee */
s32 func_80048C68(void); /* matched callee */
void func_80055B7C(s32); /* matched callee */
s32 func_80055B88(void); /* matched callee */
void func_800638FC(s16, s16, s16); /* matched callee */
s32 func_8006C364(void); /* matched callee */
void func_8006C9A0(s8, s8, s8); /* matched callee */
void func_8006C9BC(s8); /* matched callee */
M2C_UNK func_800025DC(void *, M2C_UNK);             /* extern */
M2C_UNK func_80002610(s32, M2C_UNK);                /* extern */
M2C_UNK func_80004244(void *, u16);                 /* extern */
M2C_UNK func_8000F0F0(M2C_UNK);                     /* extern */
M2C_UNK func_80010178(M2C_UNK);                     /* extern */
s8 func_80027080();                                 /* extern */
M2C_UNK func_8003C4EC(M2C_UNK);                     /* extern */
M2C_UNK func_80056300(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80063480(s16);                         /* extern */
M2C_UNK func_80063A10(s32, s16, s16);               /* extern */
M2C_UNK func_8006DB84(s32, s16, s16, s16 *, s32);   /* extern */
M2C_UNK func_8006E35C(s32);                         /* extern */
M2C_UNK sprintf(s16 *, M2C_UNK *, s16);             /* extern */
extern s32 D_80000300;
extern u16 D_80089410;
extern u16 D_80089412;
extern u8 D_80089414;
extern u16 D_80089416;
extern u16 D_80089418;
extern u16 D_8008941A;
extern u8 D_8008941C;
extern s16 D_8008941E;
extern s16 D_80089420;
extern s16 D_80089422;
extern s16 D_80089424;
extern s16 D_80091FB8;
extern s8 D_80091FBA;
extern u16 D_80093F10;
extern u16 D_80093F12;
extern u16 D_80093F14;
extern u16 D_80093F16;
extern u16 D_80093F18;
extern u16 D_80093F1A;
extern u16 D_80093F1C;
extern u8 D_80093F1E;
extern u16 D_800A7640;
extern M2C_UNK D_800A8E90;
extern M2C_UNK D_800A8E94;
extern M2C_UNK D_800A8E96;
extern M2C_UNK D_800A8E9E;
extern u16 D_800A9668;
extern M2C_UNK D_800A966A;
extern s32 D_800A9854;
extern u16 D_800B9958;
extern M2C_UNK D_800B995A;
extern u16 D_800BAF58;
extern s32 D_800BAFE8;

void func_800421BC(s32 arg0) {
    s32 sp28[6];
    M2C_UNK var_a0;
    s16 temp_a2;
    s16 temp_a2_2;
    s16 temp_a2_3;
    s16 temp_v0_4;
    s16 temp_v0_6;
    s16 var_s2;
    s16 var_s2_2;
    s16 var_v0_7;
    s16 var_v0_9;
    s32 temp_a0_4;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_8;
    s8 var_a0_3;
    s8 var_a0_4;
    s8 var_a1;
    s8 var_a1_2;
    s8 var_a2;
    s8 var_a2_2;
    u16 *temp_s1;
    u16 *temp_s1_2;
    u16 *var_v0_3;
    u16 *var_v0_5;
    u16 temp_a0_3;
    u16 temp_a0_5;
    u16 temp_v1;
    u16 var_a0_2;
    u16 var_v0_2;
    u16 var_v0_4;
    u16 var_v0_6;
    u16 var_v1;
    u16 var_v1_2;
    u32 temp_v0_3;
    u32 temp_v0_5;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0_2;

    func_8006E35C(func_80035E9C());
    func_8006C9BC(-1);
    func_80063480(0x67);
    func_80063480(2);
    if (D_8008941C != 0) {
        if (D_80089422 == 0) {
            if (D_80089424 == 0) {
                func_80023670(0);
                func_80023684(16000.0f);
                if (D_800BAFE8 == 0) {
                    D_800BAFE8 = func_80055B88();
                }
                func_80055B7C(0);
                var_a0 = 1;
                goto block_10;
            }
        } else if (D_80089424 == 0) {
            func_80023670(0);
            func_80023684(16000.0f);
            if (D_800BAFE8 == 0) {
                D_800BAFE8 = func_80055B88();
            }
            func_80055B7C(0);
            var_a0 = 2;
block_10:
            func_80010178(var_a0);
            D_80089424 = 1;
        }
        if (func_8000E2E0() & 0x4000) {
            D_80089424 = 0;
            if (D_80089422 == 0) {
                D_80089422 = 1;
                return;
            }
            D_80089422 = 0;
        }
    } else if (D_80089414 != 0) {
        if (func_8000E2E0() & 2) {
            D_800A9854 = func_8006C364();
            D_8008941E = 0xFF;
            D_80089414 = 0;
            D_80089418 = 0;
            D_80089420 = 1;
        }
        temp_v0 = func_8003D0F4() & 0xFF;
        if (temp_v0 == 0) {
            D_800A7640 = 0;
            D_800BAF58 = 0;
            var_a0_2 = 0;
            if (temp_v0 < (s32) D_80089412) {
                var_v0 = 0 << 0x10;
                do {
                    temp_v0_2 = *((M2C_UNK *)((s8 *)&D_800A8E90 + (var_v0 >> 0xC)));
                    if ((temp_v0_2 != NULL) && (M2C_FIELD(temp_v0_2, u16 *, 0x6A) != 0xFFFF)) {
                        (&D_800B9958)[D_800BAF58] = var_a0_2;
                        D_800BAF58 += 1;
                        var_v0_2 = var_a0_2 + 1;
                    } else {
                        (&D_800A9668)[D_800A7640] = var_a0_2;
                        D_800A7640 += 1;
                        var_v0_2 = var_a0_2 + 1;
                    }
                    var_a0_2 = var_v0_2;
                    var_v0 = var_a0_2 << 0x10;
                } while ((s16) var_v0_2 < (s32) D_80089412);
            }
            if (func_8000E2E0() & 0x4000) {
                if (D_80089420 == 1) {
                    D_80089416 += 1;
                } else {
                    D_80089420 = 1;
                }
                if ((s16) D_80089416 >= (s32) D_800A7640) {
                    D_80089416 = 0;
                }
                D_80089410 = (&D_800A9668)[(s16) D_80089416];
            }
            if ((func_8000E2E0() & 4) && (D_800BAF58 != 0)) {
                if (D_80089420 == 0) {
                    D_80089418 += 1;
                } else {
                    D_80089420 = 0;
                }
                if ((s16) D_80089418 >= (s32) D_800BAF58) {
                    D_80089418 = 0;
                }
                D_80089410 = (&D_800B9958)[(s16) D_80089418];
            }
            if (func_8000E2E0() & 0x8000) {
                if (func_80027080() == 1) {
                    temp_a1 = D_80089410 * 0x10;
                    temp_a0 = *((M2C_UNK *)((s8 *)&D_800A8E90 + temp_a1));
                    if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u16 *, 0x6A) != 0xFFFF) && (*((M2C_UNK *)((s8 *)&D_800A8E96 + temp_a1)) > 0)) {
                        func_800025DC(temp_a0, 0x10);
                        func_800025DC(*((M2C_UNK *)((s8 *)&D_800A8E90 + (D_80089410 * 0x10))), 0x20);
                        func_80002610(*((M2C_UNK *)((s8 *)&D_800A8E90 + (D_80089410 * 0x10))), 0x20);
                        temp_a0_2 = *((M2C_UNK *)((s8 *)&D_800A8E90 + (D_80089410 * 0x10)));
                        func_80004244(temp_a0_2, M2C_FIELD(temp_a0_2, u16 *, 0x6A));
                        D_80089418 = 0;
                        D_800A9854 = func_8006C364();
                        D_8008941E = 0xFF;
                        D_80089414 = 0;
                        goto block_58;
                    }
                    D_80089418 = 0;
                    D_80093F10 = D_80089410;
                    D_8008941A = D_80089410;
                    temp_v1 = *((M2C_UNK *)((s8 *)&D_800A8E94 + (D_8008941A * 0x10)));
                    D_800A9854 = func_8006C364();
                    D_8008941E = 0xFF;
                    D_80089420 = 1;
                    D_80089414 = 0;
                    if (temp_v1 == 0x19) {
                        func_80023670(0);
                        func_80023684(16000.0f);
                        if (D_800BAFE8 == 0) {
                            D_800BAFE8 = func_80055B88();
                        }
                        func_80055B7C(0);
                        func_80010178(1);
                    } else if (temp_v1 == 0x26) {
                        func_80023670(0);
                        func_80023684(16000.0f);
                        if (D_800BAFE8 == 0) {
                            D_800BAFE8 = func_80055B88();
                        }
                        func_80055B7C(0);
                        func_80010178(2);
                    } else if (func_8000EB20() & 0x40) {
                        func_8003C4EC(1);
                        func_8000F0F0(0x40);
                        func_80055B7C(D_800BAFE8);
                        D_800BAFE8 = 0;
                    }
                } else {
                    D_800A9854 = func_8006C364();
                    D_8008941E = 0xFF;
                    D_80089414 = 0;
                    D_80089418 = 0;
block_58:
                    D_80089420 = 1;
                }
            }
        }
        D_80093F14 = (&D_800A9668)[(s16) D_80089416];
        if ((s16) D_80089416 != 0) {
            var_v0_3 = &(&D_800A9668)[(s16) D_80089416];
        } else {
            var_v0_3 = &(&D_800A9668)[D_800A7640];
        }
        D_80093F12 = M2C_FIELD(var_v0_3, u16 *, -2);
        if ((s16) D_80089416 >= (D_800A7640 - 1)) {
            var_v0_4 = D_800A9668;
        } else {
            var_v0_4 = *((M2C_UNK *)((s8 *)&D_800A966A + ((s16) D_80089416 * 2)));
        }
        D_80093F16 = var_v0_4;
        D_80093F1A = (&D_800B9958)[(s16) D_80089418];
        if ((s16) D_80089418 != 0) {
            var_v0_5 = &(&D_800B9958)[(s16) D_80089418];
        } else {
            var_v0_5 = &(&D_800B9958)[D_800BAF58];
        }
        D_80093F18 = M2C_FIELD(var_v0_5, u16 *, -2);
        if ((s16) D_80089418 >= (D_800BAF58 - 1)) {
            var_v0_6 = D_800B9958;
        } else {
            var_v0_6 = *((M2C_UNK *)((s8 *)&D_800B995A + ((s16) D_80089418 * 2)));
        }
        D_80093F1C = var_v0_6;
        temp_v0_3 = D_800BAF58 & 0xFFFF;
        if (temp_v0_3 != 0) {
            var_v1 = 3;
            if (temp_v0_3 < 3U) {
                var_v1 = D_800BAF58;
            }
            var_s2 = 0;
            if ((s16) var_v1 > 0) {
                var_s0 = 0 << 0x10;
                do {
                    temp_s0 = var_s0 >> 0x10;
                    temp_s1 = &(&D_80093F18)[temp_s0];
                    func_80063480(*((M2C_UNK *)((s8 *)&D_800A8E9E + (*temp_s1 * 0x10))));
                    temp_v0_4 = 0xAD - (((s16) var_v1 - temp_s0) << 5);
                    func_800638FC(*((M2C_UNK *)((s8 *)&D_800A8E9E + (*temp_s1 * 0x10))), 0x103, temp_v0_4);
                    if (*temp_s1 == D_80089410) {
                        func_800638FC(0x67, 0x103, temp_v0_4);
                        func_80063A10(arg0, 0x67, 0x7F);
                        func_80063A10(arg0, *((M2C_UNK *)((s8 *)&D_800A8E9E + (*temp_s1 * 0x10))), 0xFF);
                        var_a0_3 = -0x2E;
                        var_a1 = -0x2E;
                        var_a2 = -0x2E;
                    } else {
                        func_800638FC(2, 0x103, temp_v0_4);
                        func_80063A10(arg0, 2, 0x7F);
                        func_80063A10(arg0, *((M2C_UNK *)((s8 *)&D_800A8E9E + (*temp_s1 * 0x10))), 0x7F);
                        var_a0_3 = 0x96;
                        var_a1 = 0x96;
                        var_a2 = 0x96;
                    }
                    func_8006C9A0(var_a0_3, var_a1, var_a2);
                    temp_a2 = *((M2C_UNK *)((s8 *)&D_800A8E96 + (*(((s32) (var_s2 << 0x10) >> 0xF) + &D_80093F18) * 0x10)));
                    if (temp_a2 < 0x64) {
                        sprintf(&sp28, "%02d", temp_a2);
                        var_v0_8 = var_s2 << 0x10;
                    } else {
                        __builtin_memcpy(&sp28, &D_80091FB8, 3);
                        var_v0_8 = var_s2 << 0x10;
                    }
                    temp_v1_2 = var_v0_8 >> 0x10;
                    var_v0_7 = var_s2 + 1;
                    if (*((M2C_UNK *)((s8 *)&D_800A8E96 + ((&D_80093F18)[temp_v1_2] * 0x10))) != 0) {
                        func_8006DB84(arg0, 0x103, (s16) (0xCD - (((s16) var_v1 - temp_v1_2) << 5)), &sp28, 0);
                        var_v0_7 = var_s2 + 1;
                    }
                    var_s2 = var_v0_7;
                    var_s0 = var_s2 << 0x10;
                } while (var_v0_7 < (s16) var_v1);
            }
        }
        temp_v0_5 = D_800A7640 & 0xFFFF;
        if (temp_v0_5 != 0) {
            var_v1_2 = 3;
            if (temp_v0_5 < 3U) {
                var_v1_2 = D_800A7640;
            }
            var_s2_2 = 0;
            if ((s16) var_v1_2 > 0) {
                var_s0_2 = 0 << 0x10;
                do {
                    temp_s0_2 = var_s0_2 >> 0x10;
                    temp_s1_2 = &(&D_80093F12)[temp_s0_2];
                    func_80063480(*((M2C_UNK *)((s8 *)&D_800A8E9E + (*temp_s1_2 * 0x10))));
                    temp_v0_6 = 0xFE - (((s16) var_v1_2 - temp_s0_2) << 5);
                    func_800638FC(*((M2C_UNK *)((s8 *)&D_800A8E9E + (*temp_s1_2 * 0x10))), temp_v0_6, 0xB2);
                    if (*temp_s1_2 == D_80089410) {
                        func_800638FC(0x67, temp_v0_6, 0xB2);
                        func_80063A10(arg0, 0x67, 0x7F);
                        func_80063A10(arg0, *((M2C_UNK *)((s8 *)&D_800A8E9E + (*temp_s1_2 * 0x10))), 0xFF);
                        var_a0_4 = -0x2E;
                        var_a1_2 = -0x2E;
                        var_a2_2 = -0x2E;
                    } else {
                        func_800638FC(2, temp_v0_6, 0xB2);
                        func_80063A10(arg0, 2, 0x7F);
                        func_80063A10(arg0, *((M2C_UNK *)((s8 *)&D_800A8E9E + (*temp_s1_2 * 0x10))), 0x7F);
                        var_a0_4 = 0x96;
                        var_a1_2 = 0x96;
                        var_a2_2 = 0x96;
                    }
                    func_8006C9A0(var_a0_4, var_a1_2, var_a2_2);
                    temp_a2_2 = *((M2C_UNK *)((s8 *)&D_800A8E96 + (*(((s32) (var_s2_2 << 0x10) >> 0xF) + &D_80093F12) * 0x10)));
                    if (temp_a2_2 < 0x64) {
                        sprintf(&sp28, "%02d", temp_a2_2);
                        var_v0_10 = var_s2_2 << 0x10;
                    } else {
                        __builtin_memcpy(&sp28, &D_80091FB8, 3);
                        var_v0_10 = var_s2_2 << 0x10;
                    }
                    temp_a1_2 = var_v0_10 >> 0x10;
                    temp_v1_3 = (&D_80093F12)[temp_a1_2] * 0x10;
                    var_v0_9 = var_s2_2 + 1;
                    if (*((M2C_UNK *)((s8 *)&D_800A8E96 + temp_v1_3)) != 0) {
                        temp_a0_3 = *((M2C_UNK *)((s8 *)&D_800A8E94 + temp_v1_3));
                        var_v0_9 = var_s2_2 + 1;
                        if ((temp_a0_3 != 0x19) & (temp_a0_3 != 0x26)) {
                            var_v0_9 = var_s2_2 + 1;
                            if ((temp_a0_3 != 0x36) & (temp_a0_3 != 0x34)) {
                                func_8006DB84(arg0, (s16) (0x100 - (((s16) var_v1_2 - temp_a1_2) << 5)), 0xD0, &sp28, 0);
                                var_v0_9 = var_s2_2 + 1;
                            }
                        }
                    }
                    var_s2_2 = var_v0_9;
                    var_s0_2 = var_s2_2 << 0x10;
                } while (var_v0_9 < (s16) var_v1_2);
            }
        }
    } else {
        if (D_80093F1E != 0) {
            D_800A9854 = func_8006C364();
            D_8008941E = 0xFF;
            D_80089414 = 0;
            D_80089418 = 0;
            D_80089420 = 1;
            D_80093F1E = 0;
        }
        D_80089410 = D_80093F10;
        if ((func_80048C68() & 0xFF) && (func_8000E2E0() & 0x4000) && !(func_8003D0F4() & 0xFF) && ((u16) D_80089412 >= 2U)) {
            D_80089414 = 1;
        }
        if (!(func_8003C348(0x80000) & 0xFF)) {
            if (D_8008941E >= 0x4C) {
                temp_a0_4 = func_8006C364();
                if (D_80000300 != 0) {
                    var_v0_11 = 1;
                    if ((((s32) temp_a0_4 - (s32) D_800A9854) / 60) < 5) {
                        var_v0_11 = 0;
                    }
                } else {
                    var_v0_11 = 0;
                    if ((((s32) temp_a0_4 - (s32) D_800A9854) / 50) >= 5) {
                        var_v0_11 = 1;
                    }
                }
                if (var_v0_11 & 0xFF) {
                    D_8008941E = (u16) D_8008941E - 5;
                }
                func_80063480(0x21);
                func_800638FC(0x21, 0x103, 0xB2);
                func_80063A10(arg0, 0x21, (s16) ((u16) D_8008941E - 0x4B));
                func_80063480(*((M2C_UNK *)((s8 *)&D_800A8E9E + (D_8008941A * 0x10))));
                func_800638FC(*((M2C_UNK *)((s8 *)&D_800A8E9E + (D_8008941A * 0x10))), 0x103, 0xB2);
                func_80063A10(arg0, *((M2C_UNK *)((s8 *)&D_800A8E9E + (D_8008941A * 0x10))), D_8008941E);
            }
            temp_a2_3 = *((M2C_UNK *)((s8 *)&D_800A8E96 + (D_8008941A * 0x10)));
            if (temp_a2_3 < 0x64) {
                sprintf(&sp28, "%02d", temp_a2_3);
            } else {
                __builtin_memcpy(&sp28, &D_80091FB8, 3);
            }
            temp_v1_4 = D_8008941A * 0x10;
            if (*((M2C_UNK *)((s8 *)&D_800A8E96 + temp_v1_4)) != 0) {
                temp_a0_5 = *((M2C_UNK *)((s8 *)&D_800A8E94 + temp_v1_4));
                if (((temp_a0_5 != 0x19) & (temp_a0_5 != 0x26)) && ((temp_a0_5 != 0x36) & (temp_a0_5 != 0x34))) {
                    func_8006C9A0(-0x2E, -0x2E, -0x2E);
                    func_80056300(arg0, 0x112, 0xCB, 0x121, 0xD3, 1, 1, 1, 0x50);
                    func_8006DB84(arg0, 0x113, 0xD2, &sp28, 0);
                }
            }
        }
    }
}
