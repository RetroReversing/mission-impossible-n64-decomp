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
s32 func_8003D330(void); /* matched callee */
M2C_UNK func_8000EF90(M2C_UNK);                     /* extern */
s32 func_80025BD4(); /* extern */
f32 func_800684CC(f32, f32, f32);                   /* extern */
f32 func_80073A30(f32);                             /* extern */
extern u16 D_800BAB08;
extern s16 D_800BAB5A;
extern u16 D_800BAB5C;
extern void *D_800BAB7C;
extern void *D_800BAB80;
extern u8 D_800BAB88;
extern s16 D_800BAB9C;
extern u8 D_800BABA0;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern f32 D_800BABB0;
extern f32 D_800BABB4;
extern f32 D_800BABB8;

f32 sqrtf(f32);
void func_80019760(s32 arg0, s16 arg1) {
    s32 sp20;
    f32 sp18;
    f32 sp28[3];
    M2C_UNK sp38;
    f32 temp_fa0;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 var_fs0;
    f32 var_ft0;
    s32 var_v0;
    s32 var_v0_2;
    u16 *var_a0;
    u16 *var_a1;
    u16 *var_a2;

    D_800BABA0 = 0;
    if ((!(D_800BAB5C & 0x20) || (var_v0 = arg0 & 0xFF, (((u16) D_800BAB5C < 0x40U) == 0))) && (!(D_800BAB5C & 0x100) || (var_v0 = arg0 & 0xFF, (((u16) D_800BAB5C < 0x200U) == 0)))) {
        func_800040A0(func_8003D330(), 0xFF);
        var_v0 = arg0 & 0xFF;
    }
    if (var_v0 != 0) {
        if (((D_800BAB5C & 0x20) && ((u16) D_800BAB5C < 0x40U)) || ((D_800BAB5C & 0x100) && ((u16) D_800BAB5C < 0x200U))) {
            sp28[0] = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x18);
            sp28[1] = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1A);
            sp28[2] = (f32) M2C_FIELD(D_800BAB80, s16 *, 0x1C);
            var_v0_2 = func_80025BD4(&D_800BAB9C, sp28, (u16 *) (&D_800BAB9C + 0x14), &sp18, &sp38, 1);
        } else {
            if ((D_800BAB5C & 1) && (var_a0 = &D_800BAB5C + 0x40, (D_800BAB88 == 0))) {
                var_a1 = &D_800BAB5C - 0x44;
                var_a2 = &D_800BAB5C + 0x54;
            } else {
                var_a0 = (u16 *) &D_800BAB9C;
                var_a1 = (u16 *) &D_800BAB9C - 0x84;
                var_a2 = (u16 *) &D_800BAB9C + 0x14;
            }
            var_v0_2 = func_80025BD4((s16 *) var_a0, (f32 *) var_a1, var_a2, &sp18);
        }
        if (var_v0_2 & 0xFF) {
            D_800BABA0 = 1;
        }
        if (D_800BABA0 != 0) {
            D_800BABB0 = sp18;
            D_800BABB8 = sp20;
            if ((D_800BAB9C == 1) && (!(D_800BAB5C & 0x20) || ((u16) D_800BAB5C >= 0x40U))) {
                D_800BAB5A = 0xA;
                func_8000EF90(2);
            } else if (!(D_800BAB5C & 0x800) || ((u16) D_800BAB5C >= 0x1000U)) {
                temp_fv0 = func_800684CC(D_800BABA4 - M2C_FIELD(D_800BAB7C, f32 *, 0x18), D_800BABA8 - M2C_FIELD(D_800BAB7C, f32 *, 0x1C), D_800BABAC - M2C_FIELD(D_800BAB7C, f32 *, 0x20));
                if (temp_fv0 < 15000.0f) {
                    temp_fa0 = temp_fv0 / 15000.0f;
                    var_fs0 = sqrtf(temp_fa0);
                    if ((!(D_800BAB5C & 0x20) || ((u16) D_800BAB5C >= 0x40U)) && (!(D_800BAB5C & 0x100) || ((u16) D_800BAB5C >= 0x200U))) {
                        func_800040A0(func_8003D330(), ((s32) (var_fs0 * 355.0f) - 0x64) & 0xFF);
                    }
                }
            }
        }
    }
    if (D_800BAB08 & 2) {
        temp_ft2 = (f32) arg1;
        D_800BABA4 += (D_800BABB0 - D_800BABA4) / temp_ft2;
        D_800BABA8 += (D_800BABB4 - D_800BABA8) / temp_ft2;
        var_ft0 = D_800BABAC + ((D_800BABB8 - D_800BABAC) / temp_ft2);
    } else {
        var_ft0 = D_800BABB8;
        D_800BABA4 = D_800BABB0;
        D_800BABA8 = D_800BABB4;
    }
    D_800BABAC = var_ft0;
}
