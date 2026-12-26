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

f32 func_8000EC98(void); /* matched callee */
void func_80063928(s16, u16 *, u16 *); /* matched callee */
void func_80068358(void *, s32, s32, s32); /* matched callee */
u16 func_800635E0(s16);                             /* extern */
M2C_UNK func_80063764(s16);                         /* extern */
M2C_UNK func_80063858(s16, s32, void **);           /* extern */
M2C_UNK func_800638C8(s16, s32 *);                  /* extern */
s32 func_8006395C();     /* extern */
M2C_UNK func_80067D7C(M2C_UNK *, f32);              /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, void *);                /* extern */
M2C_UNK osWritebackDCache(); /* extern */
extern u8 D_80093AE6;
extern s32 D_80093BE8;
extern s32 D_80093BF0;
extern u16 D_800B994C;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
    M2C_UNK32 m8;
} Rec_func_80031B48_temp_s1_8;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_var_a1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_var_a2;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_80031B48_temp_s1_9;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_80031B48_temp_s1_10;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_11;
typedef struct {
    char pad0[0x4];
    s32 m4;
    M2C_UNK32 m8;
} Rec_func_80031B48_temp_s1_12;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_13;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_var_a3;
typedef struct {
    char pad0[0x8];
    M2C_UNK32 m8;
} Rec_func_80031B48_temp_s1_14;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_15;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_16;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80031B48_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80031B48_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80031B48_temp_t0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80031B48_temp_a2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80031B48_temp_t1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80031B48_temp_a3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80031B48_temp_t2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80031B48_var_s1;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    u16 m6;
} Rec_func_80031B48_sp68;
typedef struct {
    s16 m0;
    u16 m2;
    s16 m4;
    s16 m6;
    s16 m8;
    s16 mA;
    char padC[0x4];
    s16 m10;
    u16 m12;
    u16 m14;
    s16 m16;
    s16 m18;
    s16 m1A;
    char pad1C[0x4];
    u16 m20;
    u16 m22;
    s16 m24;
    s16 m26;
    s16 m28;
    s16 m2A;
    char pad2C[0x4];
    u16 m30;
    u16 m32;
    s16 m34;
    s16 m36;
    s16 m38;
    s16 m3A;
} Rec_func_80031B48_temp_s2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_23;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_24;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_26;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_27;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_29;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_30;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_32;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_33;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_var_a1_2;
typedef struct {
    s16 m0;
    u16 m2;
    s16 m4;
    s16 m6;
    s16 m8;
    s16 mA;
    char padC[0x4];
    s16 m10;
    u16 m12;
    u16 m14;
    s16 m16;
    s16 m18;
    s16 m1A;
    char pad1C[0x4];
    u16 m20;
    u16 m22;
    s16 m24;
    s16 m26;
    s16 m28;
    s16 m2A;
    char pad2C[0x4];
    u16 m30;
    u16 m32;
    s16 m34;
    s16 m36;
    s16 m38;
    s16 m3A;
} Rec_func_80031B48_temp_s2_2;
typedef struct {
    s32 m0;
    void *m4;
    s32 m8;
} Rec_func_80031B48_var_s1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_35;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_36;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_37;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_38;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_40;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_41;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_42;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_43;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_45;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_46;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_47;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_48;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_50;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_51;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_52;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_53;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_var_a2_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80031B48_var_s1_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_55;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_80031B48_temp_s1_56;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80031B48_temp_s1_57;

