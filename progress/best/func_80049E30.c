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
void func_800638FC();
void func_8006C9A0();
void func_8006C9BC();
s32 func_8004C1E0();
s32 func_80051DD8();
s32 func_80052728();
s32 func_80063A10();
s32 func_8006C058();
s32 func_8006C0D8();
s32 func_8006C3A4();
s32 func_8006CA34();
s32 func_8006DB84();
s32 sprintf();
extern char D_80089CC8[];
extern char D_80089CCA[];
extern char D_80089CCC[];
extern char D_80089CCE[];
extern char D_80089CE8[];
extern char D_80089CEA[];
extern char D_80089CEC[];
extern s16 D_80089CFC;
extern s16 D_80089D02;
extern s16 D_80089D08;
extern s16 D_80089D0E;
extern s16 D_80089D14;
extern u16 D_8008A044;
extern char D_8008AB28[];
extern char D_8008AB38[];

void func_80049E30(s16 arg0, s32 arg1, s8 arg2, s16 arg3, u8 arg4, u16 arg5) {
    s32 sp18;
    s32 sp50;
    u16 sp5E;
    s32 var_a2;
    s32 var_a2_2;
    s16 temp_a1;
    s16 temp_a2;
    s16 temp_s0_10;
    s16 temp_s0_11;
    s16 temp_s0_2;
    s16 temp_s0_3;
    s16 temp_s0_4;
    s16 temp_s0_5;
    s16 temp_s0_6;
    s16 temp_s0_7;
    s16 temp_s0_8;
    s16 temp_s0_9;
    s16 temp_v1;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_a1_3;
    s16 var_s1;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_s0;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_a0_2;
    u8 temp_v1_2;
    u8 temp_v1_3;
    void *temp_s4;

    sp5E = arg5;
    temp_s4 = func_8004634C();
    sp50 = func_8006C058();
    func_8006C3A4(&sp50);
    func_80063A10(&sp50, D_80089CFC, 0xFF);
    func_80063A10(&sp50, D_80089D02, 0xFF);
    func_80063A10(&sp50, D_80089D08, 0xFF);
    func_80051DD8(&sp50, D_80089D0E, (arg1 - 1), D_80089D14, (s32) arg0);
    func_80052728(&sp50, 0x289);
    func_8006C9BC(-1);
    func_8006C9A0(0x14, 0x14, 0x50);
    if (func_800463AC((s32) arg0) & 0xFF) {
        sprintf(&sp18, "%s %d", func_8002882C(0x42A), arg0 + 1);
        func_8005227C((s32) &sp50, 0x28, 0x49, 0xAA, 0xB, (s32) &sp18);
    } else {
        func_8005227C((s32) &sp50, 0x28, 0x49, 0xAA, 0xB, func_8002882C(0x1EA));
    }
    var_s1 = 0;
    if (D_8008A044 != 0) {
        temp_s2 = arg3 * 6;
        do {
            func_8006C9BC(-0x38);
            func_8006C9A0(0x5A, 0x5A, 0x96);
            var_s0 = var_s1 << 0x10;
            if (arg3 == var_s1) {
                if (arg2 != 0) {
                    func_800638FC(*(D_80089CE8 + temp_s2), *(D_80089CEA + temp_s2), *(D_80089CEC + temp_s2));
                    func_80063A10(&sp50, *(D_80089CE8 + temp_s2), 0xFF);
                }
                func_8006C9BC(-1);
                func_8006C9A0(0x14, 0x14, 0x50);
                var_s0 = var_s1 << 0x10;
            }
            temp_s0 = var_s0 >> 0xD;
            temp_a1 = *(D_80089CC8 + temp_s0);
            temp_a2 = *(D_80089CCC + temp_s0);
            func_8005227C((s32) &sp50, (s32) temp_a1, (s32) temp_a2, (*(D_80089CCA + temp_s0) - temp_a1), (s32) (s16) (*(D_80089CCE + temp_s0) - temp_a2), func_8002882C((s32) *(s32 *)(D_8008A044 + temp_s0)));
            temp_v1 = var_s1 + 1;
            var_s1 = temp_v1;
        } while (*(s32 *)(D_8008A044 + ((s32) (temp_v1 << 0x10) >> 0xD)) != 0);
    }
    func_8006C9BC(-1);
    func_8006C9A0(0x1E, 0x50, -1);
    if (func_800463AC((s32) arg0) & 0xFF) {
        sprintf(&sp18, "%s %d", func_8002882C(0x42A), arg0 + 1);
        func_8005227C((s32) &sp50, 0x28, 0x49, 0xAA, 0xB, (s32) &sp18);
    } else {
        func_8005227C((s32) &sp50, 0x28, 0x49, 0xAA, 0xB, func_8002882C(0x1EA));
    }
    if (func_800463AC((s32) arg0) & 0xFF) {
        func_8006C9BC(0x64);
        func_8006C9A0(0x96, 0x96, -1);
        temp_s0_2 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x143)) & 0xFFFF)) / 2) + 0xA2;
        func_8006DB84(&sp50, temp_s0_2, 0x6D, func_8002882C(0x143), 0);
        func_8006C9BC(-1);
        func_8006C9A0(0x1E, 0x32, 0x96);
        temp_v1_2 = M2C_FIELD(temp_s4, u8 *, 4);
        if (temp_v1_2 == 5) {
            temp_s0_3 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x5A5)) & 0xFFFF)) / 2) + 0xA2;
            var_a1 = temp_s0_3;
            var_a2 = 0x77;
            var_a3 = func_8002882C(0x5A5);
        } else {
            temp_a0 = *(D_8008AB28 + (temp_v1_2 * 0x14));
            if (temp_a0 == 0xC) {
                temp_s0_4 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x8A7)) & 0xFFFF)) / 2) + 0xA2;
                var_a1_2 = temp_s0_4;
                var_a3_2 = func_8002882C(0x8A7);
            } else {
                temp_s0_5 = ((s32) (0x72 - (func_8006CA34(func_8002882C((s32) temp_a0)) & 0xFFFF)) / 2) + 0xA2;
                var_a1_2 = temp_s0_5;
                var_a3_2 = func_8002882C((s32) *(D_8008AB28 + (M2C_FIELD(temp_s4, u8 *, 4) * 0x14)));
            }
            func_8006DB84(&sp50, var_a1_2, 0x77, var_a3_2);
            temp_s0_6 = ((s32) (0x72 - (func_8006CA34(func_8002882C((s32) *(s32 *)((M2C_FIELD(temp_s4, u8 *, 7) * 0x14) + *(D_8008AB38 + (M2C_FIELD(temp_s4, u8 *, 4) * 0x14))))) & 0xFFFF)) / 2) + 0xA2;
            var_a1 = temp_s0_6;
            var_a2 = 0x81;
            var_a3 = func_8002882C((s32) *(s32 *)((M2C_FIELD(temp_s4, u8 *, 7) * 0x14) + *(D_8008AB38 + (M2C_FIELD(temp_s4, u8 *, 4) * 0x14))));
        }
        func_8006DB84(&sp50, var_a1, var_a2, var_a3);
        func_8006C9BC(0x64);
        func_8006C9A0(0x96, 0x96, -1);
        temp_s0_7 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x138)) & 0xFFFF)) / 2) + 0xA2;
        func_8006DB84(&sp50, temp_s0_7, 0x95, func_8002882C(0x138), 0);
        func_8006C9BC(-1);
        func_8006C9A0(0x21, 0x32, 0xB0);
        temp_v1_3 = M2C_FIELD(temp_s4, u8 *, 5);
        if (temp_v1_3 == 5) {
            temp_s0_8 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x5A5)) & 0xFFFF)) / 2) + 0xA2;
            func_8006DB84(&sp50, temp_s0_8, 0x9F, func_8002882C(0x5A5), 0);
            var_v0 = arg4 & 1;
        } else {
            temp_a0_2 = *(D_8008AB28 + (temp_v1_3 * 0x14));
            if (temp_a0_2 == 0xC) {
                temp_s0_9 = ((s32) (0x72 - (func_8006CA34(func_8002882C(0x8A7)) & 0xFFFF)) / 2) + 0xA2;
                var_a1_3 = temp_s0_9;
                var_a3_3 = func_8002882C(0x8A7);
            } else {
                temp_s0_10 = ((s32) (0x72 - (func_8006CA34(func_8002882C((s32) temp_a0_2)) & 0xFFFF)) / 2) + 0xA2;
                var_a1_3 = temp_s0_10;
                var_a3_3 = func_8002882C((s32) *(D_8008AB28 + (M2C_FIELD(temp_s4, u8 *, 5) * 0x14)));
            }
            func_8006DB84(&sp50, var_a1_3, 0x9F, var_a3_3);
            temp_s0_11 = ((s32) (0x72 - (func_8006CA34(func_8002882C((s32) *(s32 *)((M2C_FIELD(temp_s4, u8 *, 8) * 0x14) + *(D_8008AB38 + (M2C_FIELD(temp_s4, u8 *, 5) * 0x14))))) & 0xFFFF)) / 2) + 0xA2;
            func_8006DB84(&sp50, temp_s0_11, 0xA9, func_8002882C((s32) *(s32 *)((M2C_FIELD(temp_s4, u8 *, 8) * 0x14) + *(D_8008AB38 + (M2C_FIELD(temp_s4, u8 *, 5) * 0x14)))), 0);
            var_v0 = arg4 & 1;
        }
    } else {
        func_8006C9BC(-1);
        func_8006C9A0(0x1E, 0x32, 0x96);
        func_8005227C((s32) &sp50, 0xA2, 0x59, 0x72, 0x61, func_8002882C(0x42F));
        var_v0 = arg4 & 1;
    }
    if (var_v0 != 0) {
        var_a2_2 = 0x265;
        goto block_31;
    }
    var_a2_2 = 0x274;
    if (arg4 & 2) {
block_31:
        func_8004C1E0(&sp50, sp5E, var_a2_2);
    }
    func_8006C0D8(sp50);
}
