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

void func_800025CC(void *, s32); /* matched callee */
s32 func_800025F0(void *, s32); /* matched callee */
void func_80002600(void *, s32); /* matched callee */
s32 func_80002624(void *, s32); /* matched callee */
s32 func_80003B2C(void *); /* matched callee */
void func_80003B8C(void *, f32); /* matched callee */
void func_80004244(u8 *, u16); /* matched callee */
void func_80005FCC(void *, void *); /* matched callee */
s32 func_80006D10(void *, s32); /* matched callee */
s32 func_8000C090(void *); /* matched callee */
s32 func_8001DE74(void *); /* matched callee */
void func_8001EBBC(void *, void *, f32 *, f32); /* matched callee */
void func_8001FAEC(s32, s32); /* matched callee */
void func_8003C21C(void); /* matched callee */
s16 func_8003C234(void); /* matched callee */
void func_8003C240(s16); /* matched callee */
void func_8003C24C(void *); /* matched callee */
M2C_UNK func_800025DC(u8 *, M2C_UNK);               /* extern */
s32 func_8001DF60(u8 *, f32 *);                     /* extern */
s16 func_8001F738(u8 *);                            /* extern */
M2C_UNK func_8001F91C(u8 *, f32 *, s16 *, f32, s32, s32); /* extern */
s32 func_800200B0(u8 *, s32, f32 *);                /* extern */
M2C_UNK func_80026390(u8 *, f32);                   /* extern */
s16 func_80033864(s32, s32, s32);                   /* extern */
M2C_UNK func_8003C314(M2C_UNK);                     /* extern */
M2C_UNK func_8003C32C(M2C_UNK);                     /* extern */
s32 func_8003C348(M2C_UNK);                         /* extern */
void *func_8003C540();                              /* extern */
M2C_UNK func_8003C728(s32);                         /* extern */
M2C_UNK func_8003C86C(u8 *);                        /* extern */
M2C_UNK func_8003C9C0(f32 *, s32);                  /* extern */
s32 func_8003D0F4();                                /* extern */
s32 func_8003D330();                            /* extern */
void *func_8003DE04();                           /* extern */
M2C_UNK func_8003DE10(f32 *);                       /* extern */
M2C_UNK func_8003E738();                            /* extern */
M2C_UNK func_80053DB4(void *);                      /* extern */
M2C_UNK func_80054268(void *, f32 *);               /* extern */
M2C_UNK func_80067500(f32, f32 *, f32 *);           /* extern */
extern s32 D_80000300;
extern f64 D_800910B8;
extern f64 D_800910C0;
extern f64 D_800910C8;
extern f64 D_800910D0;
extern f64 D_800910D8;
extern f64 D_800910E0;
extern f64 D_800910E8;
extern f64 D_800910F0;
extern f64 D_800910F8;
extern f64 D_80091100;
extern f64 D_80091108;
extern f64 D_80091110;
extern f64 D_80091118;
extern f64 D_80091120;
extern f64 D_80091128;
extern f64 D_80091130;
extern s32 D_800A7B9C;
extern s32 D_800A9238;
extern void *D_800BA97C;

