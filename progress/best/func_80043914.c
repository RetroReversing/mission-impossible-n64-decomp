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

void func_8003A4D8(void *, s16); /* matched callee */
s32 func_8003D330(void); /* matched callee */
f32 func_800671E0(f32); /* matched callee */
f32 func_800672E0(f32); /* matched callee */
s32 func_80082E90(void); /* matched callee */
M2C_UNK func_80029B64(s16 *, f32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_8002E4F8(); /* extern */
M2C_UNK func_80030490(M2C_UNK, M2C_UNK, s16 *, s8 *, s32, s32); /* extern */
M2C_UNK func_80039CC0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern s32 D_80000300;
extern f64 D_80091FC0;
extern f64 D_80091FC8;
extern f64 D_80091FD0;
extern f64 D_80091FD8;
extern f64 D_80091FE0;
extern f64 D_80091FE8;
extern M2C_UNK D_80095BC0;
extern M2C_UNK D_80095BC2;
extern M2C_UNK D_80095BC4;
extern M2C_UNK D_80095BC8;
extern M2C_UNK D_80095BCC;
extern M2C_UNK D_80095BCE;
extern s16 D_80095EE0;
extern s16 D_80095EE2;
extern M2C_UNK D_80095EE8;
extern M2C_UNK D_80095EEA;
extern M2C_UNK D_80095EEC;
extern M2C_UNK D_80095EF0;
extern M2C_UNK D_80095EF4;
extern M2C_UNK D_80095EF6;
extern M2C_UNK D_80095EF7;
extern s16 D_80095F58;
extern s16 D_80095F5A;

void func_80043914(void *arg0, s16 *arg1, void *arg2, f32 arg3) {
    f32 sp38[3];
    M2C_UNK sp48;
    s16 sp4A;
    s16 sp4C;
    s16 sp4E;
    u16 sp50;
    u16 sp52;
    u16 sp54;
    s16 sp58[3];
    s16 sp60[3];
    s8 sp68[3];
    M2C_UNK sp70;
    s8 sp82;
    f32 sp88[3];
    M2C_UNK spF0;
    s8 sp102;
    f32 sp108[3];
    M2C_UNK var_a2;
    M2C_UNK var_a2_2;
    M2C_UNK var_a3;
    M2C_UNK var_a3_2;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 var_fv0;
    f32 var_fv1;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s16 var_s2;
    s16 var_s2_2;
    s32 temp_a0_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_t0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_v0_2;
    u16 var_s4;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 var_v0_3;
    void *temp_a0;
    void *temp_v1;

    var_s4 = 0xFFFF;
    if (arg0 == NULL) {
        var_s4 = 0xFFFE;
    } else if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        var_s4 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), u16 *, 0xC);
    }
    if (M2C_FIELD(arg1, u8 *, 0xE) & 0x80) {
        sp58[0] = (s16) (s32) (f32) M2C_FIELD(arg1, s16 *, 0);
        sp58[1] = (s16) (s32) (f32) M2C_FIELD(arg1, s16 *, 2);
        sp58[2] = (s16) (s32) (f32) M2C_FIELD(arg1, s16 *, 4);
        func_8003A4D8(sp58, (-(var_s4 == 0xFFFF) & 0xA) | 2);
        return;
    }
    temp_fs1 = M2C_FIELD(arg2, f32 *, 0x88);
    if (arg0 != NULL) {
        var_v1 = var_s4 & 0xFFFF;
        if (M2C_FIELD(arg0, u8 *, 0x12) != 1) {
            temp_v0 = var_s4 & 0xFFFF;
            if (((temp_v0 == 0x4E) | (temp_v0 == 0x9E)) != 0) {
                var_fv1 = 50.0f;
                var_fv0 = M2C_FIELD(arg2, f32 *, 0x64) * 50.0f;
            } else {
                var_fv1 = 10.0f;
                var_fv0 = M2C_FIELD(arg2, f32 *, 0x64) * 10.0f;
            }
            sp4A = (s16) (s32) (var_fv0 + (f32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s16 *, 0x24));
            sp4C = (s16) (s32) ((M2C_FIELD(arg2, f32 *, 0x68) * var_fv1) + (f32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s16 *, 0x26));
            sp4E = (s16) (s32) ((M2C_FIELD(arg2, f32 *, 0x6C) * var_fv1) + (f32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), s16 *, 0x28));
            temp_fv1 = M2C_FIELD(arg2, f32 *, 0x18);
            var_t0 = 0;
            if (temp_fv1 < arg3) {
                sp50 = (u16) M2C_FIELD(arg1, s16 *, 0);
                sp52 = (u16) M2C_FIELD(arg1, s16 *, 2);
                sp54 = (u16) M2C_FIELD(arg1, s16 *, 4);
                temp_a0 = M2C_FIELD(arg1, M2C_UNK **, 8);
                if (temp_a0 != NULL) {
                    if (M2C_FIELD(temp_a0, u8 *, 0x12) == 1) {
                        temp_fa0 = (f32) (((f64) M2C_FIELD(temp_a0, f32 *, 0x44) * D_80091FC0) / D_80091FC8);
                        sp38[1] = temp_fa0;
                        sp38[0] = func_800672E0(temp_fa0);
                        temp_fv0 = func_800671E0(temp_fa0);
                        sp38[2] = temp_fv0;
                        sp50 = (u16) (s32) (((f32) M2C_FIELD(arg1, s16 *, 0) * temp_fv0) + ((f32) M2C_FIELD(arg1, s16 *, 4) * sp38[0]) + M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), f32 *, 0x18));
                        sp54 = (u16) (s32) (((f32) -M2C_FIELD(arg1, s16 *, 0) * sp38[0]) + ((f32) M2C_FIELD(arg1, s16 *, 4) * temp_fv0) + M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), f32 *, 0x20));
                        sp52 = (u16) (s32) ((f32) M2C_FIELD(arg1, s16 *, 2) + M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), f32 *, 0x1C));
                    } else {
                        sp50 = (u16) M2C_FIELD(arg1, s16 *, 0) + (s32) M2C_FIELD(temp_a0, f32 *, 0x18);
                        sp52 = (u16) M2C_FIELD(arg1, s16 *, 2) + (s32) M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), f32 *, 0x1C);
                        sp54 = (u16) M2C_FIELD(arg1, s16 *, 4) + (s32) M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), f32 *, 0x20);
                    }
                }
                var_t0 = 1;
            } else {
                sp50 = (u16) (s32) ((M2C_FIELD(arg2, f32 *, 0x64) * temp_fv1) + M2C_FIELD(arg2, f32 *, 0));
                sp52 = (u16) (s32) ((M2C_FIELD(arg2, f32 *, 0x68) * M2C_FIELD(arg2, f32 *, 0x18)) + M2C_FIELD(arg2, f32 *, 4));
                sp54 = (u16) (s32) ((M2C_FIELD(arg2, f32 *, 0x6C) * M2C_FIELD(arg2, f32 *, 0x18)) + M2C_FIELD(arg2, f32 *, 8));
            }
            temp_a0_2 = var_s4 & 0xFFFF;
            if (temp_a0_2 == 0x41) {
                var_a2 = 1;
                if (!(M2C_FIELD(arg2, f32 *, 0x64) > 0.0f)) {
                    var_a2 = 0;
                }
                var_a3 = 1;
                if (!(M2C_FIELD(arg2, f32 *, 0x6C) > 0.0f)) {
                    var_a3 = 0;
                }
                var_v0 = 0x2D;
                goto block_59;
            }
            var_a2 = 1;
            if (((temp_a0_2 == 0x4E) | (temp_a0_2 == 0x9E)) != 0) {
                if (!(M2C_FIELD(arg2, f32 *, 0x64) > 0.0f)) {
                    var_a2 = 0;
                }
                var_a3 = 1;
                if (!(M2C_FIELD(arg2, f32 *, 0x6C) > 0.0f)) {
                    var_a3 = 0;
                }
                var_v0 = 0x1F;
                goto block_59;
            }
            if (temp_a0_2 != 0x57) {
                if (temp_a0_2 != 0x58) {
                    if (temp_a0_2 != 0x71) {
                        if (temp_a0_2 == 0x74) {
                            var_a2 = 1;
                            if (!(M2C_FIELD(arg2, f32 *, 0x64) > 0.0f)) {
                                var_a2 = 0;
                            }
                            var_a3 = 1;
                            if (!(M2C_FIELD(arg2, f32 *, 0x6C) > 0.0f)) {
                                var_a3 = 0;
                            }
                            var_v0 = 0x22;
                            goto block_59;
                        }
                        var_a2 = 1;
                        if (((temp_a0_2 == 0x65) | (temp_a0_2 == 0x9D)) != 0) {
                            if (!(M2C_FIELD(arg2, f32 *, 0x64) > 0.0f)) {
                                var_a2 = 0;
                            }
                            var_a3 = 1;
                            if (!(M2C_FIELD(arg2, f32 *, 0x6C) > 0.0f)) {
                                var_a3 = 0;
                            }
                            var_v0 = 0x23;
block_59:
                            func_80039CC0(&sp48, 0x74, var_a2, var_a3, var_t0, var_v0);
                            return;
                        }
                        if (temp_a0_2 == 0xFFFF) {
                            sp68[2] = 0xFF;
                            sp68[1] = 0xFF;
                            sp68[0] = 0xFF;
                            sp60[1] = (s16) (s32) ((M2C_FIELD(arg2, f32 *, 0x68) * 200.0f) + M2C_FIELD(arg2, f32 *, 4));
                            temp_v0_2 = (s32) ((M2C_FIELD(arg2, f32 *, 0x6C) * 225.0f) + M2C_FIELD(arg2, f32 *, 8)) - 0x19;
                            sp60[2] = temp_v0_2;
                            var_s2 = 0;
                            sp60[0] = (s16) (s32) ((M2C_FIELD(arg2, f32 *, 0x64) * 200.0f) + M2C_FIELD(arg2, f32 *, 0) + 30.0f);
                            do {
                                if (D_80000300 != 0) {

                                }
                                if (D_80000300 != 0) {
                                    func_80030490(0x22, 0x22, sp60, sp68, 0x12C, 4);
                                } else {
                                    func_80030490(0x22, 0x22, sp60, sp68, 0xFA, 4);
                                }
                                temp_v0_3 = var_s2 + 1;
                                var_s2 = temp_v0_3;
                                sp60[2] += 0x19;
                            } while (temp_v0_3 < 2);
                            var_s2_2 = 0;
                            sp60[2] = temp_v0_2;
                            sp60[0] = (s16) (s32) (((M2C_FIELD(arg2, f32 *, 0x64) * 200.0f) + M2C_FIELD(arg2, f32 *, 0)) - 30.0f);
                            do {
                                if (D_80000300 != 0) {

                                }
                                if (D_80000300 != 0) {
                                    func_80030490(0x22, 0x22, sp60, sp68, 0x12C, 4);
                                } else {
                                    func_80030490(0x22, 0x22, sp60, sp68, 0xFA, 4);
                                }
                                temp_v0_4 = var_s2_2 + 1;
                                var_s2_2 = temp_v0_4;
                                sp60[2] += 0x19;
                            } while (temp_v0_4 < 2);
                            var_v1 = var_s4 & 0xFFFF;
                        } else {
                            var_a2_2 = 1;
                            if ((temp_a0_2 != 0x20) & (temp_a0_2 != 0x15)) {
                                if (!(M2C_FIELD(arg2, f32 *, 0x64) > 0.0f)) {
                                    var_a2_2 = 0;
                                }
                                var_a3_2 = 1;
                                if (!(M2C_FIELD(arg2, f32 *, 0x6C) > 0.0f)) {
                                    var_a3_2 = 0;
                                }
                                var_v0_2 = 0x28;
                                goto block_84;
                            }
                            goto block_85;
                        }
                        goto block_86;
                    }
                } else {
                    var_a2_2 = 1;
                    if (!(M2C_FIELD(arg2, f32 *, 0x64) > 0.0f)) {
                        var_a2_2 = 0;
                    }
                    var_a3_2 = 1;
                    if (!(M2C_FIELD(arg2, f32 *, 0x6C) > 0.0f)) {
                        var_a3_2 = 0;
                    }
                    var_v0_2 = 0x21;
                    goto block_84;
                }
            } else {
                var_a2_2 = 1;
                if (!(M2C_FIELD(arg2, f32 *, 0x64) > 0.0f)) {
                    var_a2_2 = 0;
                }
                var_a3_2 = 1;
                if (!(M2C_FIELD(arg2, f32 *, 0x6C) > 0.0f)) {
                    var_a3_2 = 0;
                }
                var_v0_2 = 0x20;
block_84:
                func_80039CC0(&sp48, 0x74, var_a2_2, var_a3_2, var_t0, var_v0_2);
                goto block_85;
            }
        } else {
            goto block_86;
        }
    } else {
block_85:
        var_v1 = var_s4 & 0xFFFF;
block_86:
        var_v1_2 = var_s4 & 0xFFFF;
        if ((var_v1 == 0xFFFF) && (var_v1_2 = var_s4 & 0xFFFF, (arg0 == func_8003D330())) && (M2C_FIELD(arg1, u8 *, 0xE) & 0xF0)) {
            temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
            if (temp_v1 == (void *)-1) {
                var_v1_2 = var_s4 & 0xFFFF;
                goto block_93;
            }
            temp_fa0_2 = (f32) (((f64) M2C_FIELD(temp_v1, f32 *, 0x44) * D_80091FD0) / D_80091FD8);
            sp38[1] = temp_fa0_2;
            sp38[0] = func_800672E0(temp_fa0_2);
            temp_fv0_2 = func_800671E0(temp_fa0_2);
            sp38[2] = temp_fv0_2;
            temp_ft2 = (f32) (s16) (s32) (((f32) M2C_FIELD(arg1, s16 *, 0) * temp_fv0_2) + ((f32) M2C_FIELD(arg1, s16 *, 4) * sp38[0]) + M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), f32 *, 0x18));
            temp_ft0 = (f32) (s16) (s32) (((f32) -M2C_FIELD(arg1, s16 *, 0) * sp38[0]) + ((f32) M2C_FIELD(arg1, s16 *, 4) * temp_fv0_2) + M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), f32 *, 0x20));
            sp88[0] = temp_ft2;
            sp88[2] = temp_ft0;
            sp82 = 0;
            temp_fv0_3 = (f32) (s16) (s32) ((f32) M2C_FIELD(arg1, s16 *, 2) + M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), f32 *, 0x1C));
            sp88[1] = temp_fv0_3;
            func_8002E4F8(&sp70, -1, 0x78, 0, 1, temp_ft2, temp_fv0_3, temp_ft0);
        } else {
block_93:
            if ((var_v1_2 == 0x58) && (arg0 == func_8003D330())) {
                sp102 = 0;
                sp108[0] = (f32) (s16) sp50;
                sp108[1] = (f32) (s16) sp52;
                sp108[2] = (f32) (s16) sp54;
                func_8002E4F8(&spF0, (s32) temp_fs1, 0x1F4, 0, 8);
                return;
            }
            if (M2C_FIELD(arg1, u8 *, 0xE) & 0xF0) {
                temp_v1_2 = var_s4 & 0xFFFF;
                if (arg0 == func_8003D330()) {
                    if (temp_v1_2 != 0x41) {
                        if (temp_v1_2 < 0x42) {
                            if ((temp_v1_2 != 0x15) && (temp_v1_2 != 0x20)) {

                            } else {
                                var_v0_3 = (M2C_FIELD(arg1, u8 *, 0xE) & 0xF) | 0x40;
                                goto block_114;
                            }
                            goto block_115;
                        }
                        if (temp_v1_2 != 0x57) {
                            if (temp_v1_2 < 0x58) {
                                if (temp_v1_2 != 0x4E) {
                                    goto block_115;
                                }
                            } else if (temp_v1_2 != 0x9E) {
                                goto block_115;
                            }
                        } else {
                            temp_v1_3 = M2C_FIELD(arg1, u8 *, 0xE);
                            if ((temp_v1_3 & 0xF0) && !(temp_v1_3 & 8)) {
                                var_v0_3 = (temp_v1_3 & 0xF) | 4;
block_114:
                                M2C_FIELD(arg1, u8 *, 0xE) = var_v0_3;
                                goto block_115;
                            }
                        }
                    }
                } else {
block_115:
                    temp_v1_4 = M2C_FIELD(arg1, u8 *, 0xE);
                    if (temp_v1_4 & 0xF0) {
                        *(&D_80095EE8 + (D_80095F5A * 0x10)) = (u16) M2C_FIELD(arg1, s16 *, 0);
                        *(&D_80095EEA + (D_80095F5A * 0x10)) = (u16) M2C_FIELD(arg1, s16 *, 2);
                        *(&D_80095EEC + (D_80095F5A * 0x10)) = (u16) M2C_FIELD(arg1, s16 *, 4);
                        *(&D_80095EF6 + (D_80095F5A * 0x10)) = M2C_FIELD(arg1, u8 *, 0xE);
                        *(&D_80095EF4 + (D_80095F5A * 0x10)) = M2C_FIELD(arg1, u16 *, 0xC);
                        *(&D_80095EF0 + (D_80095F5A * 0x10)) = M2C_FIELD(arg1, M2C_UNK **, 8);
                        *(&D_80095EF7 + (D_80095F5A * 0x10)) = 0;
                        temp_v0_5 = (u16) D_80095F5A + 1;
                        D_80095F5A = temp_v0_5;
                        if (temp_v0_5 == 7) {
                            D_80095F5A = 0;
                        }
                        if (D_80095F58 < 7) {
                            D_80095F58 += 1;
                        }
                        temp_v1_5 = M2C_FIELD(arg1, u8 *, 0xE);
                        if (!(temp_v1_5 & 0x40)) {
                            if ((temp_v1_5 & 0xF0) == 0x10) {
                                temp_s2 = (func_80082E90() % 5) + 1;
                                if (M2C_FIELD(arg1, u8 *, 0xE) & 8) {
                                    temp_fa0_3 = (f32) (((f64) M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), f32 *, 0x44) * D_80091FE0) / D_80091FE8);
                                    sp38[1] = temp_fa0_3;
                                    sp38[0] = func_800672E0(temp_fa0_3);
                                    temp_fv0_4 = func_800671E0(temp_fa0_3);
                                    sp38[2] = temp_fv0_4;
                                    sp60[0] = (s16) (s32) (((f32) M2C_FIELD(arg1, s16 *, 0) * temp_fv0_4) + ((f32) M2C_FIELD(arg1, s16 *, 4) * sp38[0]) + M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), f32 *, 0x18));
                                    sp60[2] = (u16) (s32) (((f32) -M2C_FIELD(arg1, s16 *, 0) * sp38[0]) + ((f32) M2C_FIELD(arg1, s16 *, 4) * temp_fv0_4) + M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), f32 *, 0x20));
                                    var_s0 = 0;
                                    sp60[1] = (s16) (s32) ((f32) M2C_FIELD(arg1, s16 *, 2) + M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 8), f32 *, 0x1C));
                                    if (temp_s2 > 0) {
                                        do {
                                            var_s0 += 1;
                                            func_80029B64(sp60, temp_fs1, 0x40800000, 5, 0, 0);
                                        } while (var_s0 < temp_s2);
                                    }
                                } else {
                                    var_s0_2 = 0;
                                    if (temp_s2 > 0) {
                                        do {
                                            var_s0_2 += 1;
                                            func_80029B64(arg1, temp_fs1, 0x40800000, 5, 0, 0);
                                        } while (var_s0_2 < temp_s2);
                                    }
                                }
                            }
                            *(&D_80095BC0 + (D_80095EE2 * 0x10)) = (u16) M2C_FIELD(arg1, s16 *, 0);
                            *(&D_80095BC2 + (D_80095EE2 * 0x10)) = (u16) M2C_FIELD(arg1, s16 *, 2);
                            *(&D_80095BC4 + (D_80095EE2 * 0x10)) = (u16) M2C_FIELD(arg1, s16 *, 4);
                            *(&D_80095BCE + (D_80095EE2 * 0x10)) = M2C_FIELD(arg1, u8 *, 0xE);
                            *(&D_80095BCC + (D_80095EE2 * 0x10)) = M2C_FIELD(arg1, u16 *, 0xC);
                            *(&D_80095BC8 + (D_80095EE2 * 0x10)) = M2C_FIELD(arg1, M2C_UNK **, 8);
                            temp_v0_6 = (u16) D_80095EE2 + 1;
                            D_80095EE2 = temp_v0_6;
                            if (temp_v0_6 == 0x32) {
                                D_80095EE2 = 0;
                            }
                            goto block_137;
                        }
                    } else if (temp_v1_4 & 4) {
                        *(&D_80095BC0 + (D_80095EE2 * 0x10)) = (u16) M2C_FIELD(arg1, s16 *, 0);
                        *(&D_80095BC2 + (D_80095EE2 * 0x10)) = (u16) M2C_FIELD(arg1, s16 *, 2);
                        *(&D_80095BC4 + (D_80095EE2 * 0x10)) = (u16) M2C_FIELD(arg1, s16 *, 4);
                        *(&D_80095BCE + (D_80095EE2 * 0x10)) = M2C_FIELD(arg1, u8 *, 0xE);
                        *(&D_80095BCC + (D_80095EE2 * 0x10)) = M2C_FIELD(arg1, u16 *, 0xC);
                        *(&D_80095BC8 + (D_80095EE2 * 0x10)) = M2C_FIELD(arg1, M2C_UNK **, 8);
                        temp_v0_7 = (u16) D_80095EE2 + 1;
                        D_80095EE2 = temp_v0_7;
                        if (temp_v0_7 == 0x32) {
                            D_80095EE2 = 0;
                        }
block_137:
                        if (D_80095EE0 < 0x32) {
                            D_80095EE0 += 1;
                        }
                    }
                }
            }
        }
    }
}
