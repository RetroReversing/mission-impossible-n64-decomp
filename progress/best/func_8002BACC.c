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

void func_80066C80(void); /* matched callee */
void func_80068358(void *, s32, s32, s32); /* matched callee */
void guScaleF(void *, f32, f32, f32); /* matched callee */
M2C_UNK func_800635E0(s16);                         /* extern */
M2C_UNK func_80063858(s16, M2C_UNK, void **);       /* extern */
s32 **func_80066BEC(M2C_UNK);                       /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, void *);                /* extern */
M2C_UNK osWritebackDCache(void *, M2C_UNK);         /* extern */
extern M2C_UNK D_80087D58;
extern s8 D_80093AE4;
extern u8 D_80093AE5;

typedef struct {
    char pad0[0x80];
    s16 m80;
    s16 m82;
    s16 m84;
    char pad86[0x12];
    f32 m98;
    char pad9C[0x4];
    f32 mA0;
    s32 mA4;
    char padA8[0x4];
    u16 mAC;
    char padAE[0xE];
    s16 mBC;
    char padBE[0x4];
    s8 mC2;
} Rec_func_8002BACC_arg1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8002BACC_temp_s1;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8002BACC_temp_s1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8002BACC_temp_s1_3;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8002BACC_temp_v1;
typedef struct {
    s32 m0;
    void *m4;
    s32 m8;
} Rec_func_8002BACC_var_s1;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8002BACC_temp_s1_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8002BACC_temp_s1_5;
typedef struct {
    u16 m0;
    u16 m2;
} Rec_func_8002BACC_sp50;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8002BACC_temp_s1_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8002BACC_temp_s1_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8002BACC_temp_s1_8;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8002BACC_temp_s1_9;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8002BACC_temp_s1_10;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8002BACC_temp_s1_11;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8002BACC_temp_s1_12;

