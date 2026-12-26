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

s32 func_80002624();
void func_8001F43C();
s16 func_8003C234();
s32 func_8003C348();
s32 func_8003D330();
f32 func_80067D04(f32); /* matched callee */
s32 func_8001EBBC(void *, s32 *, s32 *, f32); /* extern */
s32 func_8001EE44();
s32 func_8001EFC0();
s32 func_8001F050();
u16 func_8001F1CC();
s16 func_8001F738();
s32 func_8001F91C();
s32 func_8001FC18();
s32 func_800258E4();
s32 func_8003DE34();
f32 func_80066FAC(f32, f32);                        /* extern */
s32 func_80067500(f32, f32 *, f32 *);           /* extern */
f32 func_800684CC(f32, s32, f32);               /* extern */
f32 func_80073A30(f32);                             /* extern */
extern f64 D_80091550;
extern f64 D_80091558;
extern s8 D_800A7A50;
extern s32 D_800A9238;
extern u16 D_800A986A;
extern s32 D_800B9938;
extern s32 D_800B993C;
extern s8 D_800BA8FA;

s8 func_8001DF60(void *arg0, void *arg1) {
    u8 sp[0x40];
    s32 sp5A;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp44;
    f32 sp48;
    f32 sp50;
    s16 sp58;
    s16 sp5C;
    s32 sp60;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    s32 sp78;
    f32 sp88;
    f32 sp8C;
    f32 sp90;
    s32 sp98;
    f32 sp9C;
    f32 spA0;
    u16 spAE;
    s16 spB6;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fs0_6;
    f32 temp_fs0_7;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fv0;
    f32 var_fv1;
    char *var_s0;
    s16 temp_a0;
    s16 temp_v0;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 temp_v1_5;
    s16 var_fp;
    s16 var_s6;
    s16 var_v1;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0_2;
    s8 var_s2;
    u16 *temp_s0_2;
    u16 temp_s7;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v1_4;
    u16 temp_v1_6;
    u16 temp_v1_7;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u16 var_v0;
    u16 var_v0_3;
    u8 *temp_v1;
    u8 *temp_v1_10;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_s0;

    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    temp_v1 = D_800A9238 + M2C_FIELD(arg0, u16 *, 0x78);
    temp_s0 = M2C_FIELD(arg0, s32 **, 4);
    *temp_v1 &= 0xFE;
    temp_ft0 = (M2C_FIELD(arg0, f32 *, 0x18) + (f32) M2C_FIELD(temp_s0, s16 *, 0x18)) / 2.0f;
    sp18 = temp_ft0;
    sp1C = M2C_FIELD(arg0, f32 *, 0x1C);
    temp_fv1 = (M2C_FIELD(arg0, f32 *, 0x20) + (f32) M2C_FIELD(temp_s0, s16 *, 0x1C)) / 2.0f;
    sp24 = temp_ft0 + -30.0f;
    sp20 = temp_fv1;
    sp2C = temp_fv1 + -30.0f;
    temp_a0 = M2C_FIELD(temp_s0, s16 *, 0x2C);
    temp_v1_2 = M2C_FIELD(temp_s0, s16 *, 0x32);
    var_s2 = 0;
    if (temp_a0 < temp_v1_2) {
        sp28 = (f32) temp_a0;
        temp_ft1 = sp18 + 30.0f;
        temp_fv1_2 = sp20 + 30.0f;
        sp30 = temp_ft1;
        sp38 = temp_fv1_2;
        sp3C = sp24;
        sp44 = temp_fv1_2;
        sp48 = temp_ft1;
        sp50 = sp2C;
        sp34 = (f32) M2C_FIELD(temp_s0, s16 *, 0x1A) + 20.0f;
        var_v0 = func_8001F1CC(&sp18, &sp60, arg1);
    } else {
        sp28 = (f32) temp_v1_2;
        temp_ft1_2 = sp18 + 30.0f;
        temp_fv1_3 = sp20 + 30.0f;
        sp30 = temp_ft1_2;
        sp38 = temp_fv1_3;
        sp3C = sp24;
        sp44 = temp_fv1_3;
        sp48 = temp_ft1_2;
        sp50 = sp2C;
        sp34 = (f32) M2C_FIELD(temp_s0, s16 *, 0x1A) + 20.0f;
        var_v0 = func_8001F1CC(&sp18, &sp60, arg1);
    }
    spAE = var_v0;
    if (func_80002624(arg0, 2) & 0xFF) {
        temp_fa0 = (f32) M2C_FIELD(temp_s0, s16 *, 0x18) - M2C_FIELD(arg0, f32 *, 0x18);
        sp68 = temp_fa0;
        temp_fv0 = (f32) M2C_FIELD(temp_s0, s16 *, 0x1C) - M2C_FIELD(arg0, f32 *, 0x20);
        sp70 = temp_fv0;
        temp_fv0_2 = func_800684CC(temp_fa0, 0, temp_fv0);
        sp6C = temp_fv0_2;
        if ((temp_fv0_2 > 625.0f) && (temp_fv0_2 < 10000.0f)) {
            var_fv1 = sqrtf(temp_fv0_2);
            if (var_fv1 != var_fv1) {
                var_fv1 = func_80073A30(temp_fv0_2);
            }
            var_fv0 = var_fv1 + 10.0f;
        } else {
            var_fv0 = 35.0f;
        }
        sp6C = var_fv0;
        sp68 = M2C_FIELD(arg0, f32 *, 0x18);
        sp70 = M2C_FIELD(arg0, f32 *, 0x20);
    } else {
        sp6C = 35.0f;
        sp68 = (M2C_FIELD(arg0, f32 *, 0x18) + (f32) M2C_FIELD(temp_s0, s16 *, 0x18)) / 2.0f;
        sp70 = (M2C_FIELD(arg0, f32 *, 0x20) + (f32) M2C_FIELD(temp_s0, s16 *, 0x1C)) / 2.0f;
    }
    D_800A986A = 0;
    func_8001EBBC(arg0, &sp78, &sp98, sp6C);
    func_8001FC18(arg0, arg1);
    temp_v0 = func_8001F738(arg0);
    spB6 = temp_v0;
    if (func_8001F91C(arg0, arg1, &sp78, sp98, (s32) temp_v0, 0) & 0xFF) {
        var_s2 = 0x20;
    }
    var_s3 = 0;
    var_s4 = 0;
    if ((M2C_FIELD(arg1, f32 *, 0) == 0.0f) && (M2C_FIELD(arg1, f32 *, 8) == 0.0f)) {
        var_s4 = 1;
    }
    var_fp = 0;
    if ((spAE << 0x10) > 0) {
        var_v0_2 = 0 << 0x10;
        do {
            temp_s0_2 = *(s32 *)((M2C_FIELD((sp + (var_v0_2 >> 0xF)), s16 *, 0x60) * 4) + D_800B993C);
            temp_s7 = *temp_s0_2;
            var_s6 = 0;
            var_s0 = temp_s0_2 + 2;
            if ((temp_s7 << 0x10) > 0) {
                do {
                    temp_a1 = (*(s16 *)var_s0 * 0xE) + D_800B9938;
                    temp_v1_4 = M2C_FIELD(temp_a1, u16 *, 0xC);
                    if (!(temp_v1_4 & 1)) {
                        if (temp_v1_4 & 3) {
                            var_v1 = var_s6 + 1;
                            if (temp_v1_4 & 2) {
                                var_v1 = var_s6 + 1;
                                if ((arg0 == func_8003D330()) && ((func_8003C348(0x10000) & 0xFF) || (var_v1 = var_s6 + 1, ((func_8003C348(0x20000) & 0xFF) != 0)))) {
                                    var_v1 = var_s6 + 1;
                                    if (sp1C < (f32) M2C_FIELD(((*(s16 *)var_s0 * 0xE) + D_800B9938), s16 *, 2)) {
                                        temp_fs0 = (M2C_FIELD(arg1, f32 *, 4) + (f32) func_8003C234()) - M2C_FIELD(arg0, f32 *, 0x1C);
                                        temp_a1_2 = (*(s16 *)var_s0 * 0xE) + D_800B9938;
                                        temp_v1_5 = M2C_FIELD(temp_a1_2, s16 *, 2);
                                        if (((f32) (temp_v1_5 - 0xA) <= (sp34 + temp_fs0)) && (sp34 <= (f32) temp_v1_5)) {
                                            var_v1 = var_s6 + 1;
                                            if (func_8001EFC0(&sp18, temp_a1_2, arg1) & 0xFF) {
                                                var_s3 = 1;
                                                var_s2 |= 4;
                                                M2C_FIELD(arg1, f32 *, 4) -= ((sp34 + temp_fs0) - (f32) (M2C_FIELD(((*(s16 *)var_s0 * 0xE) + D_800B9938), s16 *, 2) - 0xA));
                                                goto block_80;
                                            }
                                        } else {
                                            goto block_80;
                                        }
                                    }
                                }
                            }
                        } else {
                            temp_ft0_2 = M2C_FIELD(arg1, f32 *, 0);
                            if (temp_ft0_2 < 0.0f) {
                                temp_fs0_2 = sp68 - (f32) M2C_FIELD(temp_a1, s16 *, 0);
                                var_v1 = var_s6 + 1;
                                if ((temp_fs0_2 >= 0.0f) && (temp_fs0_2 <= (sp6C - temp_ft0_2))) {
                                    var_v1 = var_s6 + 1;
                                    if (func_8001EE44(&sp18, temp_a1, 0) & 0xFF) {
                                        temp_v1_6 = D_800A986A;
                                        temp_v0_2 = temp_v1_6 | 2;
                                        D_800A986A = temp_v0_2;
                                        var_s3 = 1;
                                        if (temp_v0_2 & 1) {
                                            var_s4 = 1;
                                            var_v0_3 = temp_v1_6 | 0x12;
                                            goto block_61;
                                        }
                                        var_s2 |= 1;
                                        M2C_FIELD(arg1, f32 *, 0) = (f32) -(temp_fs0_2 - sp6C);
                                        goto block_80;
                                    }
                                }
                            } else if (temp_ft0_2 > 0.0f) {
                                temp_fs0_3 = (f32) M2C_FIELD(temp_a1, s16 *, 0) - sp68;
                                var_v1 = var_s6 + 1;
                                if ((temp_fs0_3 >= 0.0f) && (temp_fs0_3 <= (sp6C + temp_ft0_2))) {
                                    var_v1 = var_s6 + 1;
                                    if (func_8001EE44(&sp18, temp_a1, 0) & 0xFF) {
                                        temp_v1_7 = D_800A986A;
                                        temp_v0_3 = temp_v1_7 | 1;
                                        D_800A986A = temp_v0_3;
                                        var_s3 = 1;
                                        if (temp_v0_3 & 2) {
                                            var_s4 = 1;
                                            var_v0_3 = temp_v1_7 | 0x11;
                                            goto block_61;
                                        }
                                        var_s2 |= 2;
                                        M2C_FIELD(arg1, f32 *, 0) = (f32) (temp_fs0_3 - sp6C);
                                        goto block_80;
                                    }
                                }
                            } else {
                                var_v1 = var_s6 + 1;
                                if (var_s4 & 0xFF) {
                                    temp_fs0_4 = (f32) M2C_FIELD(temp_a1, s16 *, 0) - sp68;
                                    if ((-sp6C <= temp_fs0_4) && (temp_fs0_4 <= sp6C)) {
                                        var_v1 = var_s6 + 1;
                                        if (func_8001EE44(&sp18, temp_a1, 0) & 0xFF) {
                                            var_s3 = 1;
                                            if (temp_fs0_4 < 0.0f) {
                                                var_fs0 = temp_fs0_4 + sp6C;
                                            } else {
                                                var_fs0 = temp_fs0_4 - sp6C;
                                            }
                                            M2C_FIELD(arg1, f32 *, 0) = var_fs0;
                                            var_s2 |= 2;
                                            goto block_80;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        temp_ft0_3 = M2C_FIELD(arg1, f32 *, 8);
                        if (temp_ft0_3 < 0.0f) {
                            temp_fs0_5 = sp70 - (f32) M2C_FIELD(temp_a1, s16 *, 4);
                            var_v1 = var_s6 + 1;
                            if ((temp_fs0_5 >= 0.0f) && (temp_fs0_5 <= (sp6C - temp_ft0_3))) {
                                var_v1 = var_s6 + 1;
                                if (func_8001F050(&sp18, temp_a1, 0) & 0xFF) {
                                    temp_v1_8 = D_800A986A;
                                    temp_v0_4 = temp_v1_8 | 8;
                                    D_800A986A = temp_v0_4;
                                    var_s3 = 1;
                                    if (temp_v0_4 & 4) {
                                        var_s4 = 1;
                                        var_v0_3 = temp_v1_8 | 0x18;
                                        goto block_61;
                                    }
                                    var_s2 |= 8;
                                    M2C_FIELD(arg1, f32 *, 8) = (f32) -(temp_fs0_5 - sp6C);
                                    goto block_80;
                                }
                            }
                        } else if (temp_ft0_3 > 0.0f) {
                            temp_fs0_6 = (f32) M2C_FIELD(temp_a1, s16 *, 4) - sp70;
                            var_v1 = var_s6 + 1;
                            if ((temp_fs0_6 >= 0.0f) && (temp_fs0_6 <= (sp6C + temp_ft0_3))) {
                                var_v1 = var_s6 + 1;
                                if (func_8001F050(&sp18, temp_a1, 0) & 0xFF) {
                                    temp_v1_9 = D_800A986A;
                                    temp_v0_5 = temp_v1_9 | 4;
                                    D_800A986A = temp_v0_5;
                                    var_s3 = 1;
                                    if (temp_v0_5 & 8) {
                                        var_s4 = 1;
                                        var_v0_3 = temp_v1_9 | 0x14;
block_61:
                                        D_800A986A = var_v0_3;
                                        M2C_FIELD(arg1, f32 *, 8) = 0.0f;
                                        M2C_FIELD(arg1, f32 *, 0) = 0.0f;
                                    } else {
                                        var_s2 |= 0x10;
                                        M2C_FIELD(arg1, f32 *, 8) = (f32) (temp_fs0_6 - sp6C);
                                    }
                                    goto block_80;
                                }
                            }
                        } else {
                            var_v1 = var_s6 + 1;
                            if (var_s4 & 0xFF) {
                                temp_fs0_7 = (f32) M2C_FIELD(temp_a1, s16 *, 4) - sp70;
                                if ((-sp6C <= temp_fs0_7) && (temp_fs0_7 <= sp6C)) {
                                    var_v1 = var_s6 + 1;
                                    if (func_8001F050(&sp18, temp_a1, 0) & 0xFF) {
                                        var_s3 = 1;
                                        if (temp_fs0_7 < 0.0f) {
                                            var_fs0_2 = temp_fs0_7 + sp6C;
                                        } else {
                                            var_fs0_2 = temp_fs0_7 - sp6C;
                                        }
                                        M2C_FIELD(arg1, f32 *, 8) = var_fs0_2;
                                        var_s2 |= 0x10;
block_80:
                                        var_v1 = var_s6 + 1;
                                    }
                                }
                            }
                        }
                    }
                    var_s6 = var_v1;
                    var_s0 += 2;
                } while (var_v1 < (s16) temp_s7);
            }
            temp_v1_3 = var_fp + 1;
            var_fp = temp_v1_3;
            var_v0_2 = var_fp << 0x10;
        } while (temp_v1_3 < (s16) spAE);
    }
    if ((var_s3 & 0xFF) && (func_8001F91C(arg0, arg1, &sp78, sp98, (s32) (s16) (u16) spB6, 0) & 0xFF)) {
        var_s2 |= 0x20;
    }
    if (func_8001F91C(arg0, arg1, &sp78, sp98, (s32) (s16) (u16) spB6, 1) & 0xFF) {
        var_s2 |= 0x20;
    }
    if ((M2C_FIELD(arg1, f32 *, 0) != 0.0f) && (M2C_FIELD(arg1, f32 *, 8) != 0.0f)) {
        spA0 = 0.0f;
        sp9C = sp6C;
        func_80067500(func_80067D04((f32) (((f64) (func_80066FAC(M2C_FIELD(arg1, f32 *, 0), M2C_FIELD(arg1, f32 *, 8)) * 180.0f) / D_80091550) - D_80091558)), &sp9C, &spA0);
        sp88 = sp68 + M2C_FIELD(arg1, f32 *, 0) + sp9C;
        sp90 = sp70 + M2C_FIELD(arg1, f32 *, 8) + spA0;
        temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x1C);
        sp6C = temp_fv0_3;
        sp8C = temp_fv0_3;
        if (func_800258E4(&sp68, &sp88, 0) & 0xFF) {
            M2C_FIELD(arg1, f32 *, 8) = 0.0f;
            M2C_FIELD(arg1, f32 *, 0) = 0.0f;
        }
    }
    sp58 = (s16) (s32) ((f32) (s16) (s32) sp68 + M2C_FIELD(arg1, f32 *, 0));
    sp5C = (s16) (s32) ((f32) (s16) (s32) sp70 + M2C_FIELD(arg1, f32 *, 8));
    func_8001F43C(&sp58);
    if (!(func_8003DE34() & 0xFF)) {
        temp_v1_10 = D_800A9238 + sp5A;
        *temp_v1_10 |= 1;
    }
    D_800BA8FA = 0;
    D_800A7A50 = 0;
    M2C_FIELD(arg0, u16 *, 0x78) = (u16) sp5A;
    return var_s2;
}
