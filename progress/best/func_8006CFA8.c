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
extern u16 D_8008E712;
extern u16 D_8008E714;
extern u16 D_8008E716;
extern u16 D_8008E718;
extern void *D_800A2774;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8006CFA8_temp_t0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8006CFA8_temp_a3;
typedef struct {
    u8 m0;
    u8 m1;
    char pad2[0x1];
    u8 m3;
    u8 m4;
    u8 m5;
    char pad6[0x2];
    s32 m8;
    s32 mC;
} Rec_func_8006CFA8_D_800A2774;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8006CFA8_sp18;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8006CFA8_temp_t3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8006CFA8_temp_t3_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8006CFA8_temp_t3_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8006CFA8_temp_t3_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8006CFA8_temp_t3_5;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8006CFA8_temp_v1_10;
typedef struct {
    u16 m0;
    u8 m2;
    u8 m3;
    u8 m4;
    u8 m5;
    u8 m6;
    u8 m7;
} Rec_func_8006CFA8_temp_t0_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_8006CFA8_temp_v1_11;
typedef struct {
    s32 m0;
    u16 m4;
} Rec_func_8006CFA8_temp_t1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8006CFA8_temp_v0_4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8006CFA8_temp_a0_7;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8006CFA8_temp_a2_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8006CFA8_temp_a3_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8006CFA8_temp_v1_13;

