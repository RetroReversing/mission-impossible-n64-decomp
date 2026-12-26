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

u16 func_8000E2EC(void); /* matched callee */
u8 func_80027394(void); /* matched callee */
void func_8003C314(s32); /* matched callee */
void func_8003C32C(s32); /* matched callee */
s32 func_8003C348(s32); /* matched callee */
u8 func_8003D0F4(void); /* matched callee */
M2C_UNK func_8000F0F0(M2C_UNK);                     /* extern */
M2C_UNK func_800138EC();                            /* extern */
M2C_UNK func_800166C4();          /* extern */
extern u16 D_800BAB08;
extern u16 D_800BAB0A;
extern f32 D_800BAB24;
extern f32 D_800BAB28;
extern f32 D_800BAB2C;
extern f32 D_800BAB50;
extern u16 D_800BAB5C;
extern f32 D_800BAB60;
extern s8 D_800BAB85;
extern u8 D_800BAB88;
extern u8 D_800BAB89;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern s32 D_800BACC8;
extern f32 D_800BACD4;
extern f32 D_800BACD8;
extern f32 D_800BACDC;
extern f32 D_800BACE0;
extern f32 D_800BACE4;
extern f32 D_800BACE8;
extern u16 D_800BACEC;
extern s8 D_800BACEE;
extern s32 D_800BACF0;
extern u8 D_800BAD1A;

void func_80013C74(void) {
    s32 temp_a0;
    s32 temp_ft1;
    s32 temp_fv0;
    s32 temp_fv0_2;
    s32 var_v0;
    s32 var_v0_2;

    if ((func_8000E2EC() & 0x10) && (func_80027394() & 0xFFFF) && !(func_8003D0F4() & 0xFF) && (func_8003C348(0x80) & 0xFF)) {
        if ((D_800BAB5C & 0x80) && ((u16) D_800BAB5C < 0x100U) && (D_800BACF0 == -1)) {
            func_8000F0F0(0x80);
            D_800BAB0A |= 1;
        }
        if (!(func_8003C348(4) & 0xFF) && ((u16) D_800BAB5C < 0x40U)) {
            func_8003C314(4);
            if ((((D_800BAB5C == 1) | (D_800BAB5C == 3)) != 0) && (func_8003C348(2) & 0xFF) && (D_800BAB89 == 0) && (D_800BAB88 != 1)) {
                func_800138EC();
            }
            D_800BAB85 = 0;
            D_800BAB5C |= 0x20;
            D_800BAB08 |= 3;
            D_800BAB60 = 55.0f;
            func_8003C314(4);
            D_800BAB50 = 10.0f;
            func_800166C4();
        }
    } else if ((func_8003C348(4) & 0xFF) && (!(D_800BAB5C & 0x100) || ((u16) D_800BAB5C >= 0x200U))) {
        func_8003C32C(4);
        func_8000F0F0(0x20);
        if (D_800BAB0A & 1) {
            temp_a0 = D_800BACC8;
            temp_ft1 = (s32) D_800BACD4;
            temp_fv0 = (s32) D_800BACD8;
            temp_fv0_2 = (s32) D_800BACDC;
            if ((u16) D_800BAB5C >= 4U) {
                var_v0 = 1;
                if ((u32) (D_800BAB5C - 0x20) >= 2U) {
                    var_v0 = 0;
                }
                if (!(var_v0 & 0xFF)) {
                    if (D_800BAB5C & 8) {
                        var_v0_2 = 0;
                        if ((u16) D_800BAB5C < 0x10U) {
                            var_v0_2 = 0;
                            if (D_800BAD1A == 0) {
                                var_v0_2 = 1;
                            }
                        }
                    } else {
                        var_v0_2 = 0;
                    }
                    if (var_v0_2 & 0xFF) {
                        goto block_30;
                    }
                } else {
                    goto block_30;
                }
            } else {
block_30:
                D_800BAB24 = D_800BABA4;
                D_800BAB28 = D_800BABA8;
                D_800BAB2C = D_800BABAC;
            }
            D_800BACD4 = (f32) ((temp_ft1 << 0x10) >> 0x10);
            D_800BACD8 = (f32) (s16) temp_fv0;
            D_800BACDC = (f32) (s16) temp_fv0_2;
            D_800BACE0 = (f32) (s16) (s32) D_800BACE0;
            D_800BACE4 = (f32) (s16) (s32) D_800BACE4;
            D_800BACC8 = temp_a0;
            D_800BACE8 = (f32) (s16) (s32) D_800BACE8;
            D_800BACF0 = D_800BACF0;
            D_800BACEC = D_800BACEC;
            D_800BACEE = 1;
            D_800BAB5C |= 0x80;
            func_800166C4(temp_a0, temp_ft1, temp_fv0, temp_fv0_2);
            D_800BAB0A &= 0xFFFE;
        }
    }
}