void func_8002BACC(void **arg0, void *arg1) {
    M2C_UNK sp10;
    void *sp50;
    f32 temp_a1;
    s32 **temp_v0_2;
    s32 temp_s4;
    s32 temp_v0_3;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;
    u16 temp_v0;
    u16 temp_v1_2;
    u32 temp_a0;
    void *temp_s1;
    void *temp_s1_10;
    void *temp_s1_11;
    void *temp_s1_12;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s1_4;
    void *temp_s1_5;
    void *temp_s1_6;
    void *temp_s1_7;
    void *temp_s1_8;
    void *temp_s1_9;
    void *temp_v1;
    void *var_s1;

    temp_s1 = *arg0;
    sp50 = NULL;
    if ((((Rec_func_8002BACC_arg1 *) arg1)->mA4) < 0x32) {
        temp_v0 = (((Rec_func_8002BACC_arg1 *) arg1)->mAC) - 0x14;
        (((Rec_func_8002BACC_arg1 *) arg1)->mAC) = temp_v0;
        if (temp_v0 & 0x8000) {
            (((Rec_func_8002BACC_arg1 *) arg1)->mC2) = 0;
            func_80066C80();
            return;
        }
    }
    temp_v0_2 = func_80066BEC(0x83);
    temp_s4 = **temp_v0_2;
    temp_v0_3 = temp_v0_2;
    temp_v0_3 -= 0x80000000;
    (((Rec_func_8002BACC_temp_s1 *) temp_s1)->m0) = 0xBC003406;
    (((Rec_func_8002BACC_temp_s1 *) temp_s1)->m4) = temp_v0_3;
    temp_a1 = (((Rec_func_8002BACC_arg1 *) arg1)->mA0);
    guScaleF(&sp10, temp_a1, temp_a1, temp_a1);
    (((Rec_func_8002BACC_arg1 *) arg1)->mA0) = (f32) ((((Rec_func_8002BACC_arg1 *) arg1)->mA0) + (((Rec_func_8002BACC_arg1 *) arg1)->m98));
    func_80068358(&sp10, M2C_BITWISE(s32, (f32) (((Rec_func_8002BACC_arg1 *) arg1)->m80)), M2C_BITWISE(s32, (f32) (((Rec_func_8002BACC_arg1 *) arg1)->m82)), M2C_BITWISE(s32, (f32) (((Rec_func_8002BACC_arg1 *) arg1)->m84)));
    guMtxF2L(&sp10, arg1 + (D_80093AE5 << 6));
    temp_s1_2 = temp_s1 + 8;
    osWritebackDCache(arg1 + (D_80093AE5 << 6), 0x40);
    temp_s1_3 = temp_s1_2 + 8;
    (((Rec_func_8002BACC_temp_s1 *) temp_s1)->m8) = 0x01040040;
    (((Rec_func_8002BACC_temp_s1_2 *) temp_s1_2)->m4) = (s32) ((arg1 + (D_80093AE5 << 6)) - 0x80000000);
    (((Rec_func_8002BACC_temp_s1_2 *) temp_s1_2)->m8) = 0xB6000000;
    (((Rec_func_8002BACC_temp_s1_3 *) temp_s1_3)->m4) = 0x3000;
    var_s1 = temp_s1_3 + 8;
    func_800635E0((((Rec_func_8002BACC_arg1 *) arg1)->mBC));
    func_80063858((((Rec_func_8002BACC_arg1 *) arg1)->mBC), 0, &sp50);
    temp_v1 = var_s1;
    if (D_80093AE4 != 2) {
        var_s1 += 8;
        (((Rec_func_8002BACC_temp_v1 *) temp_v1)->m0) = 0x06000000;
        (((Rec_func_8002BACC_temp_v1 *) temp_v1)->m4) = &D_80087D58;
        D_80093AE4 = 2;
    }
    temp_s1_4 = var_s1 + 8;
    temp_s1_5 = temp_s1_4 + 8;
    temp_s1_6 = temp_s1_5 + 8;
    (((Rec_func_8002BACC_var_s1 *) var_s1)->m0) = 0xFD180000;
    (((Rec_func_8002BACC_var_s1 *) var_s1)->m4) = (void *) (sp50 + 8);
    (((Rec_func_8002BACC_var_s1 *) var_s1)->m8) = 0xF5180000;
    (((Rec_func_8002BACC_temp_s1_4 *) temp_s1_4)->m4) = 0x07014050;
    (((Rec_func_8002BACC_temp_s1_4 *) temp_s1_4)->m8) = 0xE6000000;
    (((Rec_func_8002BACC_temp_s1_5 *) temp_s1_5)->m4) = 0;
    (((Rec_func_8002BACC_temp_s1_5 *) temp_s1_5)->m8) = 0xF3000000;
    temp_v1_2 = (((Rec_func_8002BACC_sp50 *) sp50)->m0);
    temp_s1_7 = temp_s1_6 + 8;
    temp_a0 = temp_v1_2 >> 1;
    var_a1 = 0x800;
    if ((s32) temp_a0 > 0) {
        var_a1 = temp_a0 + 0x7FF;
    }
    var_v1 = (temp_v1_2 * (((Rec_func_8002BACC_sp50 *) sp50)->m2)) - 1;
    if (var_v1 >= 0x800) {
        var_v1 = 0x7FF;
    }
    if ((s32) temp_a0 > 0) {
        var_v0 = (var_a1 / (s32) temp_a0) & 0xFFF;
    } else {
        var_v0 = var_a1 & 0xFFF;
    }
    temp_s1_8 = temp_s1_7 + 8;
    temp_s1_9 = temp_s1_8 + 8;
    temp_s1_10 = temp_s1_9 + 8;
    temp_s1_11 = temp_s1_10 + 8;
    (((Rec_func_8002BACC_temp_s1_6 *) temp_s1_6)->m4) = (s32) (((var_v1 & 0xFFF) << 0xC) | 0x07000000 | var_v0);
    (((Rec_func_8002BACC_temp_s1_6 *) temp_s1_6)->m8) = 0xE7000000;
    (((Rec_func_8002BACC_temp_s1_7 *) temp_s1_7)->m4) = 0;
    temp_s1_12 = temp_s1_11 + 8;
    (((Rec_func_8002BACC_temp_s1_8 *) temp_s1_8)->m4) = 0x14050;
    (((Rec_func_8002BACC_temp_s1_7 *) temp_s1_7)->m8) = (s32) (((((s32) (((((Rec_func_8002BACC_sp50 *) sp50)->m0) * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5180000);
    (((Rec_func_8002BACC_temp_s1_8 *) temp_s1_8)->m8) = 0xF2000000;
    (((Rec_func_8002BACC_temp_s1_9 *) temp_s1_9)->m4) = (s32) ((((((((Rec_func_8002BACC_sp50 *) sp50)->m0) - 1) * 4) & 0xFFF) << 0xC) | ((((((Rec_func_8002BACC_sp50 *) sp50)->m2) - 1) * 4) & 0xFFF));
    (((Rec_func_8002BACC_temp_s1_9 *) temp_s1_9)->m8) = 0x06000000;
    (((Rec_func_8002BACC_temp_s1_10 *) temp_s1_10)->m4) = temp_s4;
    (((Rec_func_8002BACC_temp_s1_10 *) temp_s1_10)->m8) = 0xBD000000;
    (((Rec_func_8002BACC_temp_s1_11 *) temp_s1_11)->m4) = 0;
    (((Rec_func_8002BACC_temp_s1_11 *) temp_s1_11)->m8) = 0xB6000000;
    (((Rec_func_8002BACC_temp_s1_12 *) temp_s1_12)->m4) = 0x60000;
    *arg0 = temp_s1_12 + 8;
}
