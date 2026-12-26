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

void func_8000E100();
u16 func_8000E2E0();
s32 func_8002882C();
void func_800638FC();
s8 * func_80083560();
char * strcpy();
s32 func_80027870();
s32 func_80051ED8();
s32 func_80052618();
s32 func_800526AC();
s32 func_80052728();
s32 func_80056300();
s32 func_80063A10();
s32 func_8006C058();
s32 func_8006C0D8();
s32 func_8006C2F0();
s32 func_8006C3A4();
s32 func_8006CA34();
s32 func_8006E530();
extern char D_800899FC[];
extern char D_80089A06[];
extern char D_80089A08[];
extern s16 D_80089FE4;
extern s16 D_80089FEA;
extern s16 D_80089FF0;
extern char D_80089FF6[];
extern u8 D_8008AC2A;

void func_8004E000(s16 arg0) {
    s8 sp28;
    s32 sp128;
    s16 sp12C;
    s16 var_a1;
    s32 temp_hi;
    s32 temp_s0;
    s32 temp_v1_2;
    s32 var_s0_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s8 temp_v0;
    u32 temp_s0_2;
    u32 temp_v1;
    u32 var_s0;
    void *temp_s3;
    void *temp_s4;
    void *temp_s5;
    void *temp_s6;
    void *temp_s7;

    temp_s0 = arg0 * 0x14;
    if (*(D_80089A08 + temp_s0) != 0) {
        func_80052618(&D_80089FE4);
        sp12C = 0;
        strcpy(&sp28, func_8002882C(0x8BE));
        temp_v1 = 0xDA - (func_8006CA34(func_8002882C((s32) *(D_80089A06 + temp_s0))) & 0xFFFF);
        temp_s0_2 = (u32) (temp_v1 + (temp_v1 >> 0x1F)) >> 1;
        temp_hi = (temp_s0_2 & 0xFFFF) / 7;
        var_s0 = (u32) (temp_hi + ((u32) ((temp_s0_2 & 0xFFFF) - temp_hi) >> 1)) >> 2;
        var_v0 = arg0 << 0x10;
        if (var_s0 & 0xFFFF) {
            do {
                func_80083560(&sp28, " ");
                var_s0 -= 1;
                var_v0 = arg0 << 0x10;
            } while (var_s0 & 0xFFFF);
        }
        temp_v1_2 = (var_v0 >> 0x10) * 0x14;
        func_80083560(&sp28, func_8002882C((s32) *(D_80089A06 + temp_v1_2)));
        func_80083560(&sp28, func_8002882C(0x941));
        func_80027870(&sp28);
loop_4:
        func_8000E100();
        var_v0_2 = 1;
        if (D_8008AC2A != 0) {
            var_v0_2 = 0;
            if (!(func_8006E530() & 0xD000)) {
                D_8008AC2A = 0;
                var_v0_2 = 1;
            }
        }
        if (!(var_v0_2 & 0xFF)) {
block_9:
            var_s0_2 = 0;
            sp128 = func_8006C058();
            func_8006C3A4(&sp128);
            temp_s7 = D_80089FF6 + 6;
            temp_s6 = D_80089FF6 + 0xC;
            temp_s5 = D_80089FF6 + 0x12;
            temp_s4 = D_80089FF6 + 0x18;
            temp_s3 = D_80089FF6 + 0x1E;
            func_80063A10(&sp128, D_80089FE4, 0xFF);
            func_80063A10(&sp128, D_80089FEA, 0xFF);
            func_80063A10(&sp128, D_80089FF0, 0xFF);
            func_80056300(&sp128, 0x32, 0x64, 0x10C, 0xB6, 0, 0, 0, 0xAA);
            var_v1 = 0 & 0xFFFF;
            do {
                temp_v0 = *(s8 *)(temp_v1_2 + D_800899FC + var_v1) - 0x42;
                switch (temp_v0) {
                case 2:
                    func_800638FC(M2C_FIELD(D_80089FF6, s16 *, 0), (s16) (M2C_FIELD(D_80089FF6, u16 *, 2) + ((var_s0_2 & 0xFFFF) * 0x1E)), M2C_FIELD(D_80089FF6, s16 *, 4));
                    var_a1 = M2C_FIELD(D_80089FF6, s16 *, 0); 
                    func_80063A10(&sp128, var_a1, 0xFF);
                    break;
                case 5:
                    func_800638FC(M2C_FIELD(D_80089FF6, s16 *, 6), (s16) (M2C_FIELD(temp_s7, u16 *, 2) + ((var_s0_2 & 0xFFFF) * 0x1E)), M2C_FIELD(temp_s7, s16 *, 4));
                    var_a1 = M2C_FIELD(D_80089FF6, s16 *, 6);
                    func_80063A10(&sp128, var_a1, 0xFF);
                    break;
                case 6:
                    func_800638FC(M2C_FIELD(D_80089FF6, s16 *, 0xC), (s16) (M2C_FIELD(temp_s6, u16 *, 2) + ((var_s0_2 & 0xFFFF) * 0x1E)), M2C_FIELD(temp_s6, s16 *, 4));
                    var_a1 = M2C_FIELD(D_80089FF6, s16 *, 0xC);
                    func_80063A10(&sp128, var_a1, 0xFF);
                    break;
                case 0:
                    func_800638FC(M2C_FIELD(D_80089FF6, s16 *, 0x12), (s16) (M2C_FIELD(temp_s5, u16 *, 2) + ((var_s0_2 & 0xFFFF) * 0x1E)), M2C_FIELD(temp_s5, s16 *, 4));
                    var_a1 = M2C_FIELD(D_80089FF6, s16 *, 0x12);
                    func_80063A10(&sp128, var_a1, 0xFF);
                    break;
                case 16:
                    func_800638FC(M2C_FIELD(D_80089FF6, s16 *, 0x18), (s16) (M2C_FIELD(temp_s4, u16 *, 8) + ((var_s0_2 & 0xFFFF) * 0x1E)), M2C_FIELD(temp_s4, s16 *, 4));
                    var_a1 = M2C_FIELD(D_80089FF6, s16 *, 0x18);
                    func_80063A10(&sp128, var_a1, 0xFF);
                    break;
                case 10:
                    func_800638FC(M2C_FIELD(D_80089FF6, s16 *, 0x1E), (s16) (M2C_FIELD(temp_s3, u16 *, 2) + ((var_s0_2 & 0xFFFF) * 0x1E)), M2C_FIELD(temp_s3, s16 *, 4));
                    var_a1 = M2C_FIELD(D_80089FF6, s16 *, 0x1E);
                    func_80063A10(&sp128, var_a1, 0xFF);
                    break;
                }
                var_s0_2 += 1;
                var_v1 = var_s0_2 & 0xFFFF;
            } while ((u32) (var_s0_2 & 0xFFFF) < 5U);
            func_80052728(&sp128, 0x8B0);
            func_80051ED8(&sp128, &sp28, &sp12C, 0x32, 0x64, 0xDA, 0x52);
            func_8006C0D8(sp128);
            goto loop_4;
        }
        if (!(func_8000E2E0() & 0x9000)) {
            goto block_9;
        }
        D_8008AC2A = 1;
        func_8006C2F0();
        func_800526AC(&D_80089FE4);
    }
}
