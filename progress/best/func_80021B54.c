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

f32 func_800671E0(f32);                             /* extern */
f32 func_800672E0(f32, s32, s32, s32, s32);         /* extern */
extern f64 D_800915A8;
extern f64 D_800915B0;
extern f32 D_800A9210;
extern f32 D_800A9218;
extern s32 D_800A9228;
extern s32 D_800A922C;
extern s32 D_800A9230;
extern s32 D_800A9238;

void func_80021B54(void *arg0, s32 arg1) {
    u16 sp10;                                       /* compiler-managed */
    s16 sp12;
    u16 sp14;                                       /* compiler-managed */
    s16 sp18;                                       /* compiler-managed */
    s16 sp1A;
    s16 sp1C;                                       /* compiler-managed */
    f32 sp20;
    f32 sp28;
    f32 sp30;
    f32 sp38;
    f32 sp40;
f32 __repair_sp40_1;
    f32 sp48;
    f32 temp_fs0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_ft2;
    f32 var_ft3;
    f32 var_ft4;
    f32 var_ft5;
    f32 var_fv1;
    f32 var_fv1_2;
    f64 temp_fs0;
    f64 temp_fs1;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v1_2;
    s16 var_a2;
    s16 var_a2_2;
    s16 var_t0;
    s16 var_t0_2;
    s32 temp_a0;
    s32 temp_ft0;
    s32 temp_ft0_2;
    s32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_lo_4;
    s32 temp_lo_5;
    s32 var_v0;
    u8 *temp_a0_2;
    u8 *temp_v1_3;
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x1D);
    if (!(temp_v1 & 4) && (temp_v1 & 2)) {
        sp10 = M2C_FIELD(arg0, u16 *, 4);
        sp14 = M2C_FIELD(arg0, u16 *, 8);
        temp_v1_2 = M2C_FIELD(arg0, s16 *, 0xA);
        if (temp_v1_2 >= (s16) sp10) {
            sp18 = temp_v1_2;
        } else {
            sp10 = temp_v1_2;
            sp18 = M2C_FIELD(arg0, u16 *, 4);
        }
        temp_v0_2 = M2C_FIELD(arg0, s16 *, 0xE);
        if (temp_v0_2 >= (s16) sp14) {
            sp1C = temp_v0_2;
        } else {
            sp14 = temp_v0_2;
            sp1C = M2C_FIELD(arg0, u16 *, 8);
        }
        temp_ft0 = (s32) ((f32) sp10 - D_800A9210);
        sp10 = (u16) temp_ft0;
        temp_fv1 = (s32) ((f32) sp14 - D_800A9218);
        sp14 = (u16) temp_fv1;
        if ((temp_ft0 << 0x10) <= 0) {
            sp10 = 1;
        }
        if ((temp_fv1 << 0x10) <= 0) {
            sp14 = 1;
        }
        temp_lo = (s16) sp10 / (s32) D_800A9230;
        sp10 = (u16) temp_lo;
        if ((s16) temp_lo >= D_800A9228) {
            sp10 = D_800A9228 - 1;
        }
        temp_lo_2 = (s16) sp14 / (s32) D_800A9230;
        sp14 = (u16) temp_lo_2;
        if ((s16) temp_lo_2 >= D_800A922C) {
            sp14 = D_800A922C - 1;
        }
        temp_ft0_2 = (s32) ((f32) (s16) sp18 - D_800A9210);
        sp18 = (s16) temp_ft0_2;
        temp_fv1_2 = (s32) ((f32) (s16) sp1C - D_800A9218);
        sp1C = (s16) temp_fv1_2;
        sp12 = sp10 + ((s16) sp14 * D_800A9228);
        if ((temp_ft0_2 << 0x10) <= 0) {
            sp18 = 1;
        }
        if ((temp_fv1_2 << 0x10) <= 0) {
            sp1C = 1;
        }
        temp_lo_3 = sp18 / (s32) D_800A9230;
        sp18 = (s16) temp_lo_3;
        if ((s16) temp_lo_3 >= D_800A9228) {
            sp18 = D_800A9228 - 1;
        }
        temp_lo_4 = sp1C / (s32) D_800A9230;
        sp1C = (s16) temp_lo_4;
        if ((s16) temp_lo_4 >= D_800A922C) {
            sp1C = D_800A922C - 1;
        }
        sp1A = (u16) sp18 + (sp1C * D_800A9228);
        if (arg1 & 0xFF) {
            temp_ft1 = (f32) ((s16) M2C_FIELD(arg0, u16 *, 4) + M2C_FIELD(arg0, s16 *, 0xA)) / 2.0f;
            sp20 = temp_ft1;
            temp_a0 = (s16) M2C_FIELD(arg0, u16 *, 8) + M2C_FIELD(arg0, s16 *, 0xE);
            temp_ft0_3 = (f32) temp_a0 / 2.0f;
            temp_lo_5 = (s16) sp14 * D_800A9230;
            sp40 = ((f32) ((s16) sp10 * D_800A9230) + D_800A9210) - temp_ft1;
            sp28 = temp_ft0_3;
            sp48 = ((f32) temp_lo_5 + D_800A9218) - temp_ft0_3;
            temp_fs1 = D_800915A8;
            temp_fs0 = D_800915B0;
            sp30 = func_800672E0((f32) (((f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xA8), f32 *, 0x44) * temp_fs1) / temp_fs0), temp_a0, temp_lo_5, D_800A9230, temp_fv1_2);
            temp_fv0 = func_800671E0((f32) (((f64) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xA8), f32 *, 0x44) * temp_fs1) / temp_fs0));
            sp38 = temp_fv0;
            temp_ft1_2 = M2C_FIELD(arg0, f32 *, 0x18);
            var_fa0 = M2C_FIELD(arg0, f32 *, 0x10);
            if (!(var_fa0 < temp_ft1_2)) {
                var_fa0 = temp_ft1_2;
                temp_fv0_2 = (f32) D_800A9230;
                var_fa1 = temp_fv0_2 * temp_fv0;
                var_ft3 = temp_fv0_2 * sp30;
                var_ft4 = var_ft3 + var_fa1;
                var_fv1 = (sp40 * sp30) + (sp48 * temp_fv0);
            } else {
                temp_fv0_3 = (f32) D_800A9230;
                var_ft3 = temp_fv0_3 * temp_fv0;
                var_ft4 = var_ft3 - (temp_fv0_3 * sp30);
                var_fv1 = (sp40 * temp_fv0) - (sp48 * sp30);
                var_fa1 = (f32) -D_800A9230 * sp30;
            }
            temp_ft0_4 = var_fv1 + var_ft3;
            temp_ft1_3 = var_fv1 + var_fa1;
            var_ft2 = 0.0f;
            sp48 = var_fv1;
            __repair_sp40_1 = var_fv1;
            temp_fs0_2 = var_fv1 + var_ft4;
            var_ft5 = 0.0f;
            if (temp_ft0_4 < var_fv1) {
                var_ft5 = var_ft3;
                sp40 = temp_ft0_4;
            }
            if (temp_ft1_3 < sp40) {
                var_ft5 = var_fa1;
                sp40 = temp_ft1_3;
            }
            if (temp_fs0_2 < sp40) {
                var_ft5 = var_ft4;
            }
            if (var_fv1 < temp_ft0_4) {
                var_ft2 = var_ft3;
                sp48 = temp_ft0_4;
            }
            if (sp48 < temp_ft1_3) {
                var_ft2 = var_fa1;
                sp48 = temp_ft1_3;
            }
            if (sp48 < temp_fs0_2) {
                var_ft2 = var_ft4;
            }
            sp40 = var_fv1;
            var_t0 = (s16) sp14;
            if (sp1C >= (s16) sp14) {
                do {
                    var_fv1_2 = sp40;
                    var_a2 = (s16) sp10;
                    if (sp18 >= (s16) sp10) {
                        do {
                            if (((var_fv1_2 + var_ft5) <= var_fa0) && (-var_fa0 <= (var_fv1_2 + var_ft2))) {
                                temp_v1_3 = D_800A9238 + (var_a2 + (var_t0 * D_800A9228));
                                *temp_v1_3 |= 2;
                            }
                            temp_v0_4 = var_a2 + 1;
                            var_a2 = temp_v0_4;
                            var_fv1_2 += var_ft3;
                        } while (sp18 >= temp_v0_4);
                    }
                    temp_v0_3 = var_t0 + 1;
                    var_t0 = temp_v0_3;
                    sp40 += var_fa1;
                } while (sp1C >= temp_v0_3);
            }
        } else {
            var_t0_2 = (s16) sp14;
            if (sp1C >= (s16) sp14) {
                do {
                    var_a2_2 = (s16) sp10;
                    if (sp18 >= (s16) sp10) {
                        var_v0 = var_a2_2 << 0x10;
                        do {
                            temp_a0_2 = D_800A9238 + ((var_v0 >> 0x10) + (var_t0_2 * D_800A9228));
                            temp_v0_6 = var_a2_2 + 1;
                            var_a2_2 = temp_v0_6;
                            *temp_a0_2 &= 0xFD;
                            var_v0 = var_a2_2 << 0x10;
                        } while (sp18 >= temp_v0_6);
                    }
                    temp_v0_5 = var_t0_2 + 1;
                    var_t0_2 = temp_v0_5;
                } while (sp1C >= temp_v0_5);
            }
        }
    }
}
