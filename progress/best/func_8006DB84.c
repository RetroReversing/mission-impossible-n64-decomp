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

M2C_UNK func_8006CAA8(void **, s16, s16, s16, s32); /* extern */
extern u8 D_8008E700;
extern u8 D_8008E701;
extern u8 D_8008E702;
extern u8 D_8008E703;
extern u16 D_8008E708;
extern u16 D_8008E70A;
extern u16 D_8008E70C;
extern u16 D_8008E70E;
extern u16 D_8008E710;
extern void *D_800A2774;

void func_8006DB84(void **arg0, s32 arg1, s16 arg2, u8 *arg3, u8 arg4) {
    void *sp18;
    s16 temp_a0_2;
    s16 temp_a1;
    s16 temp_a2;
    s32 temp_a0_3;
    s32 temp_a0_5;
    s32 temp_a0_8;
    s32 temp_a1_2;
    s32 temp_a1_6;
    s32 temp_t0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_s0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1_2;
    s8 temp_v1_5;
    u16 temp_a1_5;
    u32 temp_a0_4;
    u32 temp_a0_6;
    u32 temp_v1;
    u8 *var_a1;
    u8 *var_s2;
    u8 temp_a0;
    u8 temp_a1_3;
    u8 temp_a1_4;
    u8 temp_v0_9;
    u8 var_s4;
    u8 var_v0;
    u8 var_v1;
    void *temp_a0_7;
    void *temp_a2_2;
    void *temp_a3;
    void *temp_t0_2;
    void *temp_t1;
    void *temp_t5;
    void *temp_t5_2;
    void *temp_t5_3;
    void *temp_t5_4;
    void *temp_t5_5;
    void *temp_v0;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1_4;
    void *temp_v1_6;

    var_s0 = arg1;
    var_s4 = 0xFF;
    var_a3 = 0;
    var_a1 = arg3 + 1;
    sp18 = *arg0;
    var_v0 = *arg3;
    if (var_v0 != 0) {
        temp_a0 = M2C_FIELD(D_800A2774, u8 *, 0);
        do {
            temp_v1 = var_v0 & 0xFF;
            if ((temp_v1 >= temp_a0) && ((u8) M2C_FIELD(D_800A2774, u8 *, 1) >= temp_v1)) {
                var_a3 += M2C_FIELD((((temp_v1 - temp_a0) * 8) + M2C_FIELD(D_800A2774, s32 *, 8)), u8 *, 7) + D_8008E708;
            }
            var_v0 = *var_a1;
            var_a1 += 1;
        } while (var_v0 != 0);
    }
    temp_t0 = var_a3 & 0xFFFF;
    if (arg4 != 0) {
        func_8006CAA8(&sp18, (s16) (var_s0 - D_8008E70A), (s16) ((arg2 - D_8008E70E) - M2C_FIELD(D_800A2774, u8 *, 4)), (s16) (D_8008E70C + (var_s0 + temp_t0)), (s32) (s16) (M2C_FIELD(D_800A2774, u8 *, 5) + (arg2 + D_8008E710)));
    } else {
        temp_v0 = sp18;
        sp18 = temp_v0 + 8;
        M2C_FIELD(temp_v0, s32 *, 0) = 0xBA001402;
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
    }
    temp_t5 = sp18 + 8;
    temp_t5_2 = temp_t5 + 8;
    temp_t5_3 = temp_t5_2 + 8;
    temp_t5_4 = temp_t5_3 + 8;
    temp_t5_5 = temp_t5_4 + 8;
    M2C_FIELD(sp18, s32 *, 0) = 0xB900031D;
    M2C_FIELD(sp18, s32 *, 4) = 0x504240;
    M2C_FIELD(sp18, s32 *, 8) = 0xFCFFFFFF;
    M2C_FIELD(temp_t5, s32 *, 4) = 0xFFFDF6FB;
    M2C_FIELD(temp_t5, s32 *, 8) = 0xFA000000;
    temp_v0_2 = var_s0 + temp_t0 + 1;
    M2C_FIELD(temp_t5_2, s32 *, 4) = 0;
    temp_v1_2 = arg2 + M2C_FIELD(D_800A2774, u8 *, 5) + 1;
    M2C_FIELD(temp_t5_2, s32 *, 8) = (s32) ((((temp_v0_2 * 4) & ((s32) ~(s16) (temp_v0_2 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((temp_v1_2 * 4) & ((s32) ~(s16) (temp_v1_2 * 4) >> 0x1F) & 0xFFC) | 0xE4000000));
    temp_a0_2 = var_s0 - 1;
    temp_a1 = (arg2 - M2C_FIELD(D_800A2774, u8 *, 4)) - 1;
    temp_a0_3 = temp_a0_2 & ((s32) ~temp_a0_2 >> 0x1F);
    temp_a1_2 = temp_a1 & ((s32) ~temp_a1 >> 0x1F);
    temp_a2 = temp_a0_3 * 4;
    M2C_FIELD(temp_t5_3, s32 *, 4) = (s32) ((((temp_a0_3 * 4) & ((s32) ~temp_a2 >> 0x1F) & 0xFFC) << 0xC) | ((temp_a1_2 * 4) & ((s32) ~(s16) (temp_a1_2 * 4) >> 0x1F) & 0xFFC));
    M2C_FIELD(temp_t5_3, s32 *, 8) = 0xB4000000;
    if (temp_a2 < 0) {
        temp_v1_3 = temp_a2 * 8;
        var_a0 = (temp_v1_3 & -(temp_v1_3 < 1)) * -0x10000;
    } else {
        var_a0 = 0;
    }
    M2C_FIELD(temp_t5_4, s32 *, 4) = var_a0;
    if (temp_a1_2 & 0x8000) {
        temp_v0_3 = (s32) (temp_a1_2 << 0x12) >> 0xD;
        M2C_FIELD(temp_t5_4, s32 *, 4) = (s32) (var_a0 | (-(temp_v0_3 & -(temp_v0_3 < 1)) & 0xFFFF));
    }
    M2C_FIELD(temp_t5_4, s32 *, 8) = 0xB3000000;
    M2C_FIELD(temp_t5_5, s32 *, 4) = 0x04000400;
    sp18 = temp_t5_5 + 8;
    temp_v0_4 = sp18;
    sp18 = temp_v0_4 + 8;
    M2C_FIELD(temp_v0_4, s32 *, 0) = 0xB900031D;
    M2C_FIELD(temp_v0_4, s32 *, 4) = 0x504240;
    sp18 = temp_v0_4 + 0x10;
    M2C_FIELD(temp_v0_4, s32 *, 8) = 0xFC119623;
    M2C_FIELD(temp_v0_4, s32 *, 0xC) = 0xFF2FFFFF;
    sp18 = temp_v0_4 + 0x18;
    M2C_FIELD(temp_v0_4, s32 *, 0x10) = 0xB9000002;
    M2C_FIELD(temp_v0_4, s32 *, 0x14) = 0;
    sp18 = temp_v0_4 + 0x20;
    M2C_FIELD(temp_v0_4, s32 *, 0x18) = 0xFA000000;
    M2C_FIELD(temp_v0_4, s32 *, 0x1C) = (s32) ((D_8008E700 << 0x18) | (D_8008E701 << 0x10) | (D_8008E702 << 8) | D_8008E703);
    sp18 = temp_v0_4 + 0x28;
    M2C_FIELD(temp_v0_4, s32 *, 0x20) = 0xBA001301;
    M2C_FIELD(temp_v0_4, s32 *, 0x24) = 0;
    sp18 = temp_v0_4 + 0x30;
    M2C_FIELD(temp_v0_4, s32 *, 0x28) = 0xBA000C02;
    M2C_FIELD(temp_v0_4, s32 *, 0x2C) = 0;
    var_v1 = *arg3;
    var_s2 = arg3 + 1;
    if (var_v1 != 0) {
        do {
            temp_a1_3 = M2C_FIELD(D_800A2774, u8 *, 0);
            temp_a0_4 = var_v1 & 0xFF;
            if ((temp_a0_4 >= temp_a1_3) && ((u8) M2C_FIELD(D_800A2774, u8 *, 1) >= temp_a0_4)) {
                temp_t0_2 = (M2C_FIELD(D_800A2774, s32 *, 8) + (temp_a0_4 * 8)) - (temp_a1_3 * 8);
                temp_a1_4 = M2C_FIELD(temp_t0_2, u8 *, 2);
                temp_a0_5 = temp_a1_4 & 0xFF;
                if (temp_a0_5 != 0xFF) {
                    if (temp_a0_5 != var_s4) {
                        temp_t1 = M2C_FIELD(D_800A2774, s32 *, 0xC) + (temp_a0_5 * 8);
                        temp_v1_4 = sp18;
                        var_s4 = temp_a1_4;
                        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xFD700000;
                        M2C_FIELD(temp_v1_4, s32 *, 8) = 0xF5700000;
                        M2C_FIELD(temp_v1_4, s32 *, 0x10) = 0xE6000000;
                        M2C_FIELD(temp_v1_4, s32 *, 0xC) = 0x07000000;
                        M2C_FIELD(temp_v1_4, s32 *, 0x14) = 0;
                        M2C_FIELD(temp_v1_4, s32 *, 0x18) = 0xF3000000;
                        M2C_FIELD(temp_v1_4, s32 *, 4) = (s32) M2C_FIELD(temp_t1, s32 *, 0);
                        temp_a1_5 = M2C_FIELD(temp_t1, u16 *, 4);
                        var_a2 = 0x800;
                        sp18 = temp_v1_4 + 8;
                        sp18 = temp_v1_4 + 0x10;
                        temp_v0_5 = temp_v1_4 + 0x18;
                        sp18 = temp_v0_5;
                        temp_a0_6 = temp_a1_5 >> 4;
                        sp18 = temp_v1_4 + 0x20;
                        if (temp_a0_6 != 0) {
                            var_a2 = temp_a0_6 + 0x7FF;
                        }
                        var_v1_2 = ((s32) ((temp_a1_5 * M2C_FIELD(D_800A2774, u8 *, 3)) + 3) >> 2) - 1;
                        if (var_v1_2 >= 0x800) {
                            var_v1_2 = 0x7FF;
                        }
                        if (temp_a0_6 != 0) {
                            var_v0_2 = (var_a2 / (s32) temp_a0_6) & 0xFFF;
                        } else {
                            var_v0_2 = var_a2 & 0xFFF;
                        }
                        temp_a0_7 = sp18;
                        M2C_FIELD(temp_v0_5, s32 *, 4) = (s32) (((var_v1_2 & 0xFFF) << 0xC) | 0x07000000 | var_v0_2);
                        M2C_FIELD(temp_a0_7, s32 *, 0) = 0xE7000000;
                        M2C_FIELD(temp_a0_7, s32 *, 4) = 0;
                        M2C_FIELD(temp_a0_7, s32 *, 0x10) = 0xF2000000;
                        M2C_FIELD(temp_a0_7, s32 *, 0xC) = 0;
                        M2C_FIELD(temp_a0_7, s32 *, 8) = (s32) (((((s32) (((u16) M2C_FIELD(temp_t1, u16 *, 4) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5600000);
                        sp18 = temp_a0_7 + 8;
                        sp18 = temp_a0_7 + 0x10;
                        sp18 = temp_a0_7 + 0x18;
                        M2C_FIELD(temp_a0_7, s32 *, 0x14) = (s32) (((((M2C_FIELD(temp_t1, u16 *, 4) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(D_800A2774, u8 *, 3) - 1) * 4) & 0xFFF));
                    }
                    temp_a2_2 = sp18;
                    temp_a3 = temp_a2_2 + 8;
                    sp18 = temp_a3;
                    temp_v0_6 = M2C_FIELD(temp_t0_2, u8 *, 3) + (var_s0 - (s8) M2C_FIELD(temp_t0_2, u8 *, 5));
                    temp_v0_7 = M2C_FIELD(temp_t0_2, u8 *, 4) + (arg2 - (s8) M2C_FIELD(temp_t0_2, u8 *, 6));
                    M2C_FIELD(temp_a2_2, s32 *, 0) = (s32) ((((temp_v0_6 * 4) & ((s32) ~(s16) (temp_v0_6 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((temp_v0_7 * 4) & ((s32) ~(s16) (temp_v0_7 * 4) >> 0x1F) & 0xFFC) | 0xE4000000));
                    sp18 = temp_a2_2 + 0x10;
                    M2C_FIELD(temp_a2_2, s32 *, 8) = 0xB4000000;
                    temp_v0_8 = var_s0 - (s8) M2C_FIELD(temp_t0_2, u8 *, 5);
                    temp_a0_8 = arg2 - (s8) M2C_FIELD(temp_t0_2, u8 *, 6);
                    M2C_FIELD(temp_a2_2, s32 *, 4) = (s32) ((((temp_v0_8 * 4) & ((s32) ~(s16) (temp_v0_8 * 4) >> 0x1F) & 0xFFC) << 0xC) | ((temp_a0_8 * 4) & ((s32) ~(s16) (temp_a0_8 * 4) >> 0x1F) & 0xFFC));
                    temp_v0_9 = M2C_FIELD(temp_t0_2, u8 *, 5);
                    temp_a1_6 = M2C_FIELD(temp_t0_2, u16 *, 0) << 5;
                    if ((var_s0 - (s8) temp_v0_9) & 0x2000) {
                        temp_v0_10 = (s32) ((var_s0 - (s8) temp_v0_9) << 0x12) >> 0xD;
                        var_v0_3 = (temp_a1_6 - (temp_v0_10 & -(temp_v0_10 < 1))) << 0x10;
                    } else {
                        var_v0_3 = temp_a1_6 << 0x10;
                    }
                    temp_v1_5 = (s8) M2C_FIELD(temp_t0_2, u8 *, 6);
                    var_a1_2 = var_v0_3;
                    if ((arg2 - temp_v1_5) & 0x20000000) {
                        temp_v0_11 = (s32) ((arg2 - temp_v1_5) << 0x12) >> 0xD;
                        var_a1_2 |= -(temp_v0_11 & -(temp_v0_11 < 1)) & 0xFFFF;
                    }
                    temp_v1_6 = sp18;
                    M2C_FIELD(temp_a3, s32 *, 4) = var_a1_2;
                    sp18 = temp_v1_6 + 8;
                    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xB3000000;
                    M2C_FIELD(temp_v1_6, s32 *, 4) = 0x04000400;
                }
                var_s0 += M2C_FIELD(temp_t0_2, u8 *, 7) + D_8008E708;
            }
            var_v1 = *var_s2;
            var_s2 += 1;
        } while (var_v1 != 0);
    }
    *arg0 = sp18;
}
