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

s32 func_8002882C();
void * func_8004634C();
s32 func_800463AC();
void func_8005227C();
void func_8006C9A0();
void func_8006C9BC();
s32 func_8004C1E0();
s32 func_80051DD8();
s32 func_80052728();
s32 func_80052874();
s32 func_80063A10();
s32 func_8006C058();
s32 func_8006C0D8();
s32 func_8006C3A4();
s32 func_8006CA34();
s32 func_8006DB84();
s32 sprintf();
extern s16 D_80089D2C;
extern s16 D_80089D32;
extern s16 D_80089D38;
extern s16 D_80089D3E;
extern s16 D_80089D44;
extern char D_8008AB28[];
extern char D_8008AB38[];

void func_8004A740(s16 arg0, s32 arg1, s32 arg2, s16 arg3, u8 arg4, u16 arg5, void *arg6) {
    s32 sp18[14];
    s32 sp50;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_a1_3;
    s16 var_a1_4;
    s16 var_a1_5;
    s16 var_a1_6;
    s16 var_a1_7;
    s32 temp_s0_11;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_a3_4;
    s32 var_a3_5;
    s32 var_a3_6;
    s32 var_a3_7;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_a0_3;
    u16 temp_a0_4;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    void *temp_s5;

    temp_s5 = func_8004634C();
    sp50 = func_8006C058();
    func_8006C3A4(&sp50);
    func_80063A10(&sp50, D_80089D2C, 0xFF);
    func_80063A10(&sp50, D_80089D32, 0xFF);
    func_80063A10(&sp50, D_80089D38, 0xFF);
    func_80051DD8(&sp50, D_80089D3E, (s16) (arg1 - 1), D_80089D44, (s32) arg0);
    func_80052728(&sp50, 0x592);
    var_v0 = arg0 << 0x10;
    if (func_800463AC((s32) arg3) & 0xFF) {
        func_8006C9BC(0x64);
        func_8006C9A0(0x96, 0x96, -1);
        func_8006DB84(&sp50, ((s32) (0x72 - (func_8006CA34(func_8002882C(0x143)) & 0xFFFF)) / 2) + 0x28, 0x6D, func_8002882C(0x143), 0);
        func_8006C9BC(-1);
        func_8006C9A0(0x21, 0x32, 0xB0);
        temp_v1 = M2C_FIELD(arg6, u8 *, 4);
        if (temp_v1 == 5) {
            var_a1 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x5A5)) & 0xFFFF)) / 2) + 0x28;
            var_a2 = 0x77;
            var_a3 = func_8002882C(0x5A5);
        } else {
            temp_a0 = *(D_8008AB28 + (temp_v1 * 0x14));
            if (temp_a0 == 0xC) {
                var_a1_2 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x8A7)) & 0xFFFF)) / 2) + 0x28;
                var_a3_2 = func_8002882C(0x8A7);
            } else {
                var_a1_2 = ((s32) (0x72 - (func_8006CA34(func_8002882C((s32) temp_a0)) & 0xFFFF)) / 2) + 0x28;
                var_a3_2 = func_8002882C((s32) *(D_8008AB28 + (M2C_FIELD(arg6, u8 *, 4) * 0x14)));
            }
            func_8006DB84(&sp50, var_a1_2, 0x77, var_a3_2);
            var_a1 = ((s32) (0x72 - (func_8006CA34(func_8002882C((s32) *(s32 *)((M2C_FIELD(arg6, u8 *, 7) * 0x14) + *(D_8008AB38 + (M2C_FIELD(arg6, u8 *, 4) * 0x14))))) & 0xFFFF)) / 2) + 0x28;
            var_a2 = 0x81;
            var_a3 = func_8002882C((s32) *(s32 *)((M2C_FIELD(arg6, u8 *, 7) * 0x14) + *(D_8008AB38 + (M2C_FIELD(arg6, u8 *, 4) * 0x14))));
        }
        func_8006DB84(&sp50, var_a1, var_a2, var_a3);
        func_8006C9BC(0x64);
        func_8006C9A0(0x96, 0x96, -1);
        func_8006DB84(&sp50, ((s32) (0x72 - (func_8006CA34(func_8002882C(0x138)) & 0xFFFF)) / 2) + 0x28, 0x95, func_8002882C(0x138), 0);
        func_8006C9BC(-1);
        func_8006C9A0(0x21, 0x32, 0xB0);
        temp_v1_2 = M2C_FIELD(arg6, u8 *, 5);
        if (temp_v1_2 == 5) {
            var_a1_3 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x5A5)) & 0xFFFF)) / 2) + 0x28;
            var_a2_2 = 0x9F;
            var_a3_3 = func_8002882C(0x5A5);
        } else {
            temp_a0_2 = *(D_8008AB28 + (temp_v1_2 * 0x14));
            if (temp_a0_2 == 0xC) {
                var_a1_4 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x8A7)) & 0xFFFF)) / 2) + 0x28;
                var_a3_4 = func_8002882C(0x8A7);
            } else {
                var_a1_4 = ((s32) (0x72 - (func_8006CA34(func_8002882C((s32) temp_a0_2)) & 0xFFFF)) / 2) + 0x28;
                var_a3_4 = func_8002882C((s32) *(D_8008AB28 + (M2C_FIELD(arg6, u8 *, 5) * 0x14)));
            }
            func_8006DB84(&sp50, var_a1_4, 0x9F, var_a3_4);
            var_a1_3 = ((s32) (0x72 - (func_8006CA34(func_8002882C((s32) *(s32 *)((M2C_FIELD(arg6, u8 *, 8) * 0x14) + *(D_8008AB38 + (M2C_FIELD(arg6, u8 *, 5) * 0x14))))) & 0xFFFF)) / 2) + 0x28;
            var_a2_2 = 0xA9;
            var_a3_3 = func_8002882C((s32) *(s32 *)((M2C_FIELD(arg6, u8 *, 8) * 0x14) + *(D_8008AB38 + (M2C_FIELD(arg6, u8 *, 5) * 0x14))));
        }
        func_8006DB84(&sp50, var_a1_3, var_a2_2, var_a3_3);
        var_v0 = arg0 << 0x10;
    }
    temp_s0_11 = var_v0 >> 0x10;
    if (func_800463AC(temp_s0_11) & 0xFF) {
        func_80052874(1, &sp50);
        sprintf(sp18, "%s %d", func_8002882C(0x42A), temp_s0_11 + 1);
        func_8005227C((s32) &sp50, 0x28, 0x49, 0xAA, 0xB, (s32) sp18);
        func_8006C9BC(0x64);
        func_8006C9A0(0x96, 0x96, -1);
        func_8006DB84(&sp50, ((s32) (0x72 - (func_8006CA34(func_8002882C(0x143)) & 0xFFFF)) / 2) + 0xA2, 0x6D, func_8002882C(0x143), 0);
        func_8006C9BC(-1);
        func_8006C9A0(0x21, 0x32, 0xB0);
        temp_v1_3 = M2C_FIELD(temp_s5, u8 *, 4);
        if (temp_v1_3 == 5) {
            var_a1_5 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x5A5)) & 0xFFFF)) / 2) + 0xA2;
            var_a2_3 = 0x77;
            var_a3_5 = func_8002882C(0x5A5);
        } else {
            temp_a0_3 = *(D_8008AB28 + (temp_v1_3 * 0x14));
            if (temp_a0_3 == 0xC) {
                var_a1_6 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x8A7)) & 0xFFFF)) / 2) + 0xA2;
                var_a3_6 = func_8002882C(0x8A7);
            } else {
                var_a1_6 = ((s32) (0x72 - (func_8006CA34(func_8002882C((s32) temp_a0_3)) & 0xFFFF)) / 2) + 0xA2;
                var_a3_6 = func_8002882C((s32) *(D_8008AB28 + (M2C_FIELD(temp_s5, u8 *, 4) * 0x14)));
            }
            func_8006DB84(&sp50, var_a1_6, 0x77, var_a3_6);
            var_a1_5 = ((s32) (0x72 - (func_8006CA34(func_8002882C((s32) *(s32 *)((M2C_FIELD(temp_s5, u8 *, 7) * 0x14) + *(D_8008AB38 + (M2C_FIELD(temp_s5, u8 *, 4) * 0x14))))) & 0xFFFF)) / 2) + 0xA2;
            var_a2_3 = 0x81;
            var_a3_5 = func_8002882C((s32) *(s32 *)((M2C_FIELD(temp_s5, u8 *, 7) * 0x14) + *(D_8008AB38 + (M2C_FIELD(temp_s5, u8 *, 4) * 0x14))));
        }
        func_8006DB84(&sp50, var_a1_5, var_a2_3, var_a3_5);
        func_8006C9BC(0x64);
        func_8006C9A0(0x96, 0x96, -1);
        func_8006DB84(&sp50, ((s32) (0x72 - (func_8006CA34(func_8002882C(0x138)) & 0xFFFF)) / 2) + 0xA2, 0x95, func_8002882C(0x138), 0);
        func_8006C9BC(-1);
        func_8006C9A0(0x21, 0x32, 0xB0);
        temp_v1_4 = M2C_FIELD(temp_s5, u8 *, 5);
        if (temp_v1_4 == 5) {
            func_8006DB84(&sp50, ((s32) (0x72 - (func_8006CA34(func_8002882C(0x5A5)) & 0xFFFF)) / 2) + 0xA2, 0x9F, func_8002882C(0x5A5), 0);
            var_v0_2 = arg4 & 2;
        } else {
            temp_a0_4 = *(D_8008AB28 + (temp_v1_4 * 0x14));
            if (temp_a0_4 == 0xC) {
                var_a1_7 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x8A7)) & 0xFFFF)) / 2) + 0xA2;
                var_a3_7 = func_8002882C(0x8A7);
            } else {
                var_a1_7 = ((s32) (0x72 - (func_8006CA34(func_8002882C((s32) temp_a0_4)) & 0xFFFF)) / 2) + 0xA2;
                var_a3_7 = func_8002882C((s32) *(D_8008AB28 + (M2C_FIELD(temp_s5, u8 *, 5) * 0x14)));
            }
            func_8006DB84(&sp50, var_a1_7, 0x9F, var_a3_7);
            func_8006DB84(&sp50, ((s32) (0x72 - (func_8006CA34(func_8002882C((s32) *(s32 *)((M2C_FIELD(temp_s5, u8 *, 8) * 0x14) + *(D_8008AB38 + (M2C_FIELD(temp_s5, u8 *, 5) * 0x14))))) & 0xFFFF)) / 2) + 0xA2, 0xA9, func_8002882C((s32) *(s32 *)((M2C_FIELD(temp_s5, u8 *, 8) * 0x14) + *(D_8008AB38 + (M2C_FIELD(temp_s5, u8 *, 5) * 0x14)))), 0);
            var_v0_2 = arg4 & 2;
        }
    } else {
        func_80052874(1, &sp50);
        func_8005227C((s32) &sp50, 0x28, 0x49, 0xAA, 0xB, func_8002882C(0x1EA));
        func_80052874(4, &sp50);
        func_8005227C((s32) &sp50, 0xA2, 0x59, 0x72, 0x61, func_8002882C(0x42F));
        var_v0_2 = arg4 & 2;
    }
    if (var_v0_2 != 0) {
        func_8004C1E0(&sp50, (s16) arg5, 0x274);
    }
    func_8006C0D8(sp50);
}
