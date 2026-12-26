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

void func_800040A0();
void func_8003A670();
void func_8003A688();
f32 func_80067D04(f32); /* matched callee */
s32 func_8001066C();
s32 func_80012520();
s32 func_80012AE4();
s32 func_800166C4();
f32 func_80066FAC(f32, f32);                        /* extern */
s32 func_8006B8F8();
extern void *D_80086280;
extern f64 D_80091350;
extern f64 D_80091358;
extern u16 D_800BAB08;
extern u16 D_800BAB0A;
extern f32 D_800BAB0C;
extern f32 D_800BAB10;
extern f32 D_800BAB14;
extern f32 D_800BAB48;
extern u16 D_800BAB5C;
extern u8 D_800BAB8C;
extern s16 D_800BAB94;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern char D_800BABB0[];
extern void *D_800BAC44;
extern void *D_800BAC70;
extern void *D_800BAC74;
extern u8 D_800BAD1A;

void func_8000F0F0(s32 arg0) {
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u16 temp_v1;

    var_v0 = D_800BAB5C & 0x40;
    if ((D_800BAB5C & arg0) || (((arg0 & 0xFFFF) == 0x400) && (var_v0 = D_800BAB5C & 0x40, (((s32) D_800BAB5C & 0x0C000000) == 0x08000000)))) {
        if ((var_v0 != 0) && (var_v1 = arg0 & 0xFFFF, (((u16) D_800BAB5C < 0x80U) != 0))) {
            if (var_v1 == 0x40) {
                func_8003A688();
                goto block_7;
            }
        } else {
block_7:
            var_v1 = arg0 & 0xFFFF;
        }
        if (var_v1 == 0x4000) {
            if (D_80086280 != NULL) {
                func_80012520(0, (s16) (*M2C_FIELD(D_80086280, u16 **, 0) - 1), D_800BABB0, D_800BABB0 + 4, D_800BABB0 + 8);
                func_80012520(1, (s16) (*M2C_FIELD(D_80086280, u16 **, 4) - 1), D_800BABB0 - 0x98, D_800BABB0 - 0x94, D_800BABB0 - 0x90);
                D_800BABA4 = M2C_FIELD(D_800BABB0, f32 *, 0);
                D_800BABA8 = M2C_FIELD(D_800BABB0, f32 *, 4);
                D_800BABAC = M2C_FIELD(D_800BABB0, f32 *, 8);
                D_800BAB0C = M2C_FIELD(D_800BABB0, f32 *, -0x98);
                D_800BAB10 = M2C_FIELD(D_800BABB0, f32 *, -0x94);
                D_800BAB14 = M2C_FIELD(D_800BABB0, f32 *, -0x90);
                D_800BAB48 = func_80067D04((f32) (((f64) (func_80066FAC(M2C_FIELD(D_800BABB0, f32 *, 8) - M2C_FIELD(D_800BABB0, f32 *, -0x90), M2C_FIELD(D_800BABB0, f32 *, -0x98) - M2C_FIELD(D_800BABB0, f32 *, 0)) * 180.0f) / D_80091350) + D_80091358));
                func_8006B8F8(D_80086280);
            }
            D_80086280 = NULL;
        }
        if ((arg0 & 0xFFFF) != 0x400) {
            var_v1_2 = arg0 & 0xFFFF;
            goto block_21;
        }
        if (D_800BAB8C == 0) {
            func_800040A0(D_800BAC70, 0xFF);
            func_800040A0(D_800BAC74, 0xFF);
            var_v1_3 = arg0 & 0xFFFF;
        } else {
            func_8001066C();
            var_v1_3 = arg0 & 0xFFFF;
        }
        var_v1_2 = arg0 & 0xFFFF;
        if (var_v1_3 == 0x400) {
{
u16 *held_D_800BAB5C = &D_800BAB5C;
if (!((*held_D_800BAB5C) & 0x400)) {
                func_8000F0F0(0x800);
                return;
            }
}
            goto block_22;
        }
block_21:
block_22:
{
u16 *held_D_800BAB0A = &D_800BAB0A;
if ((var_v1_2 == 0x80) && ((*held_D_800BAB0A) & 1)) {
            (*held_D_800BAB0A) &= 0xFFFE;
        }
}
        temp_v1 = D_800BAB5C & ~arg0;
        D_800BAB5C = temp_v1;
        if ((temp_v1 & 0x40) && (temp_v1 < 0x80U)) {
            var_v1_4 = arg0 & 0xFFFF;
            if ((u32) (arg0 & 0xFFFF) >= 0x41U) {
                func_8003A670(1);
                goto block_29;
            }
        } else {
block_29:
            var_v1_4 = arg0 & 0xFFFF;
        }
        if (var_v1_4 == 0x400) {
            if ((u16) D_800BAB5C >= 0x800U) {
                goto block_33;
            }
            goto block_35;
        }
block_33:
        if ((var_v1_4 == 0x200) && ((u16) D_800BAB5C < 0x400U)) {
block_35:
            D_800BAB94 = -1;
        }
        if ((arg0 & 0xFFFF) == 0x800) {
            func_800040A0(D_800BAC44, 0xFF);
        }
        if ((u16) D_800BAB5C >= 4U) {
            var_v0_2 = 1;
{
u16 *held_D_800BAB5C = &D_800BAB5C;
if ((u32) ((*held_D_800BAB5C) - 0x20) >= 2U) {
                var_v0_2 = 0;
            }
}
            if (!(var_v0_2 & 0xFF)) {
{
u16 *held_D_800BAB5C = &D_800BAB5C;
if ((*held_D_800BAB5C) & 8) {
                    var_v0_3 = 0;
                    if ((u16) (*held_D_800BAB5C) < 0x10U) {
                        var_v0_3 = 0;
                        if (D_800BAD1A == 0) {
                            var_v0_3 = 1;
                        }
                    }
                } else {
                    var_v0_3 = 0;
                }
}
                if (var_v0_3 & 0xFF) {
                    goto block_48;
                }
            } else {
                goto block_48;
            }
        } else {
block_48:
            if (!(D_800BAB08 & 1)) {
                func_80012AE4();
            }
        }
        func_800166C4();
    }
}
