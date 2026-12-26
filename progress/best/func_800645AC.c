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

extern s32 D_8008C524;
extern s32 D_8008C528;
extern M2C_UNK D_800A7A58;

void func_800645AC(void **arg0, s16 arg1, s32 arg2, s32 arg3, u16 arg4) {
    s16 temp_t3;
    s16 temp_t4;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_t9;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    void *temp_a0_2;
    void *temp_s0;
    void *temp_t8;
    void *temp_t8_10;
    void *temp_t8_11;
    void *temp_t8_12;
    void *temp_t8_13;
    void *temp_t8_14;
    void *temp_t8_15;
    void *temp_t8_2;
    void *temp_t8_3;
    void *temp_t8_4;
    void *temp_t8_5;
    void *temp_t8_6;
    void *temp_t8_7;
    void *temp_t8_8;
    void *temp_t8_9;

    var_t9 = 0;
    temp_v1 = D_8008C528 + 2;
    temp_a0 = D_8008C528 * 8;
    D_8008C528 = temp_v1;
    temp_s0 = temp_a0 + &D_800A7A58;
    if (temp_v1 >= 0x28) {
        D_8008C528 = 0;
    }
    temp_t8 = *arg0;
    temp_t8_2 = temp_t8 + 8;
    temp_t8_3 = temp_t8_2 + 8;
    temp_t8_4 = temp_t8_3 + 8;
    temp_t8_5 = temp_t8_4 + 8;
    temp_a0_2 = D_8008C524 + (arg1 * 0xC);
    temp_t8_6 = temp_t8_5 + 8;
    M2C_FIELD(temp_t8, s32 *, 0) = 0xBA001402;
    M2C_FIELD(temp_t8, s32 *, 4) = 0;
    M2C_FIELD(temp_t8, s32 *, 8) = 0xFCFFFFFF;
    M2C_FIELD(temp_t8_2, s32 *, 4) = 0xFFFCF279;
    M2C_FIELD(temp_t8_2, s32 *, 8) = 0xB900031D;
    M2C_FIELD(temp_t8_3, s32 *, 4) = 0x442048;
    M2C_FIELD(temp_t8_3, s32 *, 8) = 0xBA001301;
    M2C_FIELD(temp_t8_4, s32 *, 4) = 0;
    M2C_FIELD(temp_t8_4, s32 *, 8) = 0xBA000C02;
    M2C_FIELD(temp_t8_5, s32 *, 4) = 0;
    temp_t3 = M2C_FIELD(temp_a0_2, u16 *, 8) + arg2;
    temp_t4 = M2C_FIELD(temp_a0_2, u16 *, 0xA) + arg3;
    var_v0 = 0 & 0xFFFF;
    __repair_rows: {
        *(s32 *)((var_v0 * 2) + temp_s0) = arg4;
        var_t9 += 1;
        var_v0 = var_t9 & 0xFFFF;
    }
if ((u32) (var_t9 & 0xFFFF) < 6U) goto __repair_rows;
    temp_t8_7 = temp_t8_6 + 8;
    temp_t8_8 = temp_t8_7 + 8;
    temp_t8_9 = temp_t8_8 + 8;
    temp_t8_10 = temp_t8_9 + 8;
    temp_a2 = 2 & 0xFFFF;
    var_a3 = temp_a2;
    M2C_FIELD(temp_t8_5, s32 *, 8) = 0xFD100000;
    M2C_FIELD(temp_t8_6, M2C_UNK **, 4) = temp_s0;
    M2C_FIELD(temp_t8_6, s32 *, 8) = 0xF5100000;
    M2C_FIELD(temp_t8_7, s32 *, 4) = 0x07000000;
    M2C_FIELD(temp_t8_7, s32 *, 8) = 0xE6000000;
    M2C_FIELD(temp_t8_8, s32 *, 4) = 0;
    M2C_FIELD(temp_t8_8, s32 *, 8) = 0xF3000000;
    if (temp_a2 < 0) {
        var_a3 = temp_a2 + 3;
    }
    temp_v0 = var_a3 >> 2;
    var_a1 = 0x800;
    if (temp_v0 > 0) {
        var_a1 = temp_v0 + 0x7FF;
    }
    temp_a0_3 = 2 & 0xFFFF;
    var_v1 = (temp_a0_3 * (2 | 1)) - 1;
    if (var_v1 >= 0x800) {
        var_v1 = 0x7FF;
    }
    var_a2 = temp_a0_3;
    if (temp_a0_3 < 0) {
        var_a2 = temp_a0_3 + 3;
    }
    temp_v0_2 = var_a2 >> 2;
    if (temp_v0_2 <= 0) {
        var_v0_2 = var_a1 & 0xFFF;
    } else {
        var_v0_2 = (var_a1 / temp_v0_2) & 0xFFF;
    }
    M2C_FIELD(temp_t8_9, s32 *, 4) = (s32) (((var_v1 & 0xFFF) << 0xC) | 0x07000000 | var_v0_2);
    temp_t8_11 = temp_t8_10 + 8;
    temp_t8_12 = temp_t8_11 + 8;
    temp_t8_13 = temp_t8_12 + 8;
    temp_t8_14 = temp_t8_13 + 8;
    temp_t8_15 = temp_t8_14 + 8;
    temp_a2_2 = 2 & 0xFFFF;
    M2C_FIELD(temp_t8_9, s32 *, 8) = 0xE7000000;
    M2C_FIELD(temp_t8_10, s32 *, 4) = 0;
    M2C_FIELD(temp_t8_10, s32 *, 8) = (s32) (((temp_a2_2 != 0) << 9) | 0xF5100000);
    M2C_FIELD(temp_t8_11, s32 *, 4) = 0;
    M2C_FIELD(temp_t8_11, s32 *, 8) = 0xF2000000;
    temp_a0_4 = 2 & 0xFFFF;
    M2C_FIELD(temp_t8_12, s32 *, 4) = (s32) (((((temp_a2_2 - 1) * 4) & 0xFFF) << 0xC) | (temp_a0_4 * 4));
    M2C_FIELD(temp_t8_12, s32 *, 8) = (s32) (((((temp_t3 + temp_a2_2) * 4) & 0xFFF) << 0xC) | ((((temp_t4 + temp_a0_4) * 4) & 0xFFF) | 0xE4000000));
    M2C_FIELD(temp_t8_13, s32 *, 4) = (s32) ((((temp_t3 * 4) & 0xFFF) << 0xC) | ((temp_t4 * 4) & 0xFFF));
    M2C_FIELD(temp_t8_13, s32 *, 8) = 0xB4000000;
    M2C_FIELD(temp_t8_14, s32 *, 4) = 0;
    M2C_FIELD(temp_t8_14, s32 *, 8) = 0xB3000000;
    M2C_FIELD(temp_t8_15, s32 *, 4) = 0x04000400;
    *arg0 = temp_t8_15 + 8;
}
