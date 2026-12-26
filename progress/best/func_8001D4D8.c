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

void func_800040A0(void *, s32); /* matched callee */
u16 func_8000EB20(void); /* matched callee */
s32 func_8003D330(void); /* matched callee */
M2C_UNK func_8001CB2C(f32);                         /* extern */
M2C_UNK func_8001CC28(M2C_UNK *);                   /* extern */
f32 func_800684CC();              /* extern */
f32 func_80073A30(f32);                             /* extern */
extern u16 D_800BAB5C;
extern void *D_800BAB7C;
extern s8 D_800BABA0;
extern M2C_UNK D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern f32 D_800BABD4;
extern f32 D_800BABD8;
extern f32 D_800BABDC;
extern s16 D_800BAC40;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} IndexedRow;
extern IndexedRow D_800BABC8[];

void func_8001D4D8(s16 arg0) {
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fa1_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    void *temp_s0;

    D_800BABA0 = 0;
    var_s1 = 0;
    if ((!(D_800BAB5C & 0x20) || ((u16) D_800BAB5C >= 0x40U)) && (!(D_800BAB5C & 0x1000) || ((u16) D_800BAB5C >= 0x2000U)) && (!(func_8000EB20() & 0x400) || ((u32) (func_8000EB20() & 0xFFFF) >= 0x800U))) {
        func_800040A0(func_8003D330(), 0xFF);
    }
    func_8001CC28(&D_800BABA4);
    temp_fa0 = D_800BABD4 - M2C_FIELD(&D_800BABA4, f32 *, 0);
    temp_fv1 = D_800BABDC - D_800BABAC;
    temp_fa1 = D_800BABD8 - D_800BABA8;
    sp10[0] = temp_fa0;
    sp10[2] = temp_fv1;
    sp10[1] = temp_fa1;
    temp_fv0 = func_800684CC(temp_fa0, temp_fa1, temp_fv1);
    temp_fv0_2 = sqrtf(temp_fv0);
    var_fs0 = temp_fv0_2;
    if (temp_fv0_2 != temp_fv0_2) {
        var_fs0 = func_80073A30(temp_fv0);
    }
    var_s0 = 2;
    if (D_800BAC40 > 2) {
        do {
            temp_v0 = var_s0 & 0xFFFF;
            temp_a0 = temp_v0 * 0xC;
            temp_fa0_2 = D_800BABC8[temp_v0].m0 - D_800BABC8[temp_v0 - 1].m0;
            sp10[0] = temp_fa0_2;
            temp_fa1_2 = D_800BABC8[temp_v0].m4 - D_800BABC8[temp_v0 - 1].m4;
            sp10[1] = temp_fa1_2;
            temp_fv1_2 = D_800BABC8[temp_v0].m8 - D_800BABC8[temp_v0 - 1].m8;
            sp10[2] = temp_fv1_2;
            temp_fv0_3 = func_800684CC(temp_fa0_2, temp_fa1_2, M2C_BITWISE(f32, temp_a0), temp_fv1_2);
            var_fv0 = sqrtf(temp_fv0_3);
            var_s0 += 1;
            if (var_fv0 != var_fv0) {
                var_fv0 = func_80073A30(temp_fv0_3);
            }
            var_fs0 += var_fv0;
        } while ((var_s0 & 0xFFFF) < D_800BAC40);
    }
    var_fs0_2 = var_fs0 / (f32) arg0;
    sp20[0] = M2C_FIELD(&D_800BABA4, f32 *, 0);
    sp20[1] = D_800BABA8;
    sp20[2] = D_800BABAC;
    if (!(0 & 0xFF)) {
        temp_s0 = &D_800BABA4 + 0x30;
        do {
            temp_fa0_3 = M2C_FIELD(&D_800BABA4, f32 *, 0x30) - M2C_FIELD(temp_s0, f32 *, -0x30);
            temp_fv1_3 = M2C_FIELD(temp_s0, f32 *, 8) - M2C_FIELD(temp_s0, f32 *, -0x28);
            temp_fa1_3 = M2C_FIELD(temp_s0, f32 *, 4) - M2C_FIELD(temp_s0, f32 *, -0x2C);
            sp10[0] = temp_fa0_3;
            sp10[2] = temp_fv1_3;
            sp10[1] = temp_fa1_3;
            temp_fv0_4 = func_800684CC(temp_fa0_3, temp_fa1_3, temp_fv1_3);
            var_fv0_2 = sqrtf(temp_fv0_4);
            if (var_fv0_2 != var_fv0_2) {
                var_fv0_2 = func_80073A30(temp_fv0_4);
            }
            if (var_fv0_2 <= var_fs0_2) {
                sp20[0] = M2C_FIELD(&D_800BABA4, f32 *, 0x30);
                sp20[1] = M2C_FIELD(&D_800BABA4, f32 *, 0x34);
                sp20[2] = M2C_FIELD(&D_800BABA4, f32 *, 0x38);
                if (M2C_FIELD(temp_s0, s16 *, 0x6C) == 2) {
                    var_s1 = 1;
                    goto block_22;
                }
                var_fs0_2 -= var_fv0_2;
                func_8001CB2C(var_fv0_2);
                var_v0 = var_s1 & 0xFF;
            } else {
                var_fs0_2 /= var_fv0_2;
                var_s1 = 1;
                sp20[0] += var_fs0_2 * sp10[0];
                sp20[1] += var_fs0_2 * sp10[1];
                sp20[2] += var_fs0_2 * sp10[2];
block_22:
                var_v0 = 1 & 0xFF;
            }
        } while (var_v0 == 0);
    }
    M2C_FIELD(&D_800BABA4, f32 *, 0) = sp20[0];
    D_800BABA8 = sp20[1];
    D_800BABAC = sp20[2];
    if ((!(D_800BAB5C & 0x1000) || ((u16) D_800BAB5C >= 0x2000U)) && (!(D_800BAB5C & 0x400) || ((u16) D_800BAB5C >= 0x800U))) {
        temp_fv0_5 = func_800684CC(sp20[0] - M2C_FIELD(D_800BAB7C, f32 *, 0x18), sp20[1] - M2C_FIELD(D_800BAB7C, f32 *, 0x1C), sp20[2] - M2C_FIELD(D_800BAB7C, f32 *, 0x20));
        if (temp_fv0_5 < 15000.0f) {
            temp_fa0_4 = temp_fv0_5 / 15000.0f;
            var_fv0_3 = sqrtf(temp_fa0_4);
            if (var_fv0_3 != var_fv0_3) {
                var_fv0_3 = func_80073A30(temp_fa0_4);
            }
            func_800040A0(func_8003D330(), ((s32) (var_fv0_3 * 355.0f) - 0x64) & 0xFF);
        }
    }
}
