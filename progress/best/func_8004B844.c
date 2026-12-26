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

extern signed char D_8008AC34;
extern short D_8008AC36;
s32 func_8002882C();
void func_8005227C();
u8 func_80055234();
s32 func_8006C364();
s8 * func_80083560();
char * strcpy();
s32 func_8000D014();
s32 func_80027870();
s32 func_8004B5A8();
s16 func_8004F17C();
s32 func_800527D4();
s32 func_80052874();
s32 func_80056300();
s32 func_800564D0();
s32 func_80063A10();
void *func_8006C058();
s32 func_8006C0D8();
s32 func_8006C3A4();
extern char D_80089E24[];
extern s16 D_80089E42;
extern s16 D_80089E48;
extern s16 D_80089E4E;
extern s16 D_80089E54;
extern char D_80089EE0[];
extern s16 D_8008AC2C;
extern u32 D_8008AC30;
extern s16 D_8008AC38;

s32 func_8004B844(s32 arg0, s16 arg1, s16 arg2, u8 arg3, u8 *arg4) {
    char sp28[0x40];
    void *sp60;
    s32 sp68;
    s32 sp6C;
    s32 sp70;
    s16 sp74;
    s8 sp76;
    u8 sp8F;
    s32 *temp_a1;
    s16 temp_v0_3;
    s32 *var_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s0;
    s32 temp_t1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a0;
    s32 var_s7;
    s32 var_v0;
    s32 var_v1;
    s8 var_v0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_t2;
    void *temp_v1_5;

    sp8F = arg3;
    sp60 = func_8006C058();
    func_8006C3A4(&sp60);
    var_s7 = 1;
    if (*arg4 != 0) {
        *arg4 = 0;
        D_8008AC2C = 0;
        D_8008AC30 = func_8006C364() + 8;
        D_8008AC34 = 0;
        D_8008AC36 = 0;
        D_8008AC38 = 0;
        func_8000D014(0x50, 0, 0);
    }
    func_80063A10(&sp60, D_80089E42, 0xFF);
    func_80063A10(&sp60, D_80089E48, 0xFF);
    func_80063A10(&sp60, D_80089E4E, 0xFF);
    if (D_8008AC34 != 0) {
        if (D_8008AC34 != 1) {
            func_80063A10(&sp60, *(s16 *)(D_80089E24 + (arg1 * 6)), 0xFF);
            func_80056300(&sp60, 0x32, 0x4B, 0xC1, 0xA6, 0, 0, 0, 0xAA);
            goto block_26;
        }
        temp_v0 = 3 - D_8008AC38;
        temp_a2 = (temp_v0 << 6) / 6;
        temp_v1 = (temp_v0 * 0x5E) / 6;
        M2C_FIELD(sp60, s32 *, 0) = (s32) ((((s32) ((f32) (temp_a2 + 0xCC) * 4.0f) & 0xFFF) << 0xC) | (((s32) ((f32) (temp_v1 + 0x4A) * 4.0f) & 0xFFF) | 0xED000000));
        M2C_FIELD(sp60, s32 *, 4) = (s32) ((((s32) ((f32) (0x10C - temp_a2) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (0xA8 - temp_v1) * 4.0f) & 0xFFF));
        temp_a3 = sp60 + 8;
        sp60 = temp_a3;
        func_80063A10(&sp60, *(s16 *)(D_80089E24 + (arg1 * 6)), 0xFF, temp_a3);
        temp_s0 = 3 - D_8008AC38;
        temp_t2 = sp60;
        temp_t1 = (temp_s0 * 0x8F) / 6;
        temp_v1_2 = (temp_s0 * 0x5B) / 6;
        sp60 = temp_t2 + 8;
        M2C_FIELD(temp_t2, s32 *, 0) = (s32) ((((s32) ((f32) (temp_t1 + 0x32) * 4.0f) & 0xFFF) << 0xC) | (((s32) ((f32) (temp_v1_2 + 0x4B) * 4.0f) & 0xFFF) | 0xED000000));
        M2C_FIELD(temp_t2, s32 *, 4) = (s32) ((((s32) ((f32) (0xC1 - temp_t1) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (0xA6 - temp_v1_2) * 4.0f) & 0xFFF));
        func_80056300(&sp60, 0x32, 0x4B, 0xC1, 0xA6, 0, 0, 0, 0xAA);
        temp_a0 = sp60;
        sp60 = temp_a0 + 8;
        temp_v0_2 = (s16) (u16) D_8008AC38 < 3;
        M2C_FIELD(temp_a0, s32 *, 0) = 0xED000000;
        M2C_FIELD(temp_a0, s32 *, 4) = 0x5003C0;
        D_8008AC38 = (u16) D_8008AC38 + 1;
        var_v0 = arg1 << 0x10;
        if (temp_v0_2 == 0) {
            D_8008AC38 = 0;
            var_v0_2 = (u8) D_8008AC34 + 1;
            goto block_24;
        }
    } else if ((D_8008AC36 < 2) || (func_8004F17C(arg0) < arg1)) {
        if (D_8008AC2C != -1) {
            func_80063A10(&sp60, *(s32 *)((D_8008AC2C * 6) + *(s32 *)(D_80089EE0 + ((s32) (arg1 << 0x10) >> 0xE))), 0xFF);
        }
        if ((u32) D_8008AC30 < func_8006C364()) {
            D_8008AC30 = func_8006C364() + 2;
            temp_v0_3 = (u16) D_8008AC2C + 1;
            temp_v1_3 = (s16) (u16) D_8008AC2C < 3;
            D_8008AC2C = temp_v0_3;
            if (temp_v1_3 == 0) {
                D_8008AC2C = -1;
                D_8008AC36 = (s16) ((u16) D_8008AC36 + 1);
                D_8008AC30 = func_8006C364() + 0xA;
            } else if ((temp_v0_3 << 0x10) == 0) {
                func_8000D014(0x50, 0, 0);
            }
        }
        if (D_8008AC36 < 2) {
            var_s7 = 0;
block_26:
            var_v0 = arg1 << 0x10;
        } else if (D_8008AC36 == 2) {
            temp_v0_4 = 3 - D_8008AC38;
            temp_a2_2 = (temp_v0_4 << 6) / 6;
            temp_v1_4 = (temp_v0_4 * 0x5E) / 6;
            M2C_FIELD(sp60, s32 *, 0) = (s32) ((((s32) ((f32) (temp_a2_2 + 0xCC) * 4.0f) & 0xFFF) << 0xC) | (((s32) ((f32) (temp_v1_4 + 0x4A) * 4.0f) & 0xFFF) | 0xED000000));
            M2C_FIELD(sp60, s32 *, 4) = (s32) ((((s32) ((f32) (0x10C - temp_a2_2) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (0xA8 - temp_v1_4) * 4.0f) & 0xFFF));
            temp_a3_2 = sp60 + 8;
            sp60 = temp_a3_2;
            func_80063A10(&sp60, D_80089E54, 0xFF, temp_a3_2);
            func_800564D0(&sp60, 0xCC, 0x4A, 0x10C, 0xA8, 0x1E, 0x1E, 0xFF, 0xF);
            temp_a0_2 = sp60;
            sp60 = temp_a0_2 + 8;
            temp_v0_5 = (s16) (u16) D_8008AC38 < 3;
            M2C_FIELD(temp_a0_2, s32 *, 0) = 0xED000000;
            M2C_FIELD(temp_a0_2, s32 *, 4) = 0x5003C0;
            D_8008AC38 = (u16) D_8008AC38 + 1;
            var_v0 = arg1 << 0x10;
            if (temp_v0_5 == 0) {
                D_8008AC36 = (s16) ((u16) D_8008AC36 + 1);
                var_v0 = arg1 << 0x10;
            }
        } else {
            var_v0 = arg1 << 0x10;
            if (D_8008AC36 >= 3) {
                func_80063A10(&sp60, D_80089E54, 0xFF);
                func_800564D0(&sp60, 0xCC, 0x4A, 0x10C, 0xA8, 0x1E, 0x1E, 0xFF, 0xF);
                D_8008AC36 = 0x32;
                var_v0 = arg1 << 0x10;
            }
        }
    } else {
        D_8008AC2C = 0;
        var_v0_2 = (u8) D_8008AC34 + 1;
block_24:
        D_8008AC34 = var_v0_2;
        var_v0 = arg1 << 0x10;
    }
    temp_v1_5 = ((var_v0 >> 0x10) * 0x14) + arg0;
    if (!(M2C_FIELD(temp_v1_5, u8 *, 2) & 8)) {
        var_v1 = arg1 << 0x10;
        goto block_32;
    }
    var_v1 = arg1 << 0x10;
    if (!(M2C_FIELD(temp_v1_5, u8 *, -0x12) & 1)) {
        temp_a1 = "~ACCESS DENIED";
        sp68 = M2C_FIELD(temp_a1, s32 *, 0);
        sp6C = M2C_FIELD(temp_a1, s32 *, 4);
        sp70 = M2C_FIELD(temp_a1, s32 *, 8);
        sp74 = M2C_FIELD(temp_a1, s16 *, 0xC);
        sp76 = M2C_FIELD(temp_a1, s8 *, 0xE);
        func_80027870(&sp68, temp_a1);
        var_a1 = &sp68;
    } else {
block_32:
        var_a1 = func_8002882C((s32) *(s32 *)(((var_v1 >> 0x10) * 0x14) + arg0));
    }
    func_800527D4(&sp60, var_a1);
    if (D_8008AC34 >= 2) {
        if (func_8004F17C(arg0) >= arg1) {
            temp_a1_2 = M2C_FIELD(((arg1 * 0x14) + arg0), s32 *, 0x10);
            if (temp_a1_2 != 0) {
                func_8004B5A8(&sp60, temp_a1_2, sp8F, arg2);
            }
        }
    }
    func_80052874(0x20, &sp60);
    strcpy(sp28, func_8002882C(0x17A));
    var_a0 = 0x143;
    if (func_80055234() & 0xFF) {
        var_a0 = 0x138;
    }
    func_80083560(sp28, func_8002882C(var_a0));
    func_8005227C((s32) &sp60, 0x71, 0xAE, 0xA8, 0xB, (s32) sp28);
    func_8006C0D8(sp60);
    return var_s7;
}
