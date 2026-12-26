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

void func_80003B3C(void *, s32); /* matched callee */
u16 func_8000E2E0(void); /* matched callee */
void func_80028670(void); /* matched callee */
void func_800286B8(void); /* matched callee */
s32 func_80028820(s32, s32); /* matched callee */
s32 func_8002882C(s32); /* matched callee */
void func_80046958(void); /* matched callee */
void func_8005368C(void); /* matched callee */
void func_80054A64(void); /* matched callee */
void func_80054BD8(void); /* matched callee */
void func_80054F58(void); /* matched callee */
void func_8005509C(void *); /* matched callee */
void func_800551A4(void *); /* matched callee */
M2C_UNK func_80001F70(void **, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8000D014(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_80027870(s32);                         /* extern */
M2C_UNK func_8005010C(void **, M2C_UNK, M2C_UNK, f32 *, s32, s32, f32); /* extern */
s16 func_80050950(M2C_UNK);                         /* extern */
s32 func_80050A0C(s16 *, M2C_UNK **, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80051DD8(void **, s16, s16, s16, s32); /* extern */
M2C_UNK func_80051ED8(void **, s32, s16 *, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_80052618(M2C_UNK *);                   /* extern */
M2C_UNK func_800526AC(M2C_UNK *);                   /* extern */
M2C_UNK func_80052728(void **, M2C_UNK);            /* extern */
M2C_UNK func_800564D0(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80063A10(void **, s16, M2C_UNK);       /* extern */
M2C_UNK func_8006BF10(M2C_UNK);                     /* extern */
void *func_8006C058();                              /* extern */
M2C_UNK func_8006C0D8(void *);                      /* extern */
M2C_UNK func_8006C2F0();                            /* extern */
M2C_UNK func_8006C3A4(void **);                     /* extern */
M2C_UNK func_8006C494(void **);                     /* extern */
M2C_UNK func_8006C9A0(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8006C9BC(s32);                         /* extern */
s32 func_8006CA34(s32);                             /* extern */
M2C_UNK func_8006DB84(void **, s16, M2C_UNK, s32, s32); /* extern */
s32 func_8006E530();                                /* extern */
extern u8 D_8008AC2A;
extern s32 D_8009C470;
extern f32 D_8009C474;
extern f32 D_8009C478;
extern s32 D_8009C47C;
extern f32 D_8009C480;
extern s32 D_8009C484;

typedef struct {
    u16 m0;
    char pad2[0x6];
    s16 m8;
    s16 mA;
    s16 mC;
    u16 mE;
    u16 m10;
} Rec_func_8005186C_spAC;
typedef struct {
    s16 m0;
    char pad2[0x4];
    s16 m6;
    char pad8[0x4];
    s16 mC;
    char padE[0x4];
    s16 m12;
    char pad14[0x4];
    s16 m18;
} Rec_func_8005186C_D_80089E00;
extern Rec_func_8005186C_D_80089E00 D_80089E00;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005186C_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005186C_spB0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005186C_temp_v1_2;

s32 func_8005186C(s16 arg0) {
    s32 unset_v0;
    M2C_UNK sp28;
    s8 sp3B;
    f32 sp6C;
    s16 spA8;
    void *spAC;
    void *spB0;
    f32 spB4;
    s16 spB8;
    f32 var_fs1;
    s16 temp_s0;
    s16 temp_s6;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_s2;
    s32 temp_s3;
    s32 var_v0;
    void *temp_v1;
    void *temp_v1_2;

    spA8 = arg0;
    spB4 = 1.0f;
    func_80028670();
    temp_s3 = unset_v0;
    func_8006BF10(1);
    func_80052618(&D_80089E00);
    temp_v0 = spA8;
    var_fs1 = 0.0f;
    spA8 = 0;
    spB8 = 0;
    temp_s6 = func_80050950(0);
    func_80050A0C(&spA8, &spAC, 1, 0);
loop_1:
    var_s2 = 0xFF;
    func_8005368C();
    func_80054A64();
    func_80054F58();
    sp3B = (s8) (((Rec_func_8005186C_spAC *) spAC)->m0);
    func_8005509C(&sp28);
    func_80003B3C(&sp28, 1);
    D_8009C470 = 0;
    D_8009C474 = (f32) (((Rec_func_8005186C_spAC *) spAC)->m8);
    D_8009C478 = (f32) (((Rec_func_8005186C_spAC *) spAC)->mA);
    D_8009C47C = 0;
    D_8009C484 = 0;
    D_8009C480 = (f32) (((Rec_func_8005186C_spAC *) spAC)->mC);
loop_2:
    var_fs1 += 1.0f;
    if (var_fs1 >= 360.0f) {
        var_fs1 -= 360.0f;
    }
    sp6C += 1.0f;
    spB0 = func_8006C058();
    func_8006C494(&spB0);
    func_8006C3A4(&spB0);
    func_8005010C(&spB0, 0, 0, &spB4, 0, 0, 60.0f);
    func_80063A10(&spB0, D_80089E00.m0, 0xFF);
    func_80063A10(&spB0, D_80089E00.m6, 0xFF);
    func_80063A10(&spB0, D_80089E00.mC, 0xFF);
    func_80051DD8(&spB0, D_80089E00.m12, temp_s6, D_80089E00.m18, (s32) spA8);
    temp_v1 = spB0;
    spB0 = temp_v1 + 8;
    (((Rec_func_8005186C_temp_v1 *) temp_v1)->m0) = 0xED0A8164;
    (((Rec_func_8005186C_temp_v1 *) temp_v1)->m4) = 0x1C02E8;
    func_80001F70(&spB0, &sp28, 0x1C02E8, 0xED0A8164);
    temp_v0_2 = var_s2 - 0xA;
    if (var_s2 >= 0xA) {
        var_s2 = temp_v0_2;
        func_800564D0(&spB0, 0x2A, 0x59, 0x70, 0xBA, 0x1E, 0x1E, 0xFF, ((u32) (temp_v0_2 + ((u32) (temp_v0_2 << 0x10) >> 0x1F)) >> 1) & 0xFF);
    }
    (((Rec_func_8005186C_spB0 *) spB0)->m0) = 0xED000000;
    (((Rec_func_8005186C_spB0 *) spB0)->m4) = 0x5003C0;
    spB0 += 8;
    func_80027870(func_80028820(temp_s3, (s32) (((Rec_func_8005186C_spAC *) spAC)->m10)));
    temp_v1_2 = spB0;
    spB0 = temp_v1_2 + 8;
    (((Rec_func_8005186C_temp_v1_2 *) temp_v1_2)->m0) = 0xED000000;
    (((Rec_func_8005186C_temp_v1_2 *) temp_v1_2)->m4) = 0x5003C0;
    func_80052728(&spB0, 0x170);
    temp_s0 = ((s32) (0xA7 - (func_8006CA34(func_8002882C((s32) (((Rec_func_8005186C_spAC *) spAC)->mE))) & 0xFFFF)) / 2) + 0x29;
    func_8006DB84(&spB0, temp_s0, 0x52, func_8002882C((s32) (((Rec_func_8005186C_spAC *) spAC)->mE)), 0);
    func_8006C9A0(0x54, 0x74, 0xFE);
    func_8006C9BC(~var_s2 & 0xFF);
    func_80051ED8(&spB0, func_80028820(temp_s3, (s32) (((Rec_func_8005186C_spAC *) spAC)->m10)), &spB8, 0x79, 0x59, 0x99, 0x54);
    func_8006C0D8(spB0);
    var_v0 = 1;
    if (D_8008AC2A != 0) {
        var_v0 = 0;
        if (!(func_8006E530() & 0xD000)) {
            D_8008AC2A = 0;
            var_v0 = 1;
        }
    }
    if (!(var_v0 & 0xFF)) {
block_13:
        if (func_80050A0C(&spA8, &spAC, 0, 0) & 0xFF) {
            func_800551A4(&sp28);
            func_80046958();
            spB8 = 0;
            goto loop_1;
        }
        goto loop_2;
    }
    if (!(func_8000E2E0() & 0x1000)) {
        if (!(func_8000E2E0() & 0x8000)) {
            if (!(func_8000E2E0() & 0x4000)) {
                goto block_13;
            }
            func_8000D014(7, 0, 0);
            D_8008AC2A = 1;
            func_8006C2F0();
            func_800286B8();
            func_800551A4(&sp28);
            func_800526AC(&D_80089E00);
            func_80054BD8();
            return -(temp_v0 == 2);
        }
        func_8000D014(7, 0, 0);
        D_8008AC2A = 1;
        func_8006C2F0();
        func_800286B8();
        func_800551A4(&sp28);
        func_800526AC(&D_80089E00);
        func_80054BD8();
        return 0;
    }
    func_8000D014(7, 0, 0);
    D_8008AC2A = 1;
    func_8006C2F0();
    func_800286B8();
    func_800551A4(&sp28);
    func_800526AC(&D_80089E00);
    func_80054BD8();
    return 1;
}
