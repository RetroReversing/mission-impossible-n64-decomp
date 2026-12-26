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

s32 func_800025F0(void *, s32); /* matched callee */
s32 func_80003B2C(void *); /* matched callee */
void func_80063928(s16, u16 *, u16 *); /* matched callee */
M2C_UNK func_800449A8(void **, s16, s16 *, s32 *);  /* extern */
M2C_UNK func_80044D98(u16 *, s16 *);                /* extern */
M2C_UNK func_80063480(s16);                         /* extern */
M2C_UNK func_80063764(s16);                         /* extern */
M2C_UNK func_80063858(s16, M2C_UNK, void **);       /* extern */
extern u8 D_80089430;
extern M2C_UNK D_80089438;
extern M2C_UNK D_80089488;
extern u16 D_80095EE8;
extern s16 D_80095F58;
extern s32 D_800B9930;

void func_80045434(void **arg0) {
    s16 sp10[7];
    void *sp20;
    s16 sp24;
    s16 sp26;
    u16 sp2A;
    u16 sp2C;
    u16 sp30[2];
    s32 sp38;
    s16 temp_t0;
    s16 temp_t1;
    s16 var_a1;
    s16 var_s3;
    s16 var_v0;
    s8 temp_v1;
    u16 *var_s0;
    u16 *var_s2;
    u16 temp_a0_3;
    u16 temp_a1;
    u16 temp_v1_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_4;

    temp_a0 = *arg0;
    sp38 = -1;
    D_80089430 ^= 1;
    M2C_FIELD(temp_a0, s32 *, 0) = 0x06000000;
    M2C_FIELD(temp_a0, M2C_UNK **, 4) = &D_80089438;
    *arg0 = temp_a0 + 8;
    var_s2 = &D_80095EE8;
    var_s3 = 0;
    if (D_80095F58 > 0) {
        var_s0 = &D_80095EE8 + 0xE;
        loop_1: { do {
            temp_v1 = M2C_FIELD(var_s0, s8 *, 1);
            var_v0 = var_s3 + 1;
            if (temp_v1 < 6) {
                sp10[0] = temp_v1 + 0x2D;
                M2C_FIELD(var_s0, s8 *, 1) = (s8) ((u8) M2C_FIELD(var_s0, s8 *, 1) + 1);
                func_80063480(sp10[0]);
                func_80063764(sp10[0]);
                func_80063928(sp10[0], sp30, &sp30[1]);
                func_80063858(sp10[0], 0, &sp20);
                sp2A = sp30[0];
                sp2C = sp30[1];
                temp_t0 = M2C_FIELD(sp20, u16 *, 0) - sp30[0];
                sp24 = temp_t0;
                temp_t1 = M2C_FIELD(sp20, u16 *, 2) - sp30[1];
                sp26 = temp_t1;
                if (M2C_FIELD(var_s0, u8 *, 0) & 8) {
                    temp_a0_2 = M2C_FIELD(var_s0, M2C_UNK **, -6);
                    var_v0 = var_s3 + 1;
                    if ((u8) M2C_FIELD(temp_a0_2, u8 *, 0x12) < 2U) {
                        var_v0 = var_s3 + 1;
                        if (!(func_800025F0(temp_a0_2, 0x20) & 0xFF)) {
                            var_v0 = var_s3 + 1;
                            if (func_80003B2C(M2C_FIELD(var_s0, M2C_UNK **, -6)) & 0xFF) {
                                func_80044D98(var_s2, sp10);
                                var_a1 = var_s3 + 0x32;
                                goto block_13;
                            }
                        }
                    }
                } else {
                    var_v0 = var_s3 + 1;
                    if (*(s32 *)(D_800B9930 + M2C_FIELD(var_s0, s16 *, -2)) != 0) {
                        temp_a1 = *var_s2;
                        sp10[4] = temp_a1;
                        sp10[1] = temp_a1;
                        temp_v1_2 = M2C_FIELD(var_s0, u16 *, -0xC);
                        sp10[5] = temp_v1_2;
                        sp10[2] = temp_v1_2;
                        temp_a0_3 = M2C_FIELD(var_s0, u16 *, -0xA);
                        sp10[2] = temp_v1_2 - sp30[1];
                        sp10[5] = temp_v1_2 + temp_t1;
                        sp10[6] = temp_a0_3;
                        sp10[3] = temp_a0_3;
                        if (M2C_FIELD(var_s0, u8 *, 0) & 1) {
                            sp10[1] = temp_a1 - sp30[0];
                            sp10[4] = temp_a1 + temp_t0;
                        } else {
                            sp10[3] = temp_a0_3 - sp30[0];
                            sp10[6] = temp_a0_3 + temp_t0;
                        }
                        var_a1 = var_s3 + 0x32;
block_13:
                        func_800449A8(arg0, var_a1, sp10, &sp38);
                        var_v0 = var_s3 + 1;
                    }
                }
            }
            var_s3 = var_v0;
            var_s0 += 0x10;
            var_s2 += 0x10;
        } while (0); } if (var_v0 < D_80095F58) goto loop_1;
    }
    temp_a0_4 = *arg0;
    M2C_FIELD(temp_a0_4, s32 *, 0) = 0x06000000;
    M2C_FIELD(temp_a0_4, M2C_UNK **, 4) = &D_80089488;
    *arg0 = temp_a0_4 + 8;
}
