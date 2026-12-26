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
extern s32 D_80093D00;
extern void *D_80093D04;

s16 func_80039688(void *arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, u16 arg6) {
    s32 unksp27;
    s32 unksp1F;
    s32 unksp2F;
    s16 sp10;
    u16 sp12;
    s16 sp1E;
    s16 sp26;
    u16 sp2E;
    s32 sp34;
    s32 sp60;
    s32 sp64;
    s32 sp68;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_v0;
    s16 temp_v0_3;
    s16 var_a0_2;
    s16 var_t0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_a0;
    s32 var_a3;
    s32 var_hi;
    s32 var_hi_2;
    s32 var_s2;
    s32 var_s6;
    s32 var_s7;
    s32 var_t0_2;
    s32 var_t1_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 temp_v1;
    u16 var_s3;
    u16 var_s5;
    void *temp_s1;
    void *var_s0;
    void *var_s1;
    void *var_s4;
    void *var_t1;
    void *var_v1;
    void *var_v1_2;
    void *var_v1_3;

    var_s4 = NULL;
    var_t0 = 0;
    var_t1 = NULL;
    sp26 = arg3;
    sp1E = arg2;
    sp2E = arg4;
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
        var_s0 = NULL;
    } else {
        sp10 = var_t0;
        var_s0 = D_80093D04 + (var_t0 * 0x2C);
    }
    if (var_s0 != NULL) {
        if ((s16) arg5 < 5) {
            var_t1 = arg0;
        } else if ((s16) arg5 >= 7) {
            if ((s16) arg5 != 0xD) {
                var_t1 = arg0;
            } else {
                goto block_16;
            }
        } else {
block_16:
            var_s4 = arg0;
        }
        if ((u32) (arg5 - 5) < 2U) {
            M2C_FIELD(var_s0, s8 *, 0x1D) = 5;
            M2C_FIELD(var_s0, u16 *, 0) = (u16) M2C_FIELD(var_s4, u16 *, 2);
            M2C_FIELD(var_s0, u16 *, 4) = (u16) M2C_FIELD(var_s4, u16 *, 6);
            M2C_FIELD(var_s0, u16 *, 6) = (u16) M2C_FIELD(var_s4, u16 *, 8);
            M2C_FIELD(var_s0, u16 *, 0xA) = (u16) M2C_FIELD(var_s4, u16 *, 0xC);
            if ((s16) arg5 == 5) {
                M2C_FIELD(var_s0, u16 *, 2) = (u16) M2C_FIELD(var_s4, u16 *, 4);
                M2C_FIELD(var_s0, u16 *, 8) = (u16) M2C_FIELD(var_s4, u16 *, 0xA);
            } else {
                M2C_FIELD(var_s0, u16 *, 2) = (u16) M2C_FIELD(var_s4, u16 *, 0xA);
                M2C_FIELD(var_s0, u16 *, 8) = (u16) M2C_FIELD(var_s4, u16 *, 4);
            }
            M2C_FIELD(var_s0, s32 *, 0x14) = (s32) (arg1 + 1);
            M2C_FIELD(var_s0, s16 *, 0x20) = 0;
            M2C_FIELD(var_s0, s16 *, 0x22) = 0;
            M2C_FIELD(var_s0, s8 *, 0x26) = 1;
            M2C_FIELD(var_s0, s8 *, 0x1C) = 1;
            M2C_FIELD(var_s0, s8 *, 0x27) = 2;
            M2C_FIELD(var_s0, u8 *, 0xC) = unksp1F;
            M2C_FIELD(var_s0, u8 *, 0xD) = unksp27;
            M2C_FIELD(var_s0, u16 *, 0x24) = 0xFFU;
            M2C_FIELD(var_s0, s8 *, 0x28) = 1;
            M2C_FIELD(var_s0, s8 *, 0x29) = 1;
            M2C_FIELD(var_s0, s32 *, 0x18) = (s32) M2C_FIELD(var_s4, u16 *, 0);
            M2C_FIELD(var_s0, u8 *, 0xE) = unksp2F;
            var_a0 = 0;
            M2C_FIELD(var_s0, s32 *, 0x10) = func_8006C364();
            if (D_80093D00 > 0) {
                var_v1_2 = D_80093D04;
loop_23:
                if ((M2C_FIELD(var_v1_2, s8 *, 0x29) != 0) && (M2C_FIELD(var_v1_2, u8 *, 0x1D) != 0x28)) {
                    var_a0 += 1;
                    var_v1_2 += 0x2C;
                    if (var_a0 < D_80093D00) {
                        goto loop_23;
                    }
                }
            }
            if (var_a0 == D_80093D00) {
                var_s1 = NULL;
            } else {
                sp12 = (u16) var_a0;
                var_s1 = D_80093D04 + (var_a0 * 0x2C);
            }
            if (var_s1 == NULL) {
                M2C_FIELD(var_s0, s8 *, 0x29) = 0;
                goto block_31;
            }
            M2C_FIELD(var_s0, s8 *, 0x1E) = (s8) sp12;
            M2C_FIELD(var_s1, s8 *, 0x1D) = 5;
            __builtin_memcpy((char *) ((char *) (var_s1) + 0), (char *) ((char *) (var_s0) + 0), 4);
            M2C_FIELD(var_s1, s16 *, 4) = (s16) M2C_FIELD(var_s0, u16 *, 4);
            M2C_FIELD(var_s1, u16 *, 2) = (u16) (M2C_FIELD(var_s1, u16 *, 2) - 0xA);
            __builtin_memcpy((char *) ((char *) (var_s1) + 6), (char *) ((char *) (var_s0) + 6), 4);
            M2C_FIELD(var_s1, s16 *, 0xA) = (s16) M2C_FIELD(var_s0, u16 *, 0xA);
            M2C_FIELD(var_s1, u16 *, 8) = (u16) (M2C_FIELD(var_s1, u16 *, 8) - 0xA);
            M2C_FIELD(var_s1, s32 *, 0x14) = (s32) arg1;
            M2C_FIELD(var_s1, s8 *, 0x28) = -1;
            M2C_FIELD(var_s1, s16 *, 0x24) = 0xFF;
            M2C_FIELD(var_s1, s16 *, 0x20) = 0x14;
            M2C_FIELD(var_s1, s16 *, 0x22) = 0;
            M2C_FIELD(var_s1, s8 *, 0x26) = 0;
            M2C_FIELD(var_s1, s8 *, 0x1C) = 1;
            M2C_FIELD(var_s1, s8 *, 0x27) = 1;
            M2C_FIELD(var_s1, u8 *, 0xC) = unksp1F;
            M2C_FIELD(var_s1, u8 *, 0xD) = unksp27;
            M2C_FIELD(var_s1, s8 *, 0x29) = 1;
            M2C_FIELD(var_s1, u8 *, 0xE) = unksp2F;
            M2C_FIELD(var_s1, s32 *, 0x18) = (s32) M2C_FIELD(var_s4, u16 *, 0);
            M2C_FIELD(var_s1, s32 *, 0x10) = func_8006C364();
            goto block_65;
        }
        if ((s16) arg5 == 0xD) {
            temp_a1 = (s16) M2C_FIELD(var_s4, u16 *, 8);
            temp_v0 = (s16) M2C_FIELD(var_s4, u16 *, 2);
            temp_a0 = temp_a1 - temp_v0;
            if (temp_a0 >= 0) {
                var_hi = MULT_HI(temp_a0, 0x51EB851F);
                var_v0 = temp_a0 >> 0x1F;
            } else {
                temp_v0_2 = temp_v0 - temp_a1;
                var_hi = MULT_HI(temp_v0_2, 0x51EB851F);
                var_v0 = temp_v0_2 >> 0x1F;
            }
            temp_a1_2 = (s16) M2C_FIELD(var_s4, u16 *, 0xC);
            temp_v0_3 = (s16) M2C_FIELD(var_s4, u16 *, 6);
            temp_a0_2 = temp_a1_2 - temp_v0_3;
            if (temp_a0_2 >= 0) {
                var_hi_2 = MULT_HI(temp_a0_2, 0x51EB851F);
                var_v0_2 = temp_a0_2 >> 0x1F;
            } else {
                temp_v0_4 = temp_v0_3 - temp_a1_2;
                var_hi_2 = MULT_HI(temp_v0_4, 0x51EB851F);
                var_v0_2 = temp_v0_4 >> 0x1F;
            }
            var_a3 = 1;
            var_s6 = ((var_hi_2 >> 0xB) - var_v0_2) + 1;
            var_t0_2 = ((var_hi >> 0xB) - var_v0) + 1;
            if (var_s6 <= 0) {
                var_s6 = 1;
            }
            var_s5 = M2C_FIELD(var_s4, u16 *, 2);
            var_s7 = 0;
            if (var_t0_2 > 0) {
                var_t1_2 = 0x28;
                sp34 = (s32) arg1;
loop_44:
                var_s3 = M2C_FIELD(var_s4, u16 *, 6);
                var_s2 = 0;
                if (var_s6 > 0) {
                    var_v0_3 = var_a3;
loop_46:
                    temp_s1 = var_s0;
                    if (var_v0_3 == 0) {
                        var_a0_2 = 0;
                        if (D_80093D00 > 0) {
                            var_v1_3 = D_80093D04;
loop_49:
                            if ((M2C_FIELD(var_v1_3, s8 *, 0x29) != 0) && (M2C_FIELD(var_v1_3, u8 *, 0x1D) != var_t1_2)) {
                                var_a0_2 += 1;
                                var_v1_3 += 0x2C;
                                if (var_a0_2 < D_80093D00) {
                                    goto loop_49;
                                }
                            }
                        }
                        if (var_a0_2 == D_80093D00) {
                            var_s0 = NULL;
                        } else {
                            sp10 = var_a0_2;
                            var_s0 = D_80093D04 + (var_a0_2 * 0x2C);
                        }
                        if (var_s0 == NULL) {
                            return -1;
                        }
                        goto block_58;
                    }
                    var_a3 = 0;
block_58:
                    M2C_FIELD(temp_s1, s8 *, 0x1E) = (s8) var_s0;
                    M2C_FIELD(var_s0, s8 *, 0x1D) = 0xD;
                    temp_v1 = var_s3 + 0x1900;
                    M2C_FIELD(var_s0, u16 *, 0) = var_s5;
                    M2C_FIELD(var_s0, u16 *, 4) = var_s3;
                    M2C_FIELD(var_s0, s16 *, 6) = (s16) (var_s5 + 0x1900);
                    M2C_FIELD(var_s0, u16 *, 0xA) = temp_v1;
                    M2C_FIELD(var_s0, u16 *, 2) = (u16) M2C_FIELD(var_s4, u16 *, 4);
                    M2C_FIELD(var_s0, u16 *, 8) = (u16) M2C_FIELD(var_s4, u16 *, 0xA);
                    M2C_FIELD(var_s0, s16 *, 0x20) = 0;
                    M2C_FIELD(var_s0, s16 *, 0x22) = 0;
                    M2C_FIELD(var_s0, s8 *, 0x26) = 0;
                    M2C_FIELD(var_s0, s8 *, 0x1C) = 1;
                    M2C_FIELD(var_s0, s8 *, 0x27) = 1;
                    M2C_FIELD(var_s0, s32 *, 0x14) = sp34;
                    M2C_FIELD(var_s0, u8 *, 0xC) = unksp1F;
                    var_s3 = temp_v1;
                    M2C_FIELD(var_s0, u8 *, 0xD) = unksp27;
                    var_s2 += 1;
                    M2C_FIELD(var_s0, s16 *, 0x24) = 0;
                    M2C_FIELD(var_s0, s8 *, 0x28) = 1;
                    M2C_FIELD(var_s0, s8 *, 0x29) = 1;
                    M2C_FIELD(var_s0, s32 *, 0x18) = (s32) M2C_FIELD(var_s4, u16 *, 0);
                    M2C_FIELD(var_s0, u8 *, 0xE) = unksp2F;
                    sp60 = var_a3;
                    sp64 = var_t0_2;
                    sp68 = var_t1_2;
                    M2C_FIELD(var_s0, s32 *, 0x10) = func_8006C364();
                    var_v0_3 = var_a3;
                    if (var_s2 >= var_s6) {
                        goto block_59;
                    }
                    goto loop_46;
                }
block_59:
                var_s7 += 1;
                var_s5 += 0x1900;
                if (var_s7 >= var_t0_2) {
                    goto block_65;
                }
                goto loop_44;
            }
            goto block_65;
        }
        M2C_FIELD(var_s0, s8 *, 0x1D) = 2;
        if ((s16) arg5 != 7) {
            M2C_FIELD(var_s0, u16 *, 0) = (u16) M2C_FIELD(var_t1, u16 *, 2);
            M2C_FIELD(var_s0, u16 *, 2) = (u16) M2C_FIELD(var_t1, u16 *, 4);
            M2C_FIELD(var_s0, u16 *, 4) = (u16) M2C_FIELD(var_t1, u16 *, 6);
        } else {
            M2C_FIELD(var_s0, u16 *, 0) = (u16) M2C_FIELD(var_t1, u16 *, 2);
            M2C_FIELD(var_s0, u16 *, 2) = (u16) M2C_FIELD(var_t1, u16 *, 4);
            M2C_FIELD(var_s0, u16 *, 4) = (u16) M2C_FIELD(var_t1, u16 *, 6);
            M2C_FIELD(var_s0, u16 *, 2) = (u16) (M2C_FIELD(var_s0, u16 *, 2) + ((s32) ((s16) arg6 + ((u32) (arg6 << 0x10) >> 0x1F)) >> 1));
        }
        M2C_FIELD(var_s0, s32 *, 0x14) = (s32) arg1;
        M2C_FIELD(var_s0, u8 *, 0xC) = unksp1F;
        M2C_FIELD(var_s0, u8 *, 0xD) = unksp27;
        M2C_FIELD(var_s0, s8 *, 0x29) = 1;
        M2C_FIELD(var_s0, s8 *, 0x1E) = (s8) arg5;
        M2C_FIELD(var_s0, u16 *, 0x24) = arg6;
        M2C_FIELD(var_s0, u8 *, 0xE) = unksp2F;
        M2C_FIELD(var_s0, s32 *, 0x10) = func_8006C364();
block_65:
        return sp10;
    }
block_31:
    return -1;
}
