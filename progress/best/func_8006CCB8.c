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

extern u8 D_8008E708;
extern u16 D_8008E70A;
extern u16 D_8008E70C;
extern u16 D_8008E712;
extern u16 D_8008E716;
extern void *D_800A2774;

s16 func_8006CCB8(s32 arg0, u8 *arg1) {
    u8 sp[256];
    u16 sp0;
    s16 temp_v0;
    s16 var_t2;
    s16 var_t3;
    s32 var_t0;
    s32 var_t4;
    s32 var_t6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_4;
    u8 *var_a3;
    u8 *var_t1;
    u8 temp_a0;
    u8 temp_a1;
    u8 temp_a2;
    u8 temp_v1_3;
    u8 temp_v1_5;

    var_t1 = arg1;
    var_t6 = 0;
    var_t4 = 0;
    var_t2 = arg0 + (D_8008E712 + D_8008E70A);
    var_t3 = M2C_FIELD(D_800A2774, u8 *, 4) + M2C_FIELD(D_800A2774, u8 *, 5) + 1;
    do {
        var_a3 = var_t1;
        var_t0 = 0;
        sp0 = 0;
loop_2:
        temp_a0 = *var_a3;
        temp_v1 = temp_a0 & 0xFF;
        switch (temp_v1) {
        case 0:
        case 9:
        case 10:
        case 13:
        case 32:
            var_t0 = 1;
            break;
        default:
            temp_a2 = M2C_FIELD(D_800A2774, u8 *, 0);
            temp_v1_2 = temp_a0 & 0xFF;
            var_a3 += 1;
            if ((temp_v1_2 >= temp_a2) && ((u8) M2C_FIELD(D_800A2774, u8 *, 1) >= temp_v1_2)) {
                *sp += M2C_FIELD(((((temp_a0 - temp_a2) & 0xFF) * 8) + M2C_FIELD(D_800A2774, s32 *, 8)), u8 *, 7) + D_8008E708;
            }
            break;
        }
        if (!(var_t0 & 0xFF)) {
            goto loop_2;
        }
        if (sp0 == 0) {
            temp_v1_3 = *var_t1;
            var_t1 += 1;
            if (temp_v1_3 != 0x20) {
                if ((s32) temp_v1_3 < 0x21) {
                    if (temp_v1_3 != 0) {
                        var_v0 = var_t6 & 0xFF;
                        if (temp_v1_3 != 0xA) {

                        } else {
                            var_t2 = D_8008E712 + D_8008E70A;
                            var_t3 += M2C_FIELD(D_800A2774, u8 *, 4) + M2C_FIELD(D_800A2774, u8 *, 5) + 1;
                            goto block_28;
                        }
                    } else {
                        var_t6 = 1;
                        goto block_28;
                    }
                } else {
                    goto block_28;
                }
            } else {
                temp_v0 = var_t2 + (M2C_FIELD((M2C_FIELD(D_800A2774, s32 *, 8) - (M2C_FIELD(D_800A2774, u8 *, 0) * 8)), u8 *, 0x107) + D_8008E708);
                var_t2 = temp_v0;
                var_v0 = var_t6 & 0xFF;
                if (temp_v0 >= ((D_8008E712 + D_8008E716) - D_8008E70C)) {
                    var_t2 = D_8008E712 + D_8008E70A;
                    var_t3 += M2C_FIELD(D_800A2774, u8 *, 4) + M2C_FIELD(D_800A2774, u8 *, 5) + 1;
                    goto block_28;
                }
            }
        } else {
            var_v0_2 = (u32) var_t1 < (u32) var_a3;
            if ((var_t2 + sp0) >= ((D_8008E712 + D_8008E716) - D_8008E70C)) {
                var_t2 = D_8008E712 + D_8008E70A;
                var_t3 += M2C_FIELD(D_800A2774, u8 *, 4) + M2C_FIELD(D_800A2774, u8 *, 5) + 1;
                var_v0_2 = (u32) var_t1 < (u32) var_a3;
            }
            var_v0 = var_t6 & 0xFF;
            if (var_v0_2 != 0) {
                temp_a1 = M2C_FIELD(D_800A2774, u8 *, 0);
                do {
                    temp_v1_4 = *var_t1 & 0xFF;
                    var_t1 += 1;
                    if (temp_v1_4 >= temp_a1) {
                        var_v0_3 = (u32) var_t1 < (u32) var_a3;
                        if ((u8) M2C_FIELD(D_800A2774, u8 *, 1) >= temp_v1_4) {
                            temp_v1_5 = M2C_FIELD(((M2C_FIELD(D_800A2774, s32 *, 8) + (temp_v1_4 * 8)) - (temp_a1 * 8)), u8 *, 7);
                            var_t2 += temp_v1_5 + D_8008E708;
                            var_t4 += temp_v1_5;
                            goto block_26;
                        }
                    } else {
block_26:
                        var_v0_3 = (u32) var_t1 < (u32) var_a3;
                    }
                } while (var_v0_3 != 0);
block_28:
                var_v0 = var_t6 & 0xFF;
            }
        }
    } while (var_v0 == 0);
    if (!(var_t4 & 0xFFFF)) {
        return 0;
    }
    return var_t3;
}