void func_80031B48(void **arg0, void *arg1) {
    u16 sp10;
    u16 sp12;
    u16 sp14;
    u16 sp18;
    u16 sp1A;
    u16 sp1C;
    M2C_UNK sp20;
    u16 sp60;
    u16 sp62;
    s32 sp64;
    void *sp68;
    void **sp74;
    void *sp7C;
    u16 sp86;
    s16 temp_v0_4;
    s16 temp_v0_7;
    s32 *temp_s1_39;
    s32 *temp_s1_44;
    s32 *temp_s1_49;
    s32 *temp_s1_54;
    s32 *var_a2_3;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_8;
    s32 temp_a1_9;
    s32 temp_fv0;
    s32 temp_fv0_2;
    s32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_fv1_3;
    s32 temp_fv1_4;
    s32 temp_fv1_5;
    s32 temp_fv1_6;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_a1_10;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a1_5;
    s32 var_a1_6;
    s32 var_a1_7;
    s32 var_a1_8;
    s32 var_a1_9;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_17;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_11;
    s32 var_v1_12;
    s32 var_v1_13;
    s32 var_v1_14;
    s32 var_v1_15;
    s32 var_v1_16;
    s32 var_v1_17;
    s32 var_v1_18;
    s32 var_v1_19;
    s32 var_v1_20;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    u16 temp_a0_10;
    u16 temp_a0_11;
    u16 temp_a0_3;
    u16 temp_a0_4;
    u16 temp_a0_5;
    u16 temp_a0_6;
    u16 temp_a1_7;
    u16 temp_v0;
    u16 temp_v0_8;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 var_a2_2;
    u16 var_a2_4;
    u16 var_v0_11;
    u16 var_v0_16;
    u16 var_v0_3;
    u16 var_v0_8;
    u32 temp_a0_7;
    u32 temp_a0_8;
    u32 temp_a0_9;
    u32 temp_a1_4;
    u32 temp_a1_5;
    u32 temp_a1_6;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_a2;
    void *temp_a3;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_16;
    void *temp_s0_17;
    void *temp_s0_18;
    void *temp_s0_19;
    void *temp_s0_20;
    void *temp_s0_21;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_s1;
    void *temp_s1_10;
    void *temp_s1_11;
    void *temp_s1_12;
    void *temp_s1_13;
    void *temp_s1_14;
    void *temp_s1_15;
    void *temp_s1_16;
    void *temp_s1_17;
    void *temp_s1_18;
    void *temp_s1_19;
    void *temp_s1_20;
    void *temp_s1_21;
    void *temp_s1_22;
    void *temp_s1_23;
    void *temp_s1_24;
    void *temp_s1_25;
    void *temp_s1_26;
    void *temp_s1_27;
    void *temp_s1_28;
    void *temp_s1_29;
    void *temp_s1_2;
    void *temp_s1_30;
    void *temp_s1_31;
    void *temp_s1_32;
    void *temp_s1_33;
    void *temp_s1_34;
    void *temp_s1_35;
    void *temp_s1_36;
    void *temp_s1_37;
    void *temp_s1_38;
    void *temp_s1_3;
    void *temp_s1_40;
    void *temp_s1_41;
    void *temp_s1_42;
    void *temp_s1_43;
    void *temp_s1_45;
    void *temp_s1_46;
    void *temp_s1_47;
    void *temp_s1_48;
    void *temp_s1_4;
    void *temp_s1_50;
    void *temp_s1_51;
    void *temp_s1_52;
    void *temp_s1_53;
    void *temp_s1_55;
    void *temp_s1_56;
    void *temp_s1_57;
    void *temp_s1_5;
    void *temp_s1_6;
    void *temp_s1_7;
    void *temp_s1_8;
    void *temp_s1_9;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_t0;
    void *temp_t1;
    void *temp_t2;
    void *var_a1;
    void *var_a1_2;
    void *var_a2;
    void *var_a3;
    void *var_s0;
    void *var_s0_2;
    void *var_s1;
    void *var_s1_2;
    void *var_s1_3;
    void *var_s1_4;

    sp74 = arg0;
    sp68 = NULL;
    sp64 = 0;
    sp60 = 0;
    sp62 = 0;
    temp_s1 = *sp74;
    sp7C = D_80093BE8 + (D_80093BF0 * 0x10);
    sp86 = func_800635E0(M2C_FIELD(arg1, s16 *, 0xA6));
    func_80063764(M2C_FIELD(arg1, s16 *, 0xA6));
    func_80063928(M2C_FIELD(arg1, s16 *, 0xA6), &sp60, &sp62);
    temp_s1_2 = temp_s1 + 8;
    temp_s1_3 = temp_s1_2 + 8;
    temp_s1_4 = temp_s1_3 + 8;
    temp_s1_5 = temp_s1_4 + 8;
    temp_s1_6 = temp_s1_5 + 8;
    temp_s1_7 = temp_s1_6 + 8;
    temp_s1_8 = temp_s1_7 + 8;
    (((Rec_func_80031B48_temp_s1 *) temp_s1)->m0) = 0xBC003806;
    (((Rec_func_80031B48_temp_s1 *) temp_s1)->m4) = (s32) D_80093BE8;
    (((Rec_func_80031B48_temp_s1 *) temp_s1)->m8) = 0xBA001402;
    (((Rec_func_80031B48_temp_s1_2 *) temp_s1_2)->m4) = 0;
    (((Rec_func_80031B48_temp_s1_3 *) temp_s1_3)->m4) = 0x80000;
    (((Rec_func_80031B48_temp_s1_2 *) temp_s1_2)->m8) = 0xBA001301;
    (((Rec_func_80031B48_temp_s1_4 *) temp_s1_4)->m4) = 0x3000;
    (((Rec_func_80031B48_temp_s1_3 *) temp_s1_3)->m8) = 0xBA000C02;
    (((Rec_func_80031B48_temp_s1_4 *) temp_s1_4)->m8) = 0xB6000000;
    (((Rec_func_80031B48_temp_s1_5 *) temp_s1_5)->m4) = 0x23000;
    (((Rec_func_80031B48_temp_s1_5 *) temp_s1_5)->m8) = 0xB7000000;
    (((Rec_func_80031B48_temp_s1_6 *) temp_s1_6)->m4) = 0x205;
    (((Rec_func_80031B48_temp_s1_7 *) temp_s1_7)->m4) = -1;
    (((Rec_func_80031B48_temp_s1_6 *) temp_s1_6)->m8) = 0xBB000001;
    (((Rec_func_80031B48_temp_s1_7 *) temp_s1_7)->m8) = 0xE7000000;
    (((Rec_func_80031B48_temp_s1_8 *) temp_s1_8)->m4) = 0;
    temp_s1_9 = temp_s1_8 + 8;
    var_a1 = temp_s1_9;
    if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6), temp_s1_4, temp_s1_7, temp_s1_3) & 8) {
        temp_s1_10 = temp_s1_9 + 8;
        var_a2 = temp_s1_10;
        temp_s1_11 = temp_s1_10 + 8;
        var_a3 = (void *)0xBA000402;
        (((Rec_func_80031B48_temp_s1_8 *) temp_s1_8)->m8) = 0xFA000000;
        (((Rec_func_80031B48_var_a1 *) var_a1)->m4) = (s32) ((M2C_FIELD(arg1, u8 *, 6) << 0x18) | (M2C_FIELD(arg1, u8 *, 7) << 0x10) | (M2C_FIELD(arg1, u8 *, 8) << 8));
        (((Rec_func_80031B48_var_a2 *) var_a2)->m4) = 0x20;
        (((Rec_func_80031B48_temp_s1_9 *) temp_s1_9)->m8) = 0xBA000402;
        (((Rec_func_80031B48_temp_s1_10 *) temp_s1_10)->m8) = 0xB900031D;
        (((Rec_func_80031B48_temp_s1_11 *) temp_s1_11)->m4) = 0x5049D8;
        temp_s1_12 = temp_s1_11 + 8;
        if ((u16) M2C_FIELD(arg1, u16 *, 0xB2) < 0xFFU) {
            temp_s1_13 = temp_s1_12 + 8;
            var_a1 = (void *)0xFCFF9BFF;
            (((Rec_func_80031B48_temp_s1_11 *) temp_s1_11)->m8) = 0xFB000000;
            (((Rec_func_80031B48_temp_s1_12 *) temp_s1_12)->m4) = (s32) M2C_FIELD(arg1, u8 *, 0xAD);
            (((Rec_func_80031B48_temp_s1_12 *) temp_s1_12)->m8) = 0xFCFF9BFF;
            (((Rec_func_80031B48_temp_s1_13 *) temp_s1_13)->m4) = 0xFF35FEFF;
            temp_v0 = M2C_FIELD(arg1, u16 *, 0xAC) - 1;
            M2C_FIELD(arg1, u16 *, 0xAC) = temp_v0;
            var_s1 = temp_s1_13 + 8;
            if (temp_v0 & 0x8000) {
                M2C_FIELD(arg1, s8 *, 0xB6) = 0;
            }
        } else {
            var_s1 = temp_s1_12 + 8;
            (((Rec_func_80031B48_temp_s1_11 *) temp_s1_11)->m8) = 0xFCFFFFFF;
            (((Rec_func_80031B48_temp_s1_12 *) temp_s1_12)->m4) = 0xFFFDF2F9;
        }
    } else {
        var_a2 = temp_s1_9;
        if ((s16) M2C_FIELD(arg1, u16 *, 0xAC) < 0xFF) {
            temp_s1_14 = temp_s1_9 + 8;
            var_a3 = temp_s1_14;
            temp_s1_15 = temp_s1_14 + 8;
            var_s1 = temp_s1_15 + 8;
            var_a1 = (void *)0xB900031D;
            (((Rec_func_80031B48_temp_s1_8 *) temp_s1_8)->m8) = 0xFB000000;
            (((Rec_func_80031B48_var_a2 *) var_a2)->m4) = (s32) M2C_FIELD(arg1, u8 *, 0xAD);
            (((Rec_func_80031B48_temp_s1_9 *) temp_s1_9)->m8) = 0xFCFFD3FF;
            (((Rec_func_80031B48_var_a3 *) var_a3)->m4) = 0xFFA4FE7F;
            (((Rec_func_80031B48_temp_s1_14 *) temp_s1_14)->m8) = 0xB900031D;
            (((Rec_func_80031B48_temp_s1_15 *) temp_s1_15)->m4) = 0x4049D8;
        } else {
            var_a1 = temp_s1_9;
            temp_s1_16 = temp_s1_9 + 8;
            var_a3 = (void *)0xB900031D;
            var_a2 = (void *)0x553078;
            var_s1 = temp_s1_16 + 8;
            (((Rec_func_80031B48_temp_s1_8 *) temp_s1_8)->m8) = 0xB900031D;
            (((Rec_func_80031B48_var_a1 *) var_a1)->m4) = 0x553078;
            (((Rec_func_80031B48_temp_s1_9 *) temp_s1_9)->m8) = 0xFCFFFFFF;
            (((Rec_func_80031B48_temp_s1_16 *) temp_s1_16)->m4) = 0xFFFCF279;
        }
    }
    if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6), var_a1, var_a2, var_a3) & 0x10) {
        func_800638C8(M2C_FIELD(arg1, s16 *, 0xA6), &sp64);
        temp_a0 = var_s1;
        temp_s1_17 = var_s1 + 8;
        temp_a1 = temp_s1_17;
        temp_s1_18 = temp_s1_17 + 8;
        temp_t0 = temp_s1_18;
        temp_s1_19 = temp_s1_18 + 8;
        temp_a2 = temp_s1_19;
        temp_s1_20 = temp_s1_19 + 8;
        temp_t1 = temp_s1_20;
        temp_s1_21 = temp_s1_20 + 8;
        temp_a3 = temp_s1_21;
        temp_s1_22 = temp_s1_21 + 8;
        temp_t2 = temp_s1_22;
        var_s1 = temp_s1_22 + 8;
        (((Rec_func_80031B48_temp_a0 *) temp_a0)->m0) = 0xFD100000;
        (((Rec_func_80031B48_temp_a0 *) temp_a0)->m4) = (s32) (sp64 + 8);
        (((Rec_func_80031B48_temp_a1 *) temp_a1)->m0) = 0xE8000000;
        (((Rec_func_80031B48_temp_a1 *) temp_a1)->m4) = 0;
        (((Rec_func_80031B48_temp_t0 *) temp_t0)->m4) = 0x07000000;
        (((Rec_func_80031B48_temp_t0 *) temp_t0)->m0) = 0xF5000100;
        (((Rec_func_80031B48_temp_a2 *) temp_a2)->m0) = 0xE6000000;
        (((Rec_func_80031B48_temp_a2 *) temp_a2)->m4) = 0;
        (((Rec_func_80031B48_temp_t1 *) temp_t1)->m0) = 0xF0000000;
        (((Rec_func_80031B48_temp_t1 *) temp_t1)->m4) = 0x073FC000;
        (((Rec_func_80031B48_temp_a3 *) temp_a3)->m0) = 0xE7000000;
        (((Rec_func_80031B48_temp_a3 *) temp_a3)->m4) = 0;
        (((Rec_func_80031B48_temp_t2 *) temp_t2)->m0) = 0xBA000E02;
        (((Rec_func_80031B48_temp_t2 *) temp_t2)->m4) = 0x8000;
    }
    var_s5 = 0;
    func_80067D7C(&sp20, func_8000EC98() - 180.0f);
    func_80068358(&sp20, M2C_BITWISE(s32, (f32) M2C_FIELD(arg1, s16 *, 0)), M2C_BITWISE(s32, (f32) M2C_FIELD(arg1, s16 *, 2)), M2C_BITWISE(s32, (f32) M2C_FIELD(arg1, s16 *, 4)));
    guMtxF2L(&sp20, arg1 + ((D_80093AE6 << 6) + 0x10));
    (((Rec_func_80031B48_var_s1 *) var_s1)->m0) = 0x01040040;
    temp_a0_2 = arg1 + ((D_80093AE6 << 6) + 0x10);
    (((Rec_func_80031B48_var_s1 *) var_s1)->m4) = (s32) (temp_a0_2 - 0x80000000);
    osWritebackDCache(temp_a0_2, 0x40);
    var_s1_2 = var_s1 + 8;
    if (sp86 != 0) {
        var_s0 = var_s1_2 - 4;
        do {
            func_80063858(M2C_FIELD(arg1, s16 *, 0xA6), var_s5 & 0xFFFF, &sp68);
            temp_fv1 = (s32) ((f32) (((s16) sp62 * 2) - (((Rec_func_80031B48_sp68 *) sp68)->m6)) * M2C_FIELD(arg1, f32 *, 0x94));
            sp1A = (u16) temp_fv1;
            temp_fv1_2 = (s32) ((f32) (s16) temp_fv1 - ((f32) (((Rec_func_80031B48_sp68 *) sp68)->m2) * M2C_FIELD(arg1, f32 *, 0x94)));
            sp12 = (u16) temp_fv1_2;
            temp_fv1_3 = (s32) ((f32) ((((Rec_func_80031B48_sp68 *) sp68)->m4) - (s16) sp60) * M2C_FIELD(arg1, f32 *, 0x94));
            sp10 = (u16) temp_fv1_3;
            temp_s2 = sp7C;
            sp1C = 0;
            sp14 = 0;
            temp_fv0 = (s32) ((f32) (s16) temp_fv1_3 + ((f32) (((Rec_func_80031B48_sp68 *) sp68)->m0) * M2C_FIELD(arg1, f32 *, 0x94)));
            sp18 = (u16) temp_fv0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m0) = (s16) temp_fv1_3;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m4) = 0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m6) = 0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m8) = 0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m2) = (u16) temp_fv1_2;
            temp_a1_2 = D_80093BF0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->mA) = (s16) (((((Rec_func_80031B48_sp68 *) sp68)->m2) - 1) << 5);
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m10) = (s16) temp_fv0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m14) = 0U;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m16) = 0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m12) = (u16) temp_fv1_2;
            D_80093BF0 = temp_a1_2 + 1;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m18) = (s16) (((((Rec_func_80031B48_sp68 *) sp68)->m0) - 1) << 5);
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m1A) = (s16) (((((Rec_func_80031B48_sp68 *) sp68)->m2) - 1) << 5);
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m20) = (u16) temp_fv0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m24) = 0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m26) = 0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m22) = (u16) temp_fv1;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m2A) = 0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m28) = (s16) (((((Rec_func_80031B48_sp68 *) sp68)->m0) - 1) << 5);
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m30) = sp10;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m34) = 0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m36) = 0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m38) = 0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m3A) = 0;
            (((Rec_func_80031B48_temp_s2 *) temp_s2)->m32) = (u16) temp_fv1;
            D_80093BF0 = temp_a1_2 + 2;
            temp_a1_3 = temp_a1_2 + 4;
            sp7C = temp_s2 + 0x40;
            D_80093BF0 = temp_a1_2 + 3;
            D_80093BF0 = temp_a1_3;
            D_800B994C = (u16) M2C_FIELD(arg1, s16 *, 0xA6);
            if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6), (void *) temp_a1_3) & 8) {
                temp_s0 = var_s0 + 8;
                temp_s1_23 = var_s1_2 + 8;
                M2C_FIELD(temp_s0, s32 *, -4) = 0xFD900000;
                M2C_FIELD(var_s0, M2C_UNK **, 8) = (void *) (sp68 + 8);
                temp_s0_2 = temp_s0 + 8;
                M2C_FIELD(temp_s0_2, s32 *, -4) = 0xF5900000;
                var_v1 = 0x07058100;
                if ((((Rec_func_80031B48_sp68 *) sp68)->m2) == 0x20) {
                    var_v1 = 0x07054100;
                }
                var_v0 = var_v1 | 0x60;
                if ((((Rec_func_80031B48_sp68 *) sp68)->m0) == 0x20) {
                    var_v0 = var_v1 | 0x50;
                }
                temp_s0_3 = temp_s0_2 + 8;
                temp_s1_24 = temp_s1_23 + 8 + 8;
                (((Rec_func_80031B48_temp_s1_23 *) temp_s1_23)->m4) = var_v0;
                M2C_FIELD(temp_s0_3, s32 *, -4) = 0xE6000000;
                M2C_FIELD(temp_s0_2, s32 *, 8) = 0;
                temp_s0_4 = temp_s0_3 + 8;
                M2C_FIELD(temp_s0_4, s32 *, -4) = 0xF3000000;
                temp_a0_3 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
                temp_a1_4 = temp_a0_3 >> 3;
                var_v1_2 = 0x800;
                if (temp_a1_4 != 0) {
                    var_v1_2 = temp_a1_4 + 0x7FF;
                }
                var_a0 = ((s32) ((temp_a0_3 * (((Rec_func_80031B48_sp68 *) sp68)->m2)) + 1) >> 1) - 1;
                if (var_a0 >= 0x800) {
                    var_a0 = 0x7FF;
                }
                if (temp_a1_4 != 0) {
                    var_v0_2 = (var_v1_2 / (s32) temp_a1_4) & 0xFFF;
                } else {
                    var_v0_2 = var_v1_2 & 0xFFF;
                }
                temp_s0_5 = temp_s0_4 + 8;
                temp_s1_25 = temp_s1_24 + 8 + 8;
                (((Rec_func_80031B48_temp_s1_24 *) temp_s1_24)->m4) = (s32) (((var_a0 & 0xFFF) << 0xC) | 0x07000000 | var_v0_2);
                M2C_FIELD(temp_s0_5, s32 *, -4) = 0xE7000000;
                M2C_FIELD(temp_s0_4, s32 *, 8) = 0;
                var_s0_2 = temp_s0_5 + 8;
                var_a1_2 = temp_s1_25;
                var_v0_3 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
                var_s1_3 = temp_s1_25 + 8;
                var_v1_3 = 0xF5880000;
                goto block_25;
            }
            if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 2) {
                temp_s0_6 = var_s0 + 8;
                temp_s1_26 = var_s1_2 + 8;
                M2C_FIELD(temp_s0_6, s32 *, -4) = 0xFD180000;
                M2C_FIELD(var_s0, M2C_UNK **, 8) = (void *) (sp68 + 8);
                temp_s0_7 = temp_s0_6 + 8;
                M2C_FIELD(temp_s0_7, s32 *, -4) = 0xF5180000;
                var_v1_4 = 0x07058100;
                if ((((Rec_func_80031B48_sp68 *) sp68)->m2) == 0x20) {
                    var_v1_4 = 0x07054100;
                }
                var_v0_4 = var_v1_4 | 0x60;
                if ((((Rec_func_80031B48_sp68 *) sp68)->m0) == 0x20) {
                    var_v0_4 = var_v1_4 | 0x50;
                }
                temp_s0_8 = temp_s0_7 + 8;
                temp_s1_27 = temp_s1_26 + 8 + 8;
                (((Rec_func_80031B48_temp_s1_26 *) temp_s1_26)->m4) = var_v0_4;
                M2C_FIELD(temp_s0_8, s32 *, -4) = 0xE6000000;
                M2C_FIELD(temp_s0_7, s32 *, 8) = 0;
                temp_s0_9 = temp_s0_8 + 8;
                M2C_FIELD(temp_s0_9, s32 *, -4) = 0xF3000000;
                temp_a0_4 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
                temp_a1_5 = temp_a0_4 >> 1;
                var_v1_5 = 0x800;
                if ((s32) temp_a1_5 > 0) {
                    var_v1_5 = temp_a1_5 + 0x7FF;
                }
                var_a0_2 = (temp_a0_4 * (((Rec_func_80031B48_sp68 *) sp68)->m2)) - 1;
                if (var_a0_2 >= 0x800) {
                    var_a0_2 = 0x7FF;
                }
                if ((s32) temp_a1_5 > 0) {
                    var_v0_5 = (var_v1_5 / (s32) temp_a1_5) & 0xFFF;
                } else {
                    var_v0_5 = var_v1_5 & 0xFFF;
                }
                temp_s0_10 = temp_s0_9 + 8;
                temp_s1_28 = temp_s1_27 + 8 + 8;
                (((Rec_func_80031B48_temp_s1_27 *) temp_s1_27)->m4) = (s32) (((var_a0_2 & 0xFFF) << 0xC) | 0x07000000 | var_v0_5);
                M2C_FIELD(temp_s0_10, s32 *, -4) = 0xE7000000;
                M2C_FIELD(temp_s0_9, s32 *, 8) = 0;
                var_s0_2 = temp_s0_10 + 8;
                var_a1_2 = temp_s1_28;
                var_s1_3 = temp_s1_28 + 8;
                var_v1_3 = 0xF5180000;
                var_v0_3 = (((Rec_func_80031B48_sp68 *) sp68)->m0) * 2;
                goto block_25;
            }
            if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 0x10) {
                temp_s0_11 = var_s0 + 8;
                temp_s1_29 = var_s1_2 + 8;
                M2C_FIELD(temp_s0_11, s32 *, -4) = 0xFD500000;
                M2C_FIELD(var_s0, M2C_UNK **, 8) = (void *) (sp68 + 8);
                temp_s0_12 = temp_s0_11 + 8;
                M2C_FIELD(temp_s0_12, s32 *, -4) = 0xF5500000;
                var_v1_6 = 0x07058100;
                if ((((Rec_func_80031B48_sp68 *) sp68)->m2) == 0x20) {
                    var_v1_6 = 0x07054100;
                }
                var_v0_6 = var_v1_6 | 0x60;
                if ((((Rec_func_80031B48_sp68 *) sp68)->m0) == 0x20) {
                    var_v0_6 = var_v1_6 | 0x50;
                }
                temp_s0_13 = temp_s0_12 + 8;
                temp_s1_30 = temp_s1_29 + 8 + 8;
                (((Rec_func_80031B48_temp_s1_29 *) temp_s1_29)->m4) = var_v0_6;
                M2C_FIELD(temp_s0_13, s32 *, -4) = 0xE6000000;
                M2C_FIELD(temp_s0_12, s32 *, 8) = 0;
                temp_s0_14 = temp_s0_13 + 8;
                M2C_FIELD(temp_s0_14, s32 *, -4) = 0xF3000000;
                temp_a0_5 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
                temp_a1_6 = temp_a0_5 >> 3;
                var_v1_7 = 0x800;
                if (temp_a1_6 != 0) {
                    var_v1_7 = temp_a1_6 + 0x7FF;
                }
                var_a0_3 = ((s32) ((temp_a0_5 * (((Rec_func_80031B48_sp68 *) sp68)->m2)) + 1) >> 1) - 1;
                if (var_a0_3 >= 0x800) {
                    var_a0_3 = 0x7FF;
                }
                if (temp_a1_6 != 0) {
                    var_v0_7 = (var_v1_7 / (s32) temp_a1_6) & 0xFFF;
                } else {
                    var_v0_7 = var_v1_7 & 0xFFF;
                }
                temp_s0_15 = temp_s0_14 + 8;
                temp_s1_31 = temp_s1_30 + 8 + 8;
                (((Rec_func_80031B48_temp_s1_30 *) temp_s1_30)->m4) = (s32) (((var_a0_3 & 0xFFF) << 0xC) | 0x07000000 | var_v0_7);
                M2C_FIELD(temp_s0_15, s32 *, -4) = 0xE7000000;
                M2C_FIELD(temp_s0_14, s32 *, 8) = 0;
                var_s0_2 = temp_s0_15 + 8;
                var_a1_2 = temp_s1_31;
                var_v0_3 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
                var_s1_3 = temp_s1_31 + 8;
                var_v1_3 = 0xF5480000;
block_25:
                M2C_FIELD(var_s0_2, s32 *, -4) = (s32) (((((s32) (var_v0_3 + 7) >> 3) & 0x1FF) << 9) | var_v1_3);
                var_v1_8 = 0x58100;
                if ((((Rec_func_80031B48_sp68 *) sp68)->m2) == 0x20) {
                    var_v1_8 = 0x54100;
                }
                if ((((Rec_func_80031B48_sp68 *) sp68)->m0) != 0x20) {
                    var_v1_9 = var_v1_8 | 0x60;
                } else {
                    goto block_79;
                }
                goto block_80;
            }
            if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 4) {
                temp_s0_16 = var_s0 + 8;
                temp_s1_32 = var_s1_2 + 8;
                M2C_FIELD(temp_s0_16, s32 *, -4) = 0xFD100000;
                M2C_FIELD(var_s0, M2C_UNK **, 8) = (void *) (sp68 + 8);
                temp_s0_17 = temp_s0_16 + 8;
                M2C_FIELD(temp_s0_17, s32 *, -4) = 0xF5100000;
                var_v1_10 = 0x07058100;
                if ((((Rec_func_80031B48_sp68 *) sp68)->m2) == 0x20) {
                    var_v1_10 = 0x07054100;
                }
                if ((((Rec_func_80031B48_sp68 *) sp68)->m0) != 0x20) {
                    var_v1_11 = var_v1_10 | 0x60;
                } else {
                    var_v1_11 = var_v1_10 | 0x50;
                }
                temp_s0_18 = temp_s0_17 + 8;
                temp_s1_33 = temp_s1_32 + 8 + 8;
                (((Rec_func_80031B48_temp_s1_32 *) temp_s1_32)->m4) = var_v1_11;
                M2C_FIELD(temp_s0_18, s32 *, -4) = 0xE6000000;
                M2C_FIELD(temp_s0_17, s32 *, 8) = 0;
                temp_s0_19 = temp_s0_18 + 8;
                M2C_FIELD(temp_s0_19, s32 *, -4) = 0xF3000000;
                temp_a0_6 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
                var_v0_8 = temp_a0_6;
                if ((s32) temp_a0_6 < 0) {
                    var_v0_8 = temp_a0_6 + 3;
                }
                temp_v0_2 = (s32) var_v0_8 >> 2;
                var_v1_12 = 0x800;
                if (temp_v0_2 > 0) {
                    var_v1_12 = temp_v0_2 + 0x7FF;
                }
                temp_a1_7 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
                var_a0_4 = (temp_a1_7 * (((Rec_func_80031B48_sp68 *) sp68)->m2)) - 1;
                if (var_a0_4 >= 0x800) {
                    var_a0_4 = 0x7FF;
                }
                var_a2_2 = temp_a1_7;
                if ((s32) temp_a1_7 < 0) {
                    var_a2_2 = temp_a1_7 + 3;
                }
                temp_v0_3 = (s32) var_a2_2 >> 2;
                if (temp_v0_3 <= 0) {
                    var_v0_9 = var_v1_12 & 0xFFF;
                } else {
                    var_v0_9 = (var_v1_12 / temp_v0_3) & 0xFFF;
                }
                temp_s0_20 = temp_s0_19 + 8;
                temp_s1_34 = temp_s1_33 + 8 + 8;
                (((Rec_func_80031B48_temp_s1_33 *) temp_s1_33)->m4) = (s32) (((var_a0_4 & 0xFFF) << 0xC) | 0x07000000 | var_v0_9);
                M2C_FIELD(temp_s0_20, s32 *, -4) = 0xE7000000;
                M2C_FIELD(temp_s0_19, s32 *, 8) = 0;
                var_s0_2 = temp_s0_20 + 8;
                var_a1_2 = temp_s1_34;
                var_s1_3 = temp_s1_34 + 8;
                M2C_FIELD(var_s0_2, s32 *, -4) = (s32) (((((s32) (((((Rec_func_80031B48_sp68 *) sp68)->m0) * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000);
                var_v1_8 = 0x58100;
                if ((((Rec_func_80031B48_sp68 *) sp68)->m2) == 0x20) {
                    var_v1_8 = 0x54100;
                }
                if ((((Rec_func_80031B48_sp68 *) sp68)->m0) != 0x20) {
                    var_v1_9 = var_v1_8 | 0x60;
                } else {
block_79:
                    var_v1_9 = var_v1_8 | 0x50;
                }
block_80:
                var_s0 = var_s0_2 + 8;
                (((Rec_func_80031B48_var_a1_2 *) var_a1_2)->m4) = var_v1_9;
                M2C_FIELD(var_s0, s32 *, -4) = 0xF2000000;
                var_s1_2 = var_s1_3 + 8;
                M2C_FIELD(var_s0_2, s32 *, 8) = (s32) ((((((((Rec_func_80031B48_sp68 *) sp68)->m0) - 1) * 4) & 0xFFF) << 0xC) | ((((((Rec_func_80031B48_sp68 *) sp68)->m2) - 1) * 4) & 0xFFF));
            }
            temp_s0_21 = var_s0 + 8;
            M2C_FIELD(temp_s0_21, s32 *, -4) = 0x0400103F;
            M2C_FIELD(var_s0, M2C_UNK **, 8) = temp_s2;
            var_s0 = temp_s0_21 + 8;
            M2C_FIELD(var_s0, s32 *, -4) = 0xB1000204;
            M2C_FIELD(temp_s0_21, s32 *, 8) = 0x406;
            var_s5 += 1;
            var_s1_2 += 0x10;
        } while ((u32) (var_s5 & 0xFFFF) < sp86);
    }
    temp_v0_4 = (u16) M2C_FIELD(arg1, s16 *, 0xA6) + 1;
    M2C_FIELD(arg1, s16 *, 0xA6) = temp_v0_4;
    func_800635E0(temp_v0_4);
    func_80063764(M2C_FIELD(arg1, s16 *, 0xA6));
    func_80063928(M2C_FIELD(arg1, s16 *, 0xA6), &sp60, &sp62);
    func_80063858(M2C_FIELD(arg1, s16 *, 0xA6), 0, &sp68);
    temp_fv1_4 = (s32) ((f32) ((s16) sp62 - (((Rec_func_80031B48_sp68 *) sp68)->m6)) * M2C_FIELD(arg1, f32 *, 0x94));
    sp14 = (u16) temp_fv1_4;
    temp_fv1_5 = (s32) ((f32) (s16) temp_fv1_4 - ((f32) (((Rec_func_80031B48_sp68 *) sp68)->m2) * M2C_FIELD(arg1, f32 *, 0x94)));
    sp1C = (u16) temp_fv1_5;
    temp_fv1_6 = (s32) ((f32) ((((Rec_func_80031B48_sp68 *) sp68)->m4) - (s16) sp60) * M2C_FIELD(arg1, f32 *, 0x94));
    sp10 = (u16) temp_fv1_6;
    temp_s2_2 = sp7C;
    sp1A = 0;
    sp12 = 0;
    temp_fv0_2 = (s32) ((f32) (s16) temp_fv1_6 + ((f32) (((Rec_func_80031B48_sp68 *) sp68)->m0) * M2C_FIELD(arg1, f32 *, 0x94)));
    sp18 = (u16) temp_fv0_2;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m0) = (s16) temp_fv1_6;
    temp_a1_8 = D_80093BF0;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m2) = sp12;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m6) = 0;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m8) = 0;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->mA) = 0;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m4) = (s16) temp_fv1_4;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m10) = (s16) temp_fv0_2;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m12) = sp12;
    D_80093BF0 = temp_a1_8 + 1;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m14) = sp14;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m16) = 0;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m1A) = 0;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m18) = (s16) (((((Rec_func_80031B48_sp68 *) sp68)->m0) - 1) << 5);
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m20) = sp10;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m22) = sp1A;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m26) = 0;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m28) = 0;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m24) = (s16) temp_fv1_5;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m2A) = (s16) (((((Rec_func_80031B48_sp68 *) sp68)->m2) - 1) << 5);
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m30) = (u16) temp_fv0_2;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m32) = sp1A;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m36) = 0;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m34) = (s16) temp_fv1_5;
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m38) = (s16) (((((Rec_func_80031B48_sp68 *) sp68)->m0) - 1) << 5);
    (((Rec_func_80031B48_temp_s2_2 *) temp_s2_2)->m3A) = (s16) (((((Rec_func_80031B48_sp68 *) sp68)->m2) - 1) << 5);
    D_80093BF0 = temp_a1_8 + 2;
    temp_a1_9 = temp_a1_8 + 4;
    sp7C = temp_s2_2 + 0x40;
    D_80093BF0 = temp_a1_8 + 3;
    D_80093BF0 = temp_a1_9;
    if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6), (void *) temp_a1_9) & 8) {
        temp_s1_35 = var_s1_2 + 8;
        temp_s1_36 = temp_s1_35 + 8;
        (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m0) = 0xFD900000;
        (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m4) = (void *) (sp68 + 8);
        (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m8) = 0xF5900000;
        var_a1_3 = 0x07058100;
        if ((((Rec_func_80031B48_sp68 *) sp68)->m2) == 0x20) {
            var_a1_3 = 0x07054100;
        }
        var_v1_13 = var_a1_3 | 0x60;
        if ((((Rec_func_80031B48_sp68 *) sp68)->m0) == 0x20) {
            var_v1_13 = var_a1_3 | 0x50;
        }
        temp_s1_37 = temp_s1_36 + 8;
        (((Rec_func_80031B48_temp_s1_35 *) temp_s1_35)->m4) = var_v1_13;
        (((Rec_func_80031B48_temp_s1_35 *) temp_s1_35)->m8) = 0xE6000000;
        (((Rec_func_80031B48_temp_s1_36 *) temp_s1_36)->m4) = 0;
        (((Rec_func_80031B48_temp_s1_36 *) temp_s1_36)->m8) = 0xF3000000;
        temp_v1 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
        temp_s1_38 = temp_s1_37 + 8;
        temp_a0_7 = temp_v1 >> 3;
        var_a1_4 = 0x800;
        if (temp_a0_7 != 0) {
            var_a1_4 = temp_a0_7 + 0x7FF;
        }
        var_v1_14 = ((s32) ((temp_v1 * (((Rec_func_80031B48_sp68 *) sp68)->m2)) + 1) >> 1) - 1;
        if (var_v1_14 >= 0x800) {
            var_v1_14 = 0x7FF;
        }
        if (temp_a0_7 != 0) {
            var_v0_10 = (var_a1_4 / (s32) temp_a0_7) & 0xFFF;
        } else {
            var_v0_10 = var_a1_4 & 0xFFF;
        }
        temp_s1_39 = temp_s1_38 + 8;
        (((Rec_func_80031B48_temp_s1_37 *) temp_s1_37)->m4) = (s32) (((var_v1_14 & 0xFFF) << 0xC) | 0x07000000 | var_v0_10);
        var_a2_3 = temp_s1_39;
        var_s1_4 = temp_s1_39 + 8;
        (((Rec_func_80031B48_temp_s1_37 *) temp_s1_37)->m8) = 0xE7000000;
        (((Rec_func_80031B48_temp_s1_38 *) temp_s1_38)->m4) = 0;
        var_v0_11 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
        var_v1_15 = 0xF5880000;
        goto block_95;
    }
    if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 2) {
        temp_s1_40 = var_s1_2 + 8;
        temp_s1_41 = temp_s1_40 + 8;
        (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m0) = 0xFD180000;
        (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m4) = (void *) (sp68 + 8);
        (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m8) = 0xF5180000;
        var_a1_5 = 0x07058100;
        if ((((Rec_func_80031B48_sp68 *) sp68)->m2) == 0x20) {
            var_a1_5 = 0x07054100;
        }
        var_v1_16 = var_a1_5 | 0x60;
        if ((((Rec_func_80031B48_sp68 *) sp68)->m0) == 0x20) {
            var_v1_16 = var_a1_5 | 0x50;
        }
        temp_s1_42 = temp_s1_41 + 8;
        (((Rec_func_80031B48_temp_s1_40 *) temp_s1_40)->m4) = var_v1_16;
        (((Rec_func_80031B48_temp_s1_40 *) temp_s1_40)->m8) = 0xE6000000;
        (((Rec_func_80031B48_temp_s1_41 *) temp_s1_41)->m4) = 0;
        (((Rec_func_80031B48_temp_s1_41 *) temp_s1_41)->m8) = 0xF3000000;
        temp_v1_2 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
        temp_s1_43 = temp_s1_42 + 8;
        temp_a0_8 = temp_v1_2 >> 1;
        var_a1_6 = 0x800;
        if ((s32) temp_a0_8 > 0) {
            var_a1_6 = temp_a0_8 + 0x7FF;
        }
        var_v1_17 = (temp_v1_2 * (((Rec_func_80031B48_sp68 *) sp68)->m2)) - 1;
        if (var_v1_17 >= 0x800) {
            var_v1_17 = 0x7FF;
        }
        if ((s32) temp_a0_8 > 0) {
            var_v0_12 = (var_a1_6 / (s32) temp_a0_8) & 0xFFF;
        } else {
            var_v0_12 = var_a1_6 & 0xFFF;
        }
        temp_s1_44 = temp_s1_43 + 8;
        (((Rec_func_80031B48_temp_s1_42 *) temp_s1_42)->m4) = (s32) (((var_v1_17 & 0xFFF) << 0xC) | 0x07000000 | var_v0_12);
        var_a2_3 = temp_s1_44;
        var_s1_4 = temp_s1_44 + 8;
        (((Rec_func_80031B48_temp_s1_42 *) temp_s1_42)->m8) = 0xE7000000;
        (((Rec_func_80031B48_temp_s1_43 *) temp_s1_43)->m4) = 0;
        var_v1_15 = 0xF5180000;
        var_v0_11 = (((Rec_func_80031B48_sp68 *) sp68)->m0) * 2;
        goto block_95;
    }
    if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 0x10) {
        temp_s1_45 = var_s1_2 + 8;
        temp_s1_46 = temp_s1_45 + 8;
        (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m0) = 0xFD500000;
        (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m4) = (void *) (sp68 + 8);
        (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m8) = 0xF5500000;
        var_a1_7 = 0x07058100;
        if ((((Rec_func_80031B48_sp68 *) sp68)->m2) == 0x20) {
            var_a1_7 = 0x07054100;
        }
        var_v1_18 = var_a1_7 | 0x60;
        if ((((Rec_func_80031B48_sp68 *) sp68)->m0) == 0x20) {
            var_v1_18 = var_a1_7 | 0x50;
        }
        temp_s1_47 = temp_s1_46 + 8;
        (((Rec_func_80031B48_temp_s1_45 *) temp_s1_45)->m4) = var_v1_18;
        (((Rec_func_80031B48_temp_s1_45 *) temp_s1_45)->m8) = 0xE6000000;
        (((Rec_func_80031B48_temp_s1_46 *) temp_s1_46)->m4) = 0;
        (((Rec_func_80031B48_temp_s1_46 *) temp_s1_46)->m8) = 0xF3000000;
        temp_v1_3 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
        temp_s1_48 = temp_s1_47 + 8;
        temp_a0_9 = temp_v1_3 >> 3;
        var_a1_8 = 0x800;
        if (temp_a0_9 != 0) {
            var_a1_8 = temp_a0_9 + 0x7FF;
        }
        var_v1_19 = ((s32) ((temp_v1_3 * (((Rec_func_80031B48_sp68 *) sp68)->m2)) + 1) >> 1) - 1;
        if (var_v1_19 >= 0x800) {
            var_v1_19 = 0x7FF;
        }
        if (temp_a0_9 != 0) {
            var_v0_13 = (var_a1_8 / (s32) temp_a0_9) & 0xFFF;
        } else {
            var_v0_13 = var_a1_8 & 0xFFF;
        }
        temp_s1_49 = temp_s1_48 + 8;
        (((Rec_func_80031B48_temp_s1_47 *) temp_s1_47)->m4) = (s32) (((var_v1_19 & 0xFFF) << 0xC) | 0x07000000 | var_v0_13);
        var_a2_3 = temp_s1_49;
        var_s1_4 = temp_s1_49 + 8;
        (((Rec_func_80031B48_temp_s1_47 *) temp_s1_47)->m8) = 0xE7000000;
        (((Rec_func_80031B48_temp_s1_48 *) temp_s1_48)->m4) = 0;
        var_v0_11 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
        var_v1_15 = 0xF5480000;
block_95:
        *var_a2_3 = ((((s32) (var_v0_11 + 7) >> 3) & 0x1FF) << 9) | var_v1_15;
        var_a0_5 = 0x58100;
        if ((((Rec_func_80031B48_sp68 *) sp68)->m2) == 0x20) {
            var_a0_5 = 0x54100;
        }
        var_v0_14 = var_a0_5 | 0x50;
        if ((((Rec_func_80031B48_sp68 *) sp68)->m0) != 0x20) {
            var_v0_14 = var_a0_5 | 0x60;
        }
        goto block_148;
    }
    if (func_8006395C(M2C_FIELD(arg1, s16 *, 0xA6)) & 4) {
        temp_s1_50 = var_s1_2 + 8;
        temp_s1_51 = temp_s1_50 + 8;
        (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m0) = 0xFD100000;
        (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m4) = (void *) (sp68 + 8);
        (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m8) = 0xF5100000;
        var_a1_9 = 0x07058100;
        if ((((Rec_func_80031B48_sp68 *) sp68)->m2) == 0x20) {
            var_a1_9 = 0x07054100;
        }
        if ((((Rec_func_80031B48_sp68 *) sp68)->m0) != 0x20) {
            var_v0_15 = var_a1_9 | 0x60;
        } else {
            var_v0_15 = var_a1_9 | 0x50;
        }
        temp_s1_52 = temp_s1_51 + 8;
        (((Rec_func_80031B48_temp_s1_50 *) temp_s1_50)->m4) = var_v0_15;
        (((Rec_func_80031B48_temp_s1_50 *) temp_s1_50)->m8) = 0xE6000000;
        (((Rec_func_80031B48_temp_s1_51 *) temp_s1_51)->m4) = 0;
        (((Rec_func_80031B48_temp_s1_51 *) temp_s1_51)->m8) = 0xF3000000;
        temp_a0_10 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
        temp_s1_53 = temp_s1_52 + 8;
        var_v0_16 = temp_a0_10;
        if ((s32) temp_a0_10 < 0) {
            var_v0_16 = temp_a0_10 + 3;
        }
        temp_v0_5 = (s32) var_v0_16 >> 2;
        var_a1_10 = 0x800;
        if (temp_v0_5 > 0) {
            var_a1_10 = temp_v0_5 + 0x7FF;
        }
        temp_a0_11 = (((Rec_func_80031B48_sp68 *) sp68)->m0);
        var_v1_20 = (temp_a0_11 * (((Rec_func_80031B48_sp68 *) sp68)->m2)) - 1;
        if (var_v1_20 >= 0x800) {
            var_v1_20 = 0x7FF;
        }
        var_a2_4 = temp_a0_11;
        if ((s32) temp_a0_11 < 0) {
            var_a2_4 = temp_a0_11 + 3;
        }
        temp_v0_6 = (s32) var_a2_4 >> 2;
        if (temp_v0_6 <= 0) {
            var_v0_17 = var_a1_10 & 0xFFF;
        } else {
            var_v0_17 = (var_a1_10 / temp_v0_6) & 0xFFF;
        }
        temp_s1_54 = temp_s1_53 + 8;
        (((Rec_func_80031B48_temp_s1_52 *) temp_s1_52)->m4) = (s32) (((var_v1_20 & 0xFFF) << 0xC) | 0x07000000 | var_v0_17);
        var_a2_3 = temp_s1_54;
        var_s1_4 = temp_s1_54 + 8;
        (((Rec_func_80031B48_temp_s1_52 *) temp_s1_52)->m8) = 0xE7000000;
        (((Rec_func_80031B48_temp_s1_53 *) temp_s1_53)->m4) = 0;
        (((Rec_func_80031B48_temp_s1_53 *) temp_s1_53)->m8) = (s32) (((((s32) (((((Rec_func_80031B48_sp68 *) sp68)->m0) * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000);
        var_a0_6 = 0x58100;
        if ((((Rec_func_80031B48_sp68 *) sp68)->m2) == 0x20) {
            var_a0_6 = 0x54100;
        }
        var_v0_14 = var_a0_6 | 0x60;
        if ((((Rec_func_80031B48_sp68 *) sp68)->m0) == 0x20) {
            var_v0_14 = var_a0_6 | 0x50;
        }
block_148:
        (((Rec_func_80031B48_var_a2_3 *) var_a2_3)->m4) = var_v0_14;
        (((Rec_func_80031B48_var_s1_4 *) var_s1_4)->m0) = 0xF2000000;
        var_s1_2 = var_s1_4 + 8;
        (((Rec_func_80031B48_var_s1_4 *) var_s1_4)->m4) = (s32) ((((((((Rec_func_80031B48_sp68 *) sp68)->m0) - 1) * 4) & 0xFFF) << 0xC) | ((((((Rec_func_80031B48_sp68 *) sp68)->m2) - 1) * 4) & 0xFFF));
    }
    temp_s1_55 = var_s1_2 + 8;
    temp_s1_56 = temp_s1_55 + 8;
    temp_s1_57 = temp_s1_56 + 8;
    (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m0) = 0x0400103F;
    (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m4) = temp_s2_2;
    (((Rec_func_80031B48_var_s1_2 *) var_s1_2)->m8) = 0xB1000204;
    (((Rec_func_80031B48_temp_s1_55 *) temp_s1_55)->m4) = 0x20604;
    (((Rec_func_80031B48_temp_s1_55 *) temp_s1_55)->m8) = 0xBA000402;
    (((Rec_func_80031B48_temp_s1_56 *) temp_s1_56)->m4) = 0x30;
    (((Rec_func_80031B48_temp_s1_56 *) temp_s1_56)->m8) = 0xBD000000;
    (((Rec_func_80031B48_temp_s1_57 *) temp_s1_57)->m4) = 0;
    temp_v0_7 = (u16) M2C_FIELD(arg1, s16 *, 0xA6) + 1;
    M2C_FIELD(arg1, s16 *, 0xA6) = temp_v0_7;
    if (M2C_FIELD(arg1, s16 *, 0xA8) < temp_v0_7) {
        temp_v0_8 = M2C_FIELD(arg1, u16 *, 0xB2) - 1;
        M2C_FIELD(arg1, u16 *, 0xB2) = temp_v0_8;
        if (!(temp_v0_8 & 0xFFFF)) {
            M2C_FIELD(arg1, s8 *, 0xB6) = 0;
        } else {
            M2C_FIELD(arg1, s16 *, 0xA6) = (s16) M2C_FIELD(arg1, u16 *, 0xA4);
        }
    }
    osWritebackDCache(temp_s2_2, ((s32) (sp7C - temp_s2_2) >> 4) << 6, var_s1_2, 0xB1000204);
    *sp74 = temp_s1_57 + 8;
}