void func_800007BC(u8 *arg0) {
    s32 unset_v0;
    f32 sp18[2];
    f32 sp20;
    f32 sp28;
    f32 sp30;
    f32 sp38;                                       /* compiler-managed */
    f32 sp3C;                                       /* compiler-managed */
    f32 sp40;
    f32 sp48;
    f32 sp50;
    f32 sp58;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    f64 var_fa0;
    f64 var_fa0_2;
    f64 var_fa0_3;
    f64 var_ft0;
    f64 var_ft0_2;
    f64 var_ft0_3;
    f64 var_fv1;
    f64 var_fv1_2;
    f64 var_fv1_3;
    f64 var_fv1_4;
    f64 var_fv1_5;
    f64 var_fv1_6;
    f64 var_fv1_7;
    s16 temp_s3;
    s16 temp_v0_3;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 var_s0;
    s16 var_s0_2;
    s16 var_s5;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_v0_4;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_a1_2;
    u16 temp_s0;
    u8 *temp_a0;
    u8 *temp_a0_2;
    u8 *temp_v0_2;
    u8 *temp_v1;
    u8 *temp_v1_4;
    void *temp_a0_4;
    void *temp_s2;
    void *temp_s4;
    void *temp_s6;
    void *temp_v0;
    void *var_s7;

    temp_s6 = M2C_FIELD(arg0, M2C_UNK **, 4);
    if (M2C_FIELD(arg0, u8 *, 0x13) != 0) {
        temp_v1 = D_800A9238 + (func_8000C090(arg0 + 0x18) & 0xFFFF);
        *temp_v1 &= 0xFB;
    }
    func_80053DB4(temp_s6);
    func_80006D10(temp_s6, D_800A7B9C);
    if ((arg0 == func_8003D330()) && (func_8003C348(0x800000) & 0xFF)) {
        func_8003C86C(arg0);
    } else if (func_800025F0(arg0, 0x2000) & 0xFF) {
        temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 4);
        if (M2C_FIELD(temp_s2, u8 *, 0x6E) != 0) {
            func_800025DC(arg0, 0x2000);
            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x60);
            temp_s0 = M2C_FIELD(temp_s2, u16 *, 0x42);
            if (temp_v0 != NULL) {
                var_s0 = temp_s0 - M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), u16 *, 0xC);
            } else {
                var_s0 = temp_s0 - func_80033864((s32) M2C_FIELD(arg0, f32 *, 0x18), (s32) M2C_FIELD(arg0, f32 *, 0x20), (s32) M2C_FIELD(arg0, f32 *, 0x1C));
            }
            M2C_FIELD(temp_s2, s16 *, 0x82) = var_s0;
        }
    }
    func_80005FCC(temp_s6, sp18);
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x4C);
    var_s2 = 1;
    if (temp_a1 != 0) {
        var_s2 = D_800A7B9C - temp_a1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x13) == 0) {
        var_s7 = NULL;
        if ((M2C_FIELD(arg0, M2C_UNK **, 0x60) != NULL) && !(func_800025F0(arg0, 8) & 0xFF)) {
            if (func_800025F0(M2C_FIELD(arg0, M2C_UNK **, 0x60), 4) & 0xFF) {
                sp28 = M2C_FIELD(arg0, f32 *, 0x18) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x18);
                var_fa0 = (f64) var_s2;
                sp30 = M2C_FIELD(arg0, f32 *, 0x20) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x20);
                if (var_s2 < 0) {
                    var_fa0 += D_800910B8;
                }
                func_80067500(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x40) * (f32) var_fa0, &sp28, &sp30);
                M2C_FIELD(arg0, f32 *, 0x18) = (f32) (sp28 + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x18));
                var_fv1 = (f64) var_s2;
                M2C_FIELD(arg0, f32 *, 0x20) = (f32) (sp30 + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x20));
                if (var_s2 < 0) {
                    var_fv1 += D_800910C0;
                }
                func_80003B8C(arg0, M2C_FIELD(arg0, f32 *, 0x44) + (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x40) * (f32) var_fv1));
                var_fa0_2 = (f64) var_s2;
                if (var_s2 < 0) {
                    var_fa0_2 += D_800910C8;
                }
                func_80067500(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x40) * (f32) var_fa0_2, sp18, &sp20);
            }
            if ((func_800025F0(M2C_FIELD(arg0, M2C_UNK **, 0x60), 8) & 0xFF) && !(func_800025F0(M2C_FIELD(arg0, M2C_UNK **, 0x60), 0x1000) & 0xFF)) {
                var_fv1_2 = (f64) var_s2;
                if (var_s2 < 0) {
                    var_fv1_2 += D_800910D0;
                }
                var_ft0 = (f64) var_s2;
                sp18[0] += M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x34) * (f32) var_fv1_2;
                if (var_s2 < 0) {
                    var_ft0 += D_800910D8;
                }
                sp20 += M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x3C) * (f32) var_ft0;
            }
        }
        temp_s4 = func_8003C540();
        var_s5 = func_8003C234();
        if ((func_8003C348(0x10000) & 0xFF) || (func_8003C348(0x20000) & 0xFF) || (func_8003C348(0x100000) & 0xFF)) {
            var_fv1_3 = (f64) var_s2;
            if (var_s2 < 0) {
                var_fv1_3 += D_800910E0;
            }
            var_fv0 = 0.6f;
            if (D_80000300 != 0) {
                var_fv0 = 0.5f;
            }
            temp_fs0 = (f32) var_fv1_3 * var_fv0;
            if (func_8003C348(0x100000) & 0xFF) {
                func_8003DE10(sp18);
            } else {
                sp18[0] += M2C_FIELD(temp_s4, f32 *, 0) * temp_fs0;
                sp20 += M2C_FIELD(temp_s4, f32 *, 8) * temp_fs0;
            }
        }
        if (func_8003C348(0x2000) & 0xFF) {
            func_8003C9C0(sp18, var_s2);
            func_8003C32C(0x2000);
        }
        if (func_8003C348(0x800000) & 0xFF) {
            sp38 = sp18[0];
            sp3C = sp18[1];
            sp40 = sp20;
            func_8001DF60(M2C_FIELD(temp_s6, u8 **, 0xBC8), &sp38);
        } else if (func_8003C348(0x1000) & 0xFF) {
            var_s7 = M2C_FIELD(arg0, M2C_UNK **, 0x60);
            func_8003C728(func_8001DF60(M2C_FIELD(temp_s6, u8 **, 0xBC8), sp18) & 0xFF);
        }
        if (func_8003C348(8) & 0xFF) {
            temp_v0_2 = M2C_FIELD(arg0, u8 **, 0x5C);
            if (temp_v0_2 != NULL) {
                if (M2C_FIELD(temp_v0_2, u8 *, 0x12) == 0) {
                    func_8003E738();
                }
                temp_a0 = M2C_FIELD(arg0, u8 **, 0x5C);
                if (M2C_FIELD(temp_a0, u16 *, 0x68) != 0xFFFF) {
                    M2C_FIELD(temp_a0, u8 **, 0x64) = arg0;
                    temp_a0_2 = M2C_FIELD(arg0, u8 **, 0x5C);
                    func_80004244(temp_a0_2, M2C_FIELD(temp_a0_2, u16 *, 0x68));
                }
            }
        }
        sp18[0] += M2C_FIELD(arg0, f32 *, 0x18);
        sp20 += M2C_FIELD(arg0, f32 *, 0x20);
        if (!(func_8003C348(0x100000) & 0xFF)) {
            if (func_8003C348(0x800000) & 0xFF) {
                var_s0_2 = var_s5;
            } else {
                func_8003C24C(sp18);
                temp_s3 = unset_v0;
                var_s0_2 = temp_s3;
                if (M2C_FIELD(arg0, M2C_UNK **, 0x60) != NULL) {
                    if (!(func_800025F0(arg0, 0x100) & 0xFF) || (var_v0 = var_s5 << 0x10, (M2C_FIELD(arg0, M2C_UNK **, 0x60) != var_s7))) {
                        temp_v1_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), M2C_UNK **, 4), s16 *, 0xC);
                        if (temp_v1_2 < temp_s3) {
                            M2C_FIELD(arg0, M2C_UNK **, 0x60) = NULL;
                        } else {
                            var_s0_2 = temp_v1_2;
                        }
                        goto block_64;
                    }
                } else {
block_64:
                    var_v0 = var_s5 << 0x10;
                }
                if ((var_v0 >> 0x10) == 0x7FFF) {
                    var_s5 = var_s0_2;
                }
            }
            if (func_8003C348(0x10000) & 0xFF) {
                if (var_s5 >= var_s0_2) {
                    var_s0_2 = var_s5;
                } else {
                    temp_v1_3 = M2C_FIELD(M2C_FIELD(D_800BA97C, M2C_UNK **, 4), s16 *, 2);
                    if (!((sp18[1] + (f32) var_s5) < (f32) (temp_v1_3 + var_s0_2))) {
                        var_s0_2 = var_s5;
                    } else {
                        sp18[1] = (f32) temp_v1_3;
                    }
                }
            }
            if ((func_8003C348(0x20000) & 0xFF) || (var_s0_2 < (var_s5 - 0x14))) {
                temp_ft0 = M2C_FIELD(temp_s4, f32 *, 4);
                if (temp_ft0 != 0.0f) {
                    var_fv1_4 = (f64) (var_s2 * 2);
                    if (var_s2 & 0x40000000) {
                        var_fv1_4 += D_800910E8;
                    }
                    temp_fv0 = temp_ft0 - (f32) var_fv1_4;
                    M2C_FIELD(temp_s4, f32 *, 4) = temp_fv0;
                    if (temp_fv0 < -60.0f) {
                        M2C_FIELD(temp_s4, f32 *, 4) = -60.0f;
                    }
                } else {
                    if (!(func_8003C348(0x10000) & 0xFF)) {
                        func_8003C21C();
                    }
                    M2C_FIELD(temp_s4, f32 *, 4) = -2.0f;
                    M2C_FIELD(arg0, M2C_UNK **, 0x60) = var_s7;
                }
                if (D_80000300 == 0) {
                    M2C_FIELD(temp_s4, f32 *, 4) = (f32) (M2C_FIELD(temp_s4, f32 *, 4) * 1.2f);
                }
                temp_ft0_2 = M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(temp_s4, f32 *, 4);
                temp_fv1 = sp18[1] + (f32) var_s0_2;
                if (!(temp_ft0_2 < temp_fv1)) {
                    sp18[1] = temp_ft0_2;
                    goto block_102;
                }
                sp18[1] = temp_fv1;
                if (!(func_8003C348(0x10000) & 0xFF)) {
                    if (M2C_FIELD(temp_s4, f32 *, 4) < -60.0f) {
                        if (!(func_8003D0F4() & 0xFF)) {
                            temp_fv1_2 = -((f64) M2C_FIELD(temp_s4, f32 *, 4) * D_800910F0);
                            if (D_800910F8 <= temp_fv1_2) {
                                var_v1 = (s32) (temp_fv1_2 - D_800910F8) | 0x80000000;
                            } else {
                                var_v1 = (s32) temp_fv1_2;
                            }
                            temp_a1_2 = M2C_FIELD(arg0, u16 *, 0x68);
                            M2C_FIELD(arg0, s16 *, 0x7C) = (s16) var_v1;
                            if (temp_a1_2 != 0xFFFF) {
                                func_80004244(arg0, temp_a1_2);
                                M2C_FIELD(arg0, s32 *, 0x64) = 0;
                            }
                        } else {
                            func_8003C32C(0x20000);
                        }
                    }
                    func_8003C314(0x40000);
                    M2C_FIELD(temp_s4, f32 *, 4) = 0.0f;
                } else {
block_102:
                    func_8003C314(0x20000);
                }
            } else {
                sp18[1] += (f32) var_s0_2;
            }
            if (!(func_8003C348(0x10000) & 0xFF)) {
                func_8003C240(var_s0_2);
            }
        } else {
            temp_v0_3 = func_80033864((s32) sp18[0], (s32) sp20, (s32) M2C_FIELD(arg0, f32 *, 0x1C));
            temp_fs0_2 = M2C_FIELD(arg0, f32 *, 0x1C) + sp18[1];
            temp_a0_3 = M2C_FIELD(M2C_FIELD(D_800BA97C, M2C_UNK **, 4), s16 *, 2) + temp_v0_3;
            temp_fv0_2 = (f32) temp_a0_3;
            var_s0_2 = temp_v0_3;
            if (temp_fs0_2 < temp_fv0_2) {
                sp18[1] = temp_fv0_2;
            } else if ((f32) (M2C_FIELD(func_8003DE04(temp_a0_3), s16 *, 2) - 0xC8) < temp_fs0_2) {
                sp18[1] = (f32) (M2C_FIELD(func_8003DE04(), s16 *, 2) - 0xC8);
            } else {
                sp18[1] += M2C_FIELD(arg0, f32 *, 0x1C);
            }
        }
        goto block_167;
    }
    if (func_800025F0(arg0, 0x40) & 0xFF) {
        var_fv1_5 = (f64) var_s2;
        if (var_s2 < 0) {
            var_fv1_5 += D_80091100;
        }
        func_80026390(arg0, (f32) var_fv1_5);
        if (!(func_800025F0(arg0, 2) & 0xFF)) {
            func_80054268(temp_s6, sp18);
        }
    } else {
        if (func_80003B2C(arg0) & 0xFF) {
            func_8001FAEC((s32) arg0, (s32) sp18);
        }
        temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x54);
        var_ft0_2 = (f64) temp_v0_4;
        if (temp_v0_4 < 0) {
            var_ft0_2 += D_80091108;
        }
        if ((f32) var_ft0_2 < 40000.0f) {
            if (func_800200B0(arg0, func_8003D330(arg0), sp18) & 0xFF) {
                func_80002600(arg0, 0x80);
                sp38 = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x18) + sp18[0]);
                sp3C = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x20) + sp20);
                if (func_8001DE74(&sp38) & 0xFF) {
                    sp20 = 0.0f;
                    sp18[0] = 0.0f;
                }
            }
        }
        if (func_80002624(arg0, 2) & 0xFF) {
            func_8001DF60(arg0, sp18);
        }
        if (func_800025F0(arg0, 0x800) & 0xFF) {
            M2C_FIELD(arg0, u8 **, 0x5C) = NULL;
            func_8001EBBC(arg0, &sp38, &sp48, 35.0f);
            func_8001F91C(arg0, sp18, &sp38, sp48, (s32) func_8001F738(arg0), 1);
            temp_a0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x60);
            if (temp_a0_4 != NULL) {
                var_s0_2 = (s16) M2C_FIELD(M2C_FIELD(temp_a0_4, M2C_UNK **, 4), u16 *, 0xC);
                if ((func_800025F0(temp_a0_4, 8) & 0xFF) && !(func_800025F0(M2C_FIELD(arg0, M2C_UNK **, 0x60), 0x1000) & 0xFF)) {
                    var_fv1_6 = (f64) var_s2;
                    if (var_s2 < 0) {
                        var_fv1_6 += D_80091110;
                    }
                    var_ft0_3 = (f64) var_s2;
                    sp18[0] += M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x34) * (f32) var_fv1_6;
                    if (var_s2 < 0) {
                        var_ft0_3 += D_80091118;
                    }
                    sp20 += M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x3C) * (f32) var_ft0_3;
                }
                if (func_800025F0(M2C_FIELD(arg0, M2C_UNK **, 0x60), 4) & 0xFF) {
                    sp28 = (sp18[0] + M2C_FIELD(arg0, f32 *, 0x18)) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x18);
                    var_fa0_3 = (f64) var_s2;
                    sp30 = (sp20 + M2C_FIELD(arg0, f32 *, 0x20)) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x20);
                    if (var_s2 < 0) {
                        var_fa0_3 += D_80091120;
                    }
                    func_80067500(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x40) * (f32) var_fa0_3, &sp28, &sp30);
                    sp18[0] = sp28 + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x18);
                    var_fv1_7 = (f64) var_s2;
                    sp20 = sp30 + M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x20);
                    if (var_s2 < 0) {
                        var_fv1_7 += D_80091128;
                    }
                    func_80003B8C(arg0, M2C_FIELD(arg0, f32 *, 0x44) + (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x40) * (f32) var_fv1_7));
                } else {
                    sp18[0] += M2C_FIELD(arg0, f32 *, 0x18);
                    sp20 += M2C_FIELD(arg0, f32 *, 0x20);
                }
            } else {
                goto block_145;
            }
        } else if (func_800025F0(arg0, 0x4000) & 0xFF) {
            M2C_FIELD(arg0, f32 *, 0x44) = (f32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x44) + 90.0f);
            sp50 = M2C_FIELD(arg0, f32 *, 0x24);
            sp58 = M2C_FIELD(arg0, f32 *, 0x2C);
            func_80067500(M2C_FIELD(arg0, f32 *, 0x44) + 90.0f, &sp50, &sp58);
            sp18[0] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x18) + sp50;
            sp18[1] = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x1C) + M2C_FIELD(arg0, f32 *, 0x28);
            var_s0_2 = 0;
            sp20 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x60), f32 *, 0x20) + sp58;
        } else {
block_145:
            temp_ft1 = sp18[0] + M2C_FIELD(arg0, f32 *, 0x18);
            sp18[0] = temp_ft1;
            temp_ft0_3 = sp20 + M2C_FIELD(arg0, f32 *, 0x20);
            sp20 = temp_ft0_3;
            var_s0_2 = func_80033864((s32) temp_ft1, (s32) temp_ft0_3, (s32) (M2C_FIELD(arg0, f32 *, 0x1C) + sp18[1]));
        }
        if (M2C_FIELD(temp_s6, s16 *, 0x42) == 0x7FFF) {
            M2C_FIELD(temp_s6, s16 *, 0x42) = var_s0_2;
        }
        if (func_800025F0(arg0, 0x2000) & 0xFF) {
            var_s0_2 = (s16) (u16) M2C_FIELD(temp_s6, s16 *, 0x42);
        }
        var_v0_2 = var_s0_2 << 0x10;
        if (!(func_800025F0(arg0, 0x2000) & 0xFF) && ((func_800025F0(arg0, 0x100) & 0xFF) || (var_v0_2 = var_s0_2 << 0x10, ((var_s0_2 < (M2C_FIELD(temp_s6, s16 *, 0x42) - 0x14)) != 0)))) {
            temp_ft0_4 = M2C_FIELD(arg0, f32 *, 0x38);
            if (temp_ft0_4 != 0.0f) {
                temp_fv1_3 = (f64) (var_s2 * 2);
                if (!(var_s2 & 0x40000000)) {
                    var_fv0_2 = (f32) temp_fv1_3;
                } else {
                    var_fv0_2 = (f32) (temp_fv1_3 + D_80091130);
                }
            } else {
                var_fv0_2 = 2.0f;
            }
            M2C_FIELD(arg0, f32 *, 0x38) = (f32) (temp_ft0_4 - var_fv0_2);
            if (D_80000300 == 0) {
                M2C_FIELD(arg0, f32 *, 0x38) = (f32) (M2C_FIELD(arg0, f32 *, 0x38) * 1.2f);
            }
            temp_fs0_3 = (f32) var_s0_2;
            if ((M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg0, f32 *, 0x38)) < (temp_fs0_3 + sp18[1])) {
                func_800025DC(arg0, 0x100);
                M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
                var_fv0_3 = sp18[1] + temp_fs0_3;
            } else {
                func_800025CC(arg0, 0x100);
                var_fv0_3 = M2C_FIELD(arg0, f32 *, 0x1C) + M2C_FIELD(arg0, f32 *, 0x38);
            }
        } else {
            var_fv0_3 = sp18[1] + (f32) (var_v0_2 >> 0x10);
        }
        sp18[1] = var_fv0_3;
        temp_v1_4 = D_800A9238 + (func_8000C090(sp18) & 0xFFFF);
        *temp_v1_4 |= 4;
block_167:
        if (!(func_800025F0(arg0, 2) & 0xFF)) {
            func_80054268(temp_s6, sp18);
        }
        M2C_FIELD(arg0, f32 *, 0x18) = sp18[0];
        M2C_FIELD(arg0, f32 *, 0x1C) = sp18[1];
        M2C_FIELD(arg0, f32 *, 0x20) = sp20;
        M2C_FIELD(temp_s6, s16 *, 0x42) = var_s0_2;
    }
}