s16 func_8006CFA8(void **arg0, s32 arg1, s32 arg2, u8 *arg3) {
    void *sp18;
    u16 sp1C;
    s16 temp_a1_4;
    s16 temp_a2;
    s16 temp_s2;
    s16 temp_v0;
    s16 temp_v1_7;
    s16 var_s1;
    s16 var_t5;
    s32 temp_a0;
    s32 temp_a0_3;
    s32 temp_a0_5;
    s32 temp_a0_8;
    s32 temp_a1;
    s32 temp_a1_3;
    s32 temp_a1_5;
    s32 temp_a1_9;
    s32 temp_t2;
    s32 temp_v0_10;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_6;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a1;
    s32 var_a2_2;
    s32 var_s5;
    s32 var_t0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    s32 var_v1_2;
    s8 temp_v1_12;
    u16 temp_a1_8;
    u32 temp_a0_4;
    u32 temp_a0_6;
    u32 temp_v1_3;
    u32 temp_v1_4;
    u8 *var_a2;
    u8 *var_s3;
    u8 temp_a0_2;
    u8 temp_a1_2;
    u8 temp_a1_6;
    u8 temp_a1_7;
    u8 temp_t2_2;
    u8 temp_t6;
    u8 temp_v0_8;
    u8 temp_v1_5;
    u8 var_s4;
    void *temp_a0_7;
    void *temp_a2_2;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t1;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_t3_3;
    void *temp_t3_4;
    void *temp_t3_5;
    void *temp_v0_4;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_13;

    var_s3 = arg3;
    var_s4 = 0xFF;
    temp_t0 = *arg0;
    temp_v1 = D_8008E712 & 0xFFFF;
    var_s5 = 0;
    temp_a1 = D_8008E714 & 0xFFFF;
    sp18 = temp_t0 + 8;
    (((Rec_func_8006CFA8_temp_t0 *) temp_t0)->m0) = (s32) ((((s32) ((f32) temp_v1 * 4.0f) & 0xFFF) << 0xC) | (((s32) ((f32) temp_a1 * 4.0f) & 0xFFF) | 0xED000000));
    (((Rec_func_8006CFA8_temp_t0 *) temp_t0)->m4) = (s32) ((((s32) ((f32) (D_8008E716 + temp_v1) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (D_8008E718 + temp_a1) * 4.0f) & 0xFFF));
    func_8006CAA8(&sp18, (s16) D_8008E712, (s16) D_8008E714, (s16) (D_8008E712 + D_8008E716), (s32) (s16) (D_8008E714 + D_8008E718));
    temp_a3 = sp18;
    sp18 = temp_a3 + 8;
    temp_a0 = D_8008E712 & 0xFFFF;
    temp_t2 = D_8008E70A & 0xFFFF;
    sp18 = temp_a3 + 0x10;
    (((Rec_func_8006CFA8_temp_a3 *) temp_a3)->m8) = 0xBA001301;
    temp_v1_2 = D_8008E714 & 0xFFFF;
    (((Rec_func_8006CFA8_temp_a3 *) temp_a3)->mC) = 0;
    sp18 = temp_a3 + 0x18;
    (((Rec_func_8006CFA8_temp_a3 *) temp_a3)->m10) = 0xBA000C02;
    (((Rec_func_8006CFA8_temp_a3 *) temp_a3)->m14) = 0;
    (((Rec_func_8006CFA8_temp_a3 *) temp_a3)->m0) = (s32) ((((s32) ((f32) ((temp_a0 + temp_t2) - 1) * 4.0f) & 0xFFF) << 0xC) | (((s32) ((f32) ((D_8008E70E + temp_v1_2) - 1) * 4.0f) & 0xFFF) | 0xED000000));
    (((Rec_func_8006CFA8_temp_a3 *) temp_a3)->m4) = (s32) ((((s32) ((f32) (((temp_a0 + D_8008E716) - temp_t2) + 1) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (((temp_v1_2 + D_8008E718) - D_8008E710) + 1) * 4.0f) & 0xFFF));
    var_s1 = arg1 + (D_8008E712 + D_8008E70A);
    temp_s2 = arg2 + ((((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m4) + (D_8008E714 + D_8008E70E));
    var_t5 = temp_s2;
    do {
        var_a2 = var_s3;
        var_t0 = 0;
        sp1C = 0;
loop_2:
        temp_a0_2 = *var_a2;
        temp_v1_3 = temp_a0_2 & 0xFF;
        switch (temp_v1_3) {
        case 0:
        case 9:
        case 10:
        case 13:
        case 32:
            var_t0 = 1;
            break;
        default:
            temp_a1_2 = (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m0);
            temp_v1_4 = temp_a0_2 & 0xFF;
            var_a2 += 1;
            if ((temp_v1_4 >= temp_a1_2) && ((u8) (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m1) >= temp_v1_4)) {
                sp1C += M2C_FIELD(((((temp_a0_2 - temp_a1_2) & 0xFF) * 8) + (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m8)), u8 *, 7) + D_8008E708;
            }
            break;
        }
        if (!(var_t0 & 0xFF)) {
            goto loop_2;
        }
        temp_a1_3 = sp1C & 0xFFFF;
        if (temp_a1_3 == 0) {
            temp_v1_5 = *var_s3;
            var_s3 += 1;
            if (temp_v1_5 != 0x20) {
                if ((s32) temp_v1_5 < 0x21) {
                    if (temp_v1_5 != 0) {
                        var_v0 = var_s5 & 0xFF;
                        if (temp_v1_5 != 0xA) {

                        } else {
                            var_s1 = D_8008E712 + D_8008E70A;
                            var_t5 = var_t5 + 1 + ((((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m4) + (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m5));
                            goto block_54;
                        }
                    } else {
                        var_s5 = 1;
                        goto block_54;
                    }
                } else {
                    goto block_54;
                }
            } else {
                temp_v0 = var_s1 + (M2C_FIELD(((((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m8) - ((((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m0) * 8)), u8 *, 0x107) + D_8008E708);
                var_s1 = temp_v0;
                var_v0 = var_s5 & 0xFF;
                if (temp_v0 >= ((D_8008E712 + D_8008E716) - D_8008E70C)) {
                    var_s1 = D_8008E712 + D_8008E70A;
                    var_t5 = var_t5 + 1 + ((((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m4) + (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m5));
                    goto block_54;
                }
            }
        } else {
            var_v1 = var_t5 << 0x10;
            if ((var_s1 + temp_a1_3) >= ((D_8008E712 + D_8008E716) - D_8008E70C)) {
                var_s1 = D_8008E712 + D_8008E70A;
                var_t5 = var_t5 + 1 + ((((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m4) + (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m5));
                var_v1 = var_t5 << 0x10;
            }
            temp_t6 = (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m4);
            temp_v1_6 = var_v1 >> 0x10;
            var_v0_2 = (u32) var_s3 < (u32) var_a2;
            if ((temp_t6 + (D_8008E714 + D_8008E718) + 1) >= temp_v1_6) {
                temp_t2_2 = (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m5);
                var_v0_2 = (u32) var_s3 < (u32) var_a2;
                if (temp_v1_6 >= ((D_8008E714 - temp_t2_2) - 1)) {
                    temp_t3 = sp18 + 8;
                    temp_t3_2 = temp_t3 + 8;
                    temp_t3_3 = temp_t3_2 + 8;
                    temp_t3_4 = temp_t3_3 + 8;
                    temp_t3_5 = temp_t3_4 + 8;
                    (((Rec_func_8006CFA8_sp18 *) sp18)->m0) = 0xB900031D;
                    (((Rec_func_8006CFA8_sp18 *) sp18)->m4) = 0x504240;
                    (((Rec_func_8006CFA8_sp18 *) sp18)->m8) = 0xFCFFFFFF;
                    (((Rec_func_8006CFA8_temp_t3 *) temp_t3)->m4) = 0xFFFDF6FB;
                    (((Rec_func_8006CFA8_temp_t3 *) temp_t3)->m8) = 0xFA000000;
                    temp_v0_2 = var_s1 + sp1C + 1;
                    (((Rec_func_8006CFA8_temp_t3_2 *) temp_t3_2)->m4) = 0;
                    temp_a0_3 = temp_t2_2 + var_t5 + 1;
                    temp_v1_7 = var_s1 - 1;
                    (((Rec_func_8006CFA8_temp_t3_2 *) temp_t3_2)->m8) = (s32) ((((temp_v0_2 * 4) & ((s32) ~(s16) (temp_v0_2 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((temp_a0_3 * 4) & ((s32) ~(s16) (temp_a0_3 * 4) >> 0x1F) & 0xFFC) | 0xE4000000));
                    temp_a1_4 = (var_t5 - temp_t6) - 1;
                    temp_v1_8 = temp_v1_7 & ((s32) ~temp_v1_7 >> 0x1F);
                    temp_a1_5 = temp_a1_4 & ((s32) ~temp_a1_4 >> 0x1F);
                    temp_a2 = temp_v1_8 * 4;
                    (((Rec_func_8006CFA8_temp_t3_3 *) temp_t3_3)->m4) = (s32) ((((temp_v1_8 * 4) & ((s32) ~temp_a2 >> 0x1F) & 0xFFC) << 0xC) | ((temp_a1_5 * 4) & ((s32) ~(s16) (temp_a1_5 * 4) >> 0x1F) & 0xFFC));
                    (((Rec_func_8006CFA8_temp_t3_3 *) temp_t3_3)->m8) = 0xB4000000;
                    if (temp_a2 < 0) {
                        temp_v1_9 = temp_a2 * 8;
                        var_a0 = (temp_v1_9 & -(temp_v1_9 < 1)) * -0x10000;
                    } else {
                        var_a0 = 0;
                    }
                    (((Rec_func_8006CFA8_temp_t3_4 *) temp_t3_4)->m4) = var_a0;
                    if (temp_a1_5 & 0x8000) {
                        temp_v0_3 = (s32) (temp_a1_5 << 0x12) >> 0xD;
                        (((Rec_func_8006CFA8_temp_t3_4 *) temp_t3_4)->m4) = (s32) (var_a0 | (-(temp_v0_3 & -(temp_v0_3 < 1)) & 0xFFFF));
                    }
                    (((Rec_func_8006CFA8_temp_t3_4 *) temp_t3_4)->m8) = 0xB3000000;
                    (((Rec_func_8006CFA8_temp_t3_5 *) temp_t3_5)->m4) = 0x04000400;
                    sp18 = temp_t3_5 + 8;
                    temp_v1_10 = sp18;
                    sp18 = temp_v1_10 + 8;
                    (((Rec_func_8006CFA8_temp_v1_10 *) temp_v1_10)->m0) = 0xB900031D;
                    (((Rec_func_8006CFA8_temp_v1_10 *) temp_v1_10)->m4) = 0x504240;
                    sp18 = temp_v1_10 + 0x10;
                    (((Rec_func_8006CFA8_temp_v1_10 *) temp_v1_10)->m8) = 0xFC119623;
                    (((Rec_func_8006CFA8_temp_v1_10 *) temp_v1_10)->mC) = 0xFF2FFFFF;
                    sp18 = temp_v1_10 + 0x18;
                    (((Rec_func_8006CFA8_temp_v1_10 *) temp_v1_10)->m10) = 0xB9000002;
                    (((Rec_func_8006CFA8_temp_v1_10 *) temp_v1_10)->m14) = 0;
                    sp18 = temp_v1_10 + 0x20;
                    (((Rec_func_8006CFA8_temp_v1_10 *) temp_v1_10)->m18) = 0xFA000000;
                    (((Rec_func_8006CFA8_temp_v1_10 *) temp_v1_10)->m1C) = (s32) ((D_8008E700 << 0x18) | (D_8008E701 << 0x10) | (D_8008E702 << 8) | D_8008E703);
                    var_v0_2 = (u32) var_s3 < (u32) var_a2;
                }
            }
            var_v0 = var_s5 & 0xFF;
            if (var_v0_2 != 0) {
                do {
                    temp_a1_6 = (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m0);
                    temp_a0_4 = *var_s3 & 0xFF;
                    var_s3 += 1;
                    if (temp_a0_4 >= temp_a1_6) {
                        var_v0_3 = (u32) var_s3 < (u32) var_a2;
                        if ((u8) (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m1) >= temp_a0_4) {
                            temp_t0_2 = ((((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m8) + (temp_a0_4 * 8)) - (temp_a1_6 * 8);
                            if (((D_8008E714 + D_8008E718 + (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m4) + 1) >= var_t5) && (var_t5 >= ((D_8008E714 - (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m5)) - 1))) {
                                temp_a1_7 = (((Rec_func_8006CFA8_temp_t0_2 *) temp_t0_2)->m2);
                                temp_a0_5 = temp_a1_7 & 0xFF;
                                if (temp_a0_5 != 0xFF) {
                                    if (temp_a0_5 != var_s4) {
                                        temp_t1 = (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->mC) + (temp_a0_5 * 8);
                                        temp_v1_11 = sp18;
                                        var_s4 = temp_a1_7;
                                        (((Rec_func_8006CFA8_temp_v1_11 *) temp_v1_11)->m0) = 0xFD700000;
                                        (((Rec_func_8006CFA8_temp_v1_11 *) temp_v1_11)->m8) = 0xF5700000;
                                        (((Rec_func_8006CFA8_temp_v1_11 *) temp_v1_11)->m10) = 0xE6000000;
                                        (((Rec_func_8006CFA8_temp_v1_11 *) temp_v1_11)->mC) = 0x07000000;
                                        (((Rec_func_8006CFA8_temp_v1_11 *) temp_v1_11)->m14) = 0;
                                        (((Rec_func_8006CFA8_temp_v1_11 *) temp_v1_11)->m18) = 0xF3000000;
                                        (((Rec_func_8006CFA8_temp_v1_11 *) temp_v1_11)->m4) = (s32) (((Rec_func_8006CFA8_temp_t1 *) temp_t1)->m0);
                                        temp_a1_8 = (((Rec_func_8006CFA8_temp_t1 *) temp_t1)->m4);
                                        var_a2_2 = 0x800;
                                        sp18 = temp_v1_11 + 8;
                                        sp18 = temp_v1_11 + 0x10;
                                        temp_v0_4 = temp_v1_11 + 0x18;
                                        sp18 = temp_v0_4;
                                        temp_a0_6 = temp_a1_8 >> 4;
                                        sp18 = temp_v1_11 + 0x20;
                                        if (temp_a0_6 != 0) {
                                            var_a2_2 = temp_a0_6 + 0x7FF;
                                        }
                                        var_v1_2 = ((s32) ((temp_a1_8 * (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m3)) + 3) >> 2) - 1;
                                        if (var_v1_2 >= 0x800) {
                                            var_v1_2 = 0x7FF;
                                        }
                                        if (temp_a0_6 != 0) {
                                            var_v0_4 = (var_a2_2 / (s32) temp_a0_6) & 0xFFF;
                                        } else {
                                            var_v0_4 = var_a2_2 & 0xFFF;
                                        }
                                        temp_a0_7 = sp18;
                                        (((Rec_func_8006CFA8_temp_v0_4 *) temp_v0_4)->m4) = (s32) (((var_v1_2 & 0xFFF) << 0xC) | 0x07000000 | var_v0_4);
                                        (((Rec_func_8006CFA8_temp_a0_7 *) temp_a0_7)->m0) = 0xE7000000;
                                        (((Rec_func_8006CFA8_temp_a0_7 *) temp_a0_7)->m4) = 0;
                                        (((Rec_func_8006CFA8_temp_a0_7 *) temp_a0_7)->m10) = 0xF2000000;
                                        (((Rec_func_8006CFA8_temp_a0_7 *) temp_a0_7)->mC) = 0;
                                        (((Rec_func_8006CFA8_temp_a0_7 *) temp_a0_7)->m8) = (s32) (((((s32) (((u16) (((Rec_func_8006CFA8_temp_t1 *) temp_t1)->m4) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5600000);
                                        sp18 = temp_a0_7 + 8;
                                        sp18 = temp_a0_7 + 0x10;
                                        sp18 = temp_a0_7 + 0x18;
                                        (((Rec_func_8006CFA8_temp_a0_7 *) temp_a0_7)->m14) = (s32) ((((((((Rec_func_8006CFA8_temp_t1 *) temp_t1)->m4) - 1) * 4) & 0xFFF) << 0xC) | ((((((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m3) - 1) * 4) & 0xFFF));
                                    }
                                    temp_a2_2 = sp18;
                                    temp_a3_2 = temp_a2_2 + 8;
                                    sp18 = temp_a3_2;
                                    temp_v0_5 = (((Rec_func_8006CFA8_temp_t0_2 *) temp_t0_2)->m3) + (var_s1 - (s8) (((Rec_func_8006CFA8_temp_t0_2 *) temp_t0_2)->m5));
                                    temp_v0_6 = (((Rec_func_8006CFA8_temp_t0_2 *) temp_t0_2)->m4) + (var_t5 - (s8) (((Rec_func_8006CFA8_temp_t0_2 *) temp_t0_2)->m6));
                                    (((Rec_func_8006CFA8_temp_a2_2 *) temp_a2_2)->m0) = (s32) ((((temp_v0_5 * 4) & ((s32) ~(s16) (temp_v0_5 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((temp_v0_6 * 4) & ((s32) ~(s16) (temp_v0_6 * 4) >> 0x1F) & 0xFFC) | 0xE4000000));
                                    sp18 = temp_a2_2 + 0x10;
                                    (((Rec_func_8006CFA8_temp_a2_2 *) temp_a2_2)->m8) = 0xB4000000;
                                    temp_v0_7 = var_s1 - (s8) (((Rec_func_8006CFA8_temp_t0_2 *) temp_t0_2)->m5);
                                    temp_a0_8 = var_t5 - (s8) (((Rec_func_8006CFA8_temp_t0_2 *) temp_t0_2)->m6);
                                    (((Rec_func_8006CFA8_temp_a2_2 *) temp_a2_2)->m4) = (s32) ((((temp_v0_7 * 4) & ((s32) ~(s16) (temp_v0_7 * 4) >> 0x1F) & 0xFFC) << 0xC) | ((temp_a0_8 * 4) & ((s32) ~(s16) (temp_a0_8 * 4) >> 0x1F) & 0xFFC));
                                    temp_v0_8 = (((Rec_func_8006CFA8_temp_t0_2 *) temp_t0_2)->m5);
                                    temp_a1_9 = (((Rec_func_8006CFA8_temp_t0_2 *) temp_t0_2)->m0) << 5;
                                    if ((var_s1 - (s8) temp_v0_8) & 0x2000) {
                                        temp_v0_9 = (s32) ((var_s1 - (s8) temp_v0_8) << 0x12) >> 0xD;
                                        var_v0_5 = (temp_a1_9 - (temp_v0_9 & -(temp_v0_9 < 1))) << 0x10;
                                    } else {
                                        var_v0_5 = temp_a1_9 << 0x10;
                                    }
                                    temp_v1_12 = (s8) (((Rec_func_8006CFA8_temp_t0_2 *) temp_t0_2)->m6);
                                    var_a1 = var_v0_5;
                                    if ((var_t5 - temp_v1_12) & 0x20000000) {
                                        temp_v0_10 = (s32) ((var_t5 - temp_v1_12) << 0x12) >> 0xD;
                                        var_a1 |= -(temp_v0_10 & -(temp_v0_10 < 1)) & 0xFFFF;
                                    }
                                    temp_v1_13 = sp18;
                                    (((Rec_func_8006CFA8_temp_a3_2 *) temp_a3_2)->m4) = var_a1;
                                    sp18 = temp_v1_13 + 8;
                                    (((Rec_func_8006CFA8_temp_v1_13 *) temp_v1_13)->m0) = 0xB3000000;
                                    (((Rec_func_8006CFA8_temp_v1_13 *) temp_v1_13)->m4) = 0x04000400;
                                }
                            }
                            var_s1 += (((Rec_func_8006CFA8_temp_t0_2 *) temp_t0_2)->m7) + D_8008E708;
                            goto block_52;
                        }
                    } else {
block_52:
                        var_v0_3 = (u32) var_s3 < (u32) var_a2;
                    }
                } while (var_v0_3 != 0);
block_54:
                var_v0 = var_s5 & 0xFF;
            }
        }
    } while (var_v0 == 0);
    *arg0 = sp18;
    return (s16) (((((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m5) + (var_t5 + (((Rec_func_8006CFA8_D_800A2774 *) D_800A2774)->m4))) - (temp_s2 - 1));
}
