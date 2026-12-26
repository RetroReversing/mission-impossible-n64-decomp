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

s32 func_8003D330(void); /* matched callee */
s16 func_80033864(s32, s32, s32);                   /* extern */
extern f32 D_800BAB18;
extern f32 D_800BAB20;
extern f32 D_800BAB34;
extern void *D_800BAB7C;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern f32 D_800BABBC;
extern f32 D_800BABC4;

s32 func_8001A038(void *arg0) {
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    s16 temp_s0;
    s16 var_v0_2;
    s16 var_v0_3;
    s32 var_v0;
    u16 temp_a0;

    if (M2C_FIELD(func_8003D330(), s32 *, 0x60) != 0) {
        var_v0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(func_8003D330(), M2C_UNK **, 0x60), M2C_UNK **, 4), s16 *, 0xC);
    } else {
        var_v0_2 = func_80033864((s32) M2C_FIELD(D_800BAB7C, f32 *, 0x18), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x20), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x1C));
    }
    if (!((D_800BABA8 - ((f32) var_v0_2 + D_800BAB34)) > 50.0f) || (temp_s0 = func_80033864((s32) M2C_FIELD(D_800BAB7C, f32 *, 0x18), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x20), (s32) M2C_FIELD(D_800BAB7C, f32 *, 0x1C)), var_v0 = 3, (temp_s0 == func_80033864((s32) D_800BABA4, (s32) D_800BABAC, (s32) D_800BABA8)))) {
        if (!(M2C_FIELD(arg0, u16 *, 0xC) & 3)) {
            if ((!(D_800BAB20 <= (f32) M2C_FIELD(arg0, s16 *, 4)) || (var_v0 = 1, !(D_800BABC4 <= (f32) M2C_FIELD(arg0, s16 *, 0xA)))) && (!((f32) M2C_FIELD(arg0, s16 *, 0xA) <= D_800BAB20) || (var_v0 = 2, !((f32) M2C_FIELD(arg0, s16 *, 4) <= D_800BABC4)))) {
                if ((f32) M2C_FIELD(arg0, s16 *, 4) < D_800BAB20) {
                    var_ft0_2 = D_800BAB20;
                    var_fv1 = (f32) M2C_FIELD(arg0, s16 *, 0xA);
                    if (var_ft0_2 < var_fv1) {
                        var_fv0 = D_800BABC4;
                        goto block_46;
                    }
                    goto block_14;
                }
block_14:
                temp_ft1 = (f32) M2C_FIELD(arg0, s16 *, 4);
                if (((D_800BAB20 < temp_ft1) && ((f32) M2C_FIELD(arg0, s16 *, 0xA) < D_800BABC4)) || (((f32) M2C_FIELD(arg0, s16 *, 0xA) < D_800BAB20) && (D_800BABC4 < temp_ft1))) {
                    temp_fv1 = D_800BABBC - D_800BAB18;
                    var_ft0 = D_800BABC4 - D_800BAB20;
                    if (temp_fv1 != 0.0f) {
                        var_ft0 /= temp_fv1;
                    }
                    var_fv1_2 = D_800BAB20;
                    var_v0_3 = M2C_FIELD(arg0, s16 *, 4);
                    var_fv0_2 = var_ft0 * ((f32) M2C_FIELD(arg0, s16 *, 0) - D_800BAB18);
                    goto block_58;
                }
                goto block_21;
            }
            /* Duplicate return node #60. Try simplifying control flow for better match */
            return var_v0;
        }
block_21:
        temp_a0 = M2C_FIELD(arg0, u16 *, 0xC);
        if ((temp_a0 & 3) == 2) {
            if (temp_a0 & 0x100) {
                var_fv1_3 = D_800BABBC - (f32) M2C_FIELD(arg0, s16 *, 0);
                if (var_fv1_3 < 0.0f) {
                    var_fv1_3 = -var_fv1_3;
                }
                temp_fv0 = D_800BABBC - (f32) M2C_FIELD(arg0, s16 *, 6);
                if (temp_fv0 < 0.0f) {
                    var_v0 = 1;
                    if (!(var_fv1_3 < -temp_fv0)) {
                        return 2;
                    }
                    /* Duplicate return node #60. Try simplifying control flow for better match */
                    return var_v0;
                }
                var_v0 = 1;
                if (!(var_fv1_3 < temp_fv0)) {
                    return 2;
                }
                /* Duplicate return node #60. Try simplifying control flow for better match */
                return var_v0;
            }
            if (temp_a0 & 0x200) {
                var_fv1_4 = D_800BABC4 - (f32) M2C_FIELD(arg0, s16 *, 4);
                if (var_fv1_4 < 0.0f) {
                    var_fv1_4 = -var_fv1_4;
                }
                temp_fv0_2 = D_800BABC4 - (f32) M2C_FIELD(arg0, s16 *, 0xA);
                if (temp_fv0_2 < 0.0f) {
                    var_v0 = 1;
                    if (!(var_fv1_4 < -temp_fv0_2)) {
                        return 2;
                    }
                    /* Duplicate return node #60. Try simplifying control flow for better match */
                    return var_v0;
                }
                var_v0 = 1;
                if (!(var_fv1_4 < temp_fv0_2)) {
                    return 2;
                }
                /* Duplicate return node #60. Try simplifying control flow for better match */
                return var_v0;
            }
            goto block_38;
        }
block_38:
        var_v0 = 1;
        if (((M2C_FIELD(arg0, u16 *, 0xC) & 3) == 1) && (!(D_800BAB18 <= (f32) M2C_FIELD(arg0, s16 *, 0)) || (var_v0 = 1, !(D_800BABBC <= (f32) M2C_FIELD(arg0, s16 *, 6)))) && (!((f32) M2C_FIELD(arg0, s16 *, 6) <= D_800BAB18) || (var_v0 = 2, !((f32) M2C_FIELD(arg0, s16 *, 0) <= D_800BABBC)))) {
            if ((f32) M2C_FIELD(arg0, s16 *, 0) < D_800BAB18) {
                var_fv1 = (f32) M2C_FIELD(arg0, s16 *, 6);
                if (D_800BAB18 < var_fv1) {
                    var_fv0 = D_800BABBC;
block_46:
                    var_v0 = 1;
                    if (var_fv1 < var_fv0) {
                        return 2;
                    }
                    /* Duplicate return node #60. Try simplifying control flow for better match */
                    return var_v0;
                }
                goto block_49;
            }
block_49:
            temp_ft1_2 = (f32) M2C_FIELD(arg0, s16 *, 0);
            if (!(D_800BAB18 < temp_ft1_2) || !((f32) M2C_FIELD(arg0, s16 *, 6) < D_800BABBC)) {
                var_v0 = 1;
                if (((f32) M2C_FIELD(arg0, s16 *, 6) < D_800BAB18) && (D_800BABBC < temp_ft1_2)) {
                    goto block_54;
                }
            } else {
block_54:
                temp_ft1_3 = D_800BABBC - D_800BAB18;
                temp_fv1_2 = D_800BABC4 - D_800BAB20;
                if (temp_fv1_2 == 0.0f) {
                    var_ft0_2 = temp_ft1_3;
                } else {
                    var_ft0_2 = temp_ft1_3 / temp_fv1_2;
                }
                var_fv0_2 = var_ft0_2 * ((f32) M2C_FIELD(arg0, s16 *, 4) - D_800BAB20);
                var_fv1_2 = D_800BAB18;
                var_v0_3 = M2C_FIELD(arg0, s16 *, 0);
block_58:
                var_v0 = 2;
                if ((var_fv1_2 + var_fv0_2) < (f32) var_v0_3) {
                    var_v0 = 1;
                }
            }
            /* Duplicate return node #60. Try simplifying control flow for better match */
            return var_v0;
        }
        /* Duplicate return node #60. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
