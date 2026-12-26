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
u16 func_8000E2EC(void); /* matched callee */
s32 func_8003C348(s32); /* matched callee */
M2C_UNK func_80013C74();                            /* extern */
M2C_UNK func_800166C4();                         /* extern */
s32 func_800258E4(M2C_UNK *, void *, M2C_UNK);      /* extern */
M2C_UNK func_80067500(M2C_UNK, f32 *, f32 *);       /* extern */
M2C_UNK func_8006E5CC(s8 *, s8 *);                  /* extern */
extern u16 D_800862A2;
extern M2C_UNK D_800862A4;
extern u16 D_800BAB08;
extern f32 D_800BAB20;
extern s16 D_800BAB5A;
extern u16 D_800BAB5C;
extern f32 D_800BAB60;
extern s8 D_800BAB85;
extern u8 D_800BAB88;
extern u8 D_800BAB89;
extern M2C_UNK D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern f32 D_800BABB0;
extern f32 D_800BABB8;
extern M2C_UNK D_800BABBC;
extern f32 D_800BABC0;
extern f32 D_800BABC4;
extern s32 D_800BAD1C;

void func_80014080(void) {
    s8 sp10;
    s8 sp11;
    f32 sp14;
    f32 sp18;
    s16 temp_s1;
    s16 temp_s1_2;
    s16 var_s2;
    s16 var_s2_2;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_v0;
    u16 temp_v0_2;

    if (!(func_8003C348(0x100000) & 0xFF)) {
        func_80013C74();
    }
    if (D_800BAB5C & 1) {
        if ((D_800BAB88 != 1) && (func_8000E2E0() & 0x20)) {
            if (D_800BAB89 == 1) {
                D_800BAB89 = 0;
                if ((D_800BAB5C & 8) && (D_800BAD1C != 0)) {
                    func_800166C4();
                }
            } else {
                D_800BAB89 = 1;
            }
        }
        if ((D_800BAB5C & 1) && ((u16) D_800BAB5C < 2U) && (D_800BAB88 != 1) && (D_800BAB89 == 0)) {
            func_8006E5CC(&sp10, &sp11);
            if (sp10 < 0) {
                if (-sp10 < 6) {
                    goto block_20;
                }
            } else if (sp10 < 6) {
block_20:
                if (sp11 < 0) {
                    if (-sp11 < 6) {
                        goto block_26;
                    }
                } else if (sp11 < 6) {
block_26:
                    if ((func_8000E2E0() & 0x200) && (M2C_FIELD(&D_800862A4, s16 *, 0) == 0)) {
                        D_800862A2 += 1;
                    }
                    if ((s16) D_800862A2 != 0) {
                        temp_v0 = M2C_FIELD(&D_800862A4, u16 *, 2) + 1;
                        M2C_FIELD(&D_800862A4, u16 *, 2) = temp_v0;
                        if ((s16) temp_v0 >= 0xB) {
                            D_800862A2 = 0;
                            M2C_FIELD(&D_800862A4, u16 *, 2) = 0U;
                        }
                    }
                    if ((s16) D_800862A2 == 2) {
                        var_s2 = 0;
                        D_800862A2 = 0;
                        M2C_FIELD(&D_800862A4, u16 *, 2) = 0U;
                        M2C_FIELD(&D_800BABBC, f32 *, 0) = (f32) M2C_FIELD(&D_800BABA4, f32 *, 0);
                        D_800BABC0 = D_800BABA8;
                        D_800BABC4 = D_800BABAC;
loop_34:
                        temp_s1 = var_s2 + 1;
                        var_s2 = temp_s1;
                        sp14 = M2C_FIELD(&D_800BABBC, f32 *, 0) - M2C_FIELD(&D_800BABBC, f32 *, -0xA4);
                        sp18 = M2C_FIELD(&D_800BABBC, f32 *, 8) - M2C_FIELD(&D_800BABBC, f32 *, -0x9C);
                        func_80067500(0xC1200000, &sp14, &sp18);
                        M2C_FIELD(&D_800BABBC, f32 *, 4) = (f32) M2C_FIELD(&D_800BABBC, f32 *, -0x14);
                        M2C_FIELD(&D_800BABBC, f32 *, 0) = (f32) (M2C_FIELD(&D_800BABBC, f32 *, -0xA4) + sp14);
                        M2C_FIELD(&D_800BABBC, f32 *, 8) = (f32) (M2C_FIELD(&D_800BABBC, f32 *, -0x9C) + sp18);
                        if (func_800258E4(&D_800BABBC, &D_800BABBC - 0xA4, 0) & 0xFF) {
                            if (temp_s1 < 0x24) {
                                goto loop_34;
                            }
                        }
                        if (temp_s1 < 0x24) {
                            D_800BABB0 = M2C_FIELD(&D_800BABBC, f32 *, 0);
                            M2C_FIELD(&D_800BABA4, f32 *, 0) = (f32) M2C_FIELD(&D_800BABBC, f32 *, 0);
                            D_800BABB8 = M2C_FIELD(&D_800BABBC, f32 *, 8);
                            D_800BABAC = M2C_FIELD(&D_800BABBC, f32 *, 8);
                        }
                    }
                    if ((func_8000E2E0() & 0x100) && ((s16) D_800862A2 == 0)) {
                        M2C_FIELD(&D_800862A4, s16 *, 0) = (s16) ((u16) M2C_FIELD(&D_800862A4, s16 *, 0) + 1);
                    }
                    if (M2C_FIELD(&D_800862A4, s16 *, 0) != 0) {
                        temp_v0_2 = M2C_FIELD(&D_800862A4, u16 *, 2) + 1;
                        M2C_FIELD(&D_800862A4, u16 *, 2) = temp_v0_2;
                        if ((s16) temp_v0_2 >= 0xB) {
                            M2C_FIELD(&D_800862A4, s16 *, 0) = 0;
                            M2C_FIELD(&D_800862A4, u16 *, 2) = 0U;
                        }
                    }
                    if (M2C_FIELD(&D_800862A4, s16 *, 0) == 2) {
                        var_s2_2 = 0;
                        M2C_FIELD(&D_800862A4, s16 *, 0) = 0;
                        M2C_FIELD(&D_800862A4, u16 *, 2) = 0U;
                        M2C_FIELD(&D_800BABBC, f32 *, 0) = (f32) M2C_FIELD(&D_800BABA4, f32 *, 0);
                        D_800BABC0 = D_800BABA8;
                        D_800BABC4 = D_800BABAC;
loop_46:
                        temp_s1_2 = var_s2_2 + 1;
                        var_s2_2 = temp_s1_2;
                        sp14 = M2C_FIELD(&D_800BABBC, f32 *, 0) - M2C_FIELD(&D_800BABBC, f32 *, -0xA4);
                        sp18 = M2C_FIELD(&D_800BABBC, f32 *, 8) - M2C_FIELD(&D_800BABBC, f32 *, -0x9C);
                        func_80067500(0x41200000, &sp14, &sp18);
                        M2C_FIELD(&D_800BABBC, f32 *, 4) = (f32) M2C_FIELD(&D_800BABBC, f32 *, -0x14);
                        M2C_FIELD(&D_800BABBC, f32 *, 0) = (f32) (M2C_FIELD(&D_800BABBC, f32 *, -0xA4) + sp14);
                        M2C_FIELD(&D_800BABBC, f32 *, 8) = (f32) (M2C_FIELD(&D_800BABBC, f32 *, -0x9C) + sp18);
                        if (func_800258E4(&D_800BABBC, &D_800BABBC - 0xA4, 0) & 0xFF) {
                            if (temp_s1_2 < 0x24) {
                                goto loop_46;
                            }
                        }
                        if (temp_s1_2 < 0x24) {
                            D_800BABB0 = M2C_FIELD(&D_800BABBC, f32 *, 0);
                            M2C_FIELD(&D_800BABA4, f32 *, 0) = (f32) M2C_FIELD(&D_800BABBC, f32 *, 0);
                            D_800BABB8 = M2C_FIELD(&D_800BABBC, f32 *, 8);
                            D_800BABAC = M2C_FIELD(&D_800BABBC, f32 *, 8);
                        }
                    }
                    if (func_8000E2EC() & 0x200) {
                        sp14 = M2C_FIELD(&D_800BABA4, f32 *, 0) - M2C_FIELD(&D_800BABA4, f32 *, -0x8C);
                        sp18 = D_800BABAC - D_800BAB20;
                        func_80067500(0xC1200000, &sp14, &sp18);
                        D_800BABC0 = D_800BABA8;
                        M2C_FIELD(&D_800BABA4, f32 *, 0x18) = (f32) (M2C_FIELD(&D_800BABA4, f32 *, -0x8C) + sp14);
                        D_800BABC4 = D_800BAB20 + sp18;
                        if (!(func_800258E4((M2C_UNK *)((s8 *)&D_800BABA4 + 0x18), &D_800BABA4 - 0x8C, 0) & 0xFF)) {
                            D_800BAB5A = 2;
                            D_800BAB85 = 0;
                            temp_a0 = D_800BAB08 | 3;
                            D_800BABB0 = M2C_FIELD(&D_800BABA4, f32 *, 0x18);
                            D_800BABB8 = D_800BABC4;
                            D_800BAB5C |= 2;
                            D_800BAB08 = temp_a0;
                            D_800BAB60 = 55.0f;
                            func_800166C4(temp_a0);
                        }
                    }
                    if (func_8000E2EC() & 0x100) {
                        sp14 = M2C_FIELD(&D_800BABA4, f32 *, 0) - M2C_FIELD(&D_800BABA4, f32 *, -0x8C);
                        sp18 = D_800BABAC - D_800BAB20;
                        func_80067500(0x41200000, &sp14, &sp18);
                        D_800BABC0 = D_800BABA8;
                        M2C_FIELD(&D_800BABA4, f32 *, 0x18) = (f32) (M2C_FIELD(&D_800BABA4, f32 *, -0x8C) + sp14);
                        D_800BABC4 = D_800BAB20 + sp18;
                        if (!(func_800258E4((M2C_UNK *)((s8 *)&D_800BABA4 + 0x18), &D_800BABA4 - 0x8C, 0) & 0xFF)) {
                            D_800BAB5A = 2;
                            D_800BAB85 = 0;
                            temp_a0_2 = D_800BAB08 | 3;
                            D_800BABB0 = M2C_FIELD(&D_800BABA4, f32 *, 0x18);
                            D_800BABB8 = D_800BABC4;
                            D_800BAB5C |= 2;
                            D_800BAB08 = temp_a0_2;
                            D_800BAB60 = 55.0f;
                            func_800166C4(temp_a0_2);
                        }
                    }
                }
            }
        }
    }
}
