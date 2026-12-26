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

s32 func_80002624(void *, s32); /* matched callee */
s32 func_80003B2C(void *); /* matched callee */
s32 func_8003C348(s32); /* matched callee */
s32 func_8003D330(void); /* matched callee */
f32 func_80067D04(f32); /* matched callee */
s32 func_8003DE34();                                /* extern */
s16 func_80053C0C(void *, u16);                     /* extern */
f32 func_80054560(u16);                             /* extern */
f32 func_80066FAC(f32, f32);                        /* extern */
M2C_UNK func_8006794C(f32, f32 *, f32 *);           /* extern */
f32 func_80073A30(f32);                   /* extern */
extern f64 D_80091578;
extern f64 D_80091580;

s32 func_800200B0(void *arg0, void *arg1, void *arg2) {
    f32 sp10;
    f32 sp18;
    f32 sp20;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
f32 __repair_var_fs0_1;
    f32 var_fs1;
    f32 var_ft0;
    f32 var_fv0;
    s32 temp_a0;
    s32 var_condition_bit;
    u16 temp_a1;
    u16 var_a0;
    u16 var_a0_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;

    if (!(func_80002624(arg0, 2) & 0xFF)) {
        if (!(func_80002624(arg1, 2) & 0xFF) || (temp_s0 = M2C_FIELD(arg1, M2C_UNK **, 4), (M2C_FIELD(temp_s0, u16 *, 0x62) != 0)) || (func_80053C0C(temp_s0, M2C_FIELD(temp_s0, u16 *, 0x6C)) < 0x4C)) {
            if (!(func_80002624(arg0, 0x800) & 0xFF) && !(func_80002624(arg1, 0x800) & 0xFF) && (!(func_8003DE34() & 0xFF) || ((M2C_FIELD(arg0, u8 *, 0x13) != 0) && (M2C_FIELD(arg1, u8 *, 0x13) != 0)))) {
                temp_ft0 = M2C_FIELD(arg0, f32 *, 0x1C) - M2C_FIELD(arg1, f32 *, 0x1C);
                if (temp_ft0 < 0.0f) {
                    var_condition_bit = -temp_ft0 > 240.0f;
                } else {
                    var_condition_bit = temp_ft0 > 240.0f;
                }
                if (!var_condition_bit) {
                    temp_s0_2 = M2C_FIELD(arg0, M2C_UNK **, 4);
                    if ((arg0 != func_8003D330()) || ((arg0 == func_8003D330()) && !(func_8003C348(0x10000) & 0xFF) && !(func_8003C348(0x20000) & 0xFF))) {
                        if (M2C_FIELD(temp_s0_2, u16 *, 0x62) != 0) {
                            if (func_80054560(M2C_FIELD(temp_s0_2, u16 *, 0x6C)) < 0.0f) {
                                if (-func_80054560(M2C_FIELD(temp_s0_2, u16 *, 0x6C)) < 1.0f) {
                                    goto block_22;
                                }
                                goto block_31;
                            }
                            if (func_80054560(M2C_FIELD(temp_s0_2, u16 *, 0x6C)) < 1.0f) {
block_22:
                                if (func_80054560(M2C_FIELD(temp_s0_2, u16 *, 0x8C)) < 0.0f) {
                                    var_a0 = M2C_FIELD(temp_s0_2, u16 *, 0x8C);
                                    goto block_24;
                                }
                                var_a0_2 = M2C_FIELD(temp_s0_2, u16 *, 0x8C);
                                goto block_29;
                                goto block_30;
                            }
                            goto block_31;
                        }
                        if (func_80054560(M2C_FIELD(temp_s0_2, u16 *, 0x6C)) < 0.0f) {
                            var_a0 = M2C_FIELD(temp_s0_2, u16 *, 0x6C);
block_24:
                            var_fv0 = -func_80054560(var_a0);
                        } else {
                            var_a0_2 = M2C_FIELD(temp_s0_2, u16 *, 0x6C);
block_29:
                            var_fv0 = func_80054560(var_a0_2);
                        }
block_30:
                        if (!(var_fv0 < 1.0f)) {
                            goto block_31;
                        }
                        /* Duplicate return node #64. Try simplifying control flow for better match */
                        return 0;
                    }
block_31:
                    var_fs0 = 23.0f;
                    var_fs1 = 23.0f;
                    if ((func_80002624(arg0, 0x1000) & 0xFF) || ((M2C_FIELD(arg0, u8 *, 0x13) == 0) && ((func_8003C348(8) & 0xFF) || (func_8003C348(0x4000) & 0xFF)))) {
                        var_fs1 = 33.0f;
                    }
                    if ((func_80002624(arg1, 0x1000) & 0xFF) || ((M2C_FIELD(arg1, u8 *, 0x13) == 0) && ((func_8003C348(8) & 0xFF) || (func_8003C348(0x4000) & 0xFF)))) {
                        __repair_var_fs0_1 = 33.0f;
                    }
                    sp10 = M2C_FIELD(arg0, f32 *, 0x18);
                    sp18 = M2C_FIELD(arg0, f32 *, 0x20);
                    sp20 = M2C_FIELD(arg1, f32 *, 0x18);
                    sp28 = M2C_FIELD(arg1, f32 *, 0x20);
                    if (M2C_FIELD(arg0, u8 *, 0x13) == 0) {
                        temp_s0_3 = M2C_FIELD(arg0, M2C_UNK **, 4);
                        sp10 = (M2C_FIELD(arg0, f32 *, 0x18) + (f32) M2C_FIELD(temp_s0_3, s16 *, 0x18)) / 2.0f;
                        sp18 = (M2C_FIELD(arg0, f32 *, 0x20) + (f32) M2C_FIELD(temp_s0_3, s16 *, 0x1C)) / 2.0f;
                    }
                    if ((M2C_FIELD(arg1, u8 *, 0x13) == 0) || (func_80003B2C(arg1) & 0xFF)) {
                        temp_s0_4 = M2C_FIELD(arg1, M2C_UNK **, 4);
                        sp20 = (M2C_FIELD(arg1, f32 *, 0x18) + (f32) M2C_FIELD(temp_s0_4, s16 *, 0x18)) / 2.0f;
                        sp28 = (M2C_FIELD(arg1, f32 *, 0x20) + (f32) M2C_FIELD(temp_s0_4, s16 *, 0x1C)) / 2.0f;
                    }
                    if ((func_80003B2C(arg1) & 0xFF) && !(func_80002624(arg1, 0x1000) & 0xFF) && (arg1 != func_8003D330()) && ((temp_s0_5 = M2C_FIELD(arg1, M2C_UNK **, 4), temp_a1 = M2C_FIELD(temp_s0_5, u16 *, 0xC), temp_a0 = temp_a1 & 0xFFFF, (((temp_a0 == 0x2F) | (temp_a0 == 0x17)) != 0)) || ((temp_a0 ^ 0x14) == 0) || (temp_a1 == 24 || temp_a1 == 25) || (((temp_a0 == 0x15) | (temp_a0 == 0x20)) != 0) || (((temp_a0 == 0x41) | (temp_a0 == 0x4E)) != 0) || (((temp_a0 == 0x9E) | (temp_a0 == 0x57)) != 0) || (((temp_a0 == 0x9D) | (temp_a0 == 0x58)) != 0) || (temp_a0 == 0x65))) {
                        temp_fv1 = (f32) M2C_FIELD(temp_s0_5, s16 *, 0x24) - sp20;
                        temp_fv0 = (f32) M2C_FIELD(temp_s0_5, s16 *, 0x28) - sp28;
                        temp_fa0 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0);
                        if ((__repair_var_fs0_1 * __repair_var_fs0_1) < temp_fa0) {
                            var_ft0 = sqrtf(temp_fa0);
                            if (var_ft0 != var_ft0) {
                                var_ft0 = func_80073A30(temp_fa0);
                            }
                            var_fs0 = var_ft0 + 20.0f;
                        }
                    }
                    temp_fa0_2 = (sp10 + M2C_FIELD(arg2, f32 *, 0)) - sp20;
                    temp_fa1 = (sp18 + M2C_FIELD(arg2, f32 *, 8)) - sp28;
                    temp_fs0 = var_fs0 + var_fs1;
                    sp30 = temp_fa0_2;
                    sp34 = temp_fa1;
                    if (!((temp_fs0 * temp_fs0) < ((temp_fa0_2 * temp_fa0_2) + (temp_fa1 * temp_fa1)))) {
                        temp_fa0_3 = func_80067D04((f32) (((f64) (func_80066FAC(temp_fa0_2, temp_fa1) * 180.0f) / D_80091578) - D_80091580));
                        sp34 = 0.0f;
                        sp30 = temp_fs0 + 1.0f;
                        func_8006794C(temp_fa0_3, &sp30, &sp34);
                        temp_ft1 = sp30 + sp20;
                        temp_fv1_2 = sp34 + sp28;
                        M2C_FIELD(arg2, f32 *, 0) = (f32) (temp_ft1 - sp10);
                        sp30 = temp_ft1;
                        sp34 = temp_fv1_2;
                        M2C_FIELD(arg2, f32 *, 8) = (f32) (temp_fv1_2 - sp18);
                        return 1;
                    }
                    goto block_63;
                }
                /* Duplicate return node #64. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #64. Try simplifying control flow for better match */
            return 0;
        }
block_63:
        /* Duplicate return node #64. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
