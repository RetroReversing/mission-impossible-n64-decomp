/* its saved C fitted to the target by autopilot */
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

void func_8005A820(s32, s32); /* matched callee */
s32 func_8005B410(s8 *, s32, s32); /* matched callee */
int func_800625F0(char *); /* matched callee */
int func_8006260C(char *); /* matched callee */
int func_80062614(char *); /* matched callee */
void func_8006261C(void *, u16); /* matched callee */
void func_80062680(void *, s32); /* matched callee */
int func_80062734(char *); /* matched callee */
void func_8006273C(void *, s32); /* matched callee */
s32 func_800627DC(void *, s32); /* matched callee */
void func_800627F4(void *, s32, s32); /* matched callee */
unsigned int func_80062898(unsigned int, unsigned int, unsigned int, unsigned int); /* matched callee */
s32 func_800628C4(void *, s16); /* matched callee */
s16 func_800629E0(void *, s32); /* matched callee */
M2C_UNK func_80057130(M2C_UNK *);                   /* extern */
u16 func_80062924(u32);                             /* extern */
M2C_UNK func_80062980(u32, s32);                    /* extern */
extern s16 (*D_8008C510)(s8 *, u32, s32 *);
extern M2C_UNK (*D_8008C514)(s8 *, u32, s32 *);

s32 func_80061314(s8 *arg0, u16 *arg1, u32 arg2, u32 arg3) {
    s32 unset_v0;
    s32 unset_a1;
    s32 unset_a2;
    s32 unset_a3;
    s32 sp10;
    s32 sp14;
    s16 temp_s0_27;
    s16 temp_s0_30;
    s16 temp_s0_34;
    s16 temp_s0_39;
    s16 temp_s0_49;
    s16 temp_s1_8;
    s16 temp_s2_3;
    s16 temp_v0_39;
    s16 temp_v0_41;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_a1_4;
    s32 temp_s0_10;
    s32 temp_s0_24;
    s32 temp_s0_26;
    s32 temp_s0_29;
    s32 temp_s0_2;
    s32 temp_s0_32;
    s32 temp_s0_36;
    s32 temp_s0_37;
    s32 temp_s0_3;
    s32 temp_s0_41;
    s32 temp_s0_42;
    s32 temp_s0_43;
    s32 temp_s0_45;
    s32 temp_s0_46;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s0_9;
    s32 temp_s1_10;
    s32 temp_s1_11;
    s32 temp_s1_13;
    s32 temp_s1_14;
    s32 temp_s1_16;
    s32 temp_s1_17;
    s32 temp_s1_19;
    s32 temp_s1_20;
    s32 temp_s1_22;
    s32 temp_s1_2;
    s32 var_s0;
    s8 *temp_a0;
    s8 *temp_a0_2;
    s8 *temp_a0_3;
    s8 *temp_s0_47;
    u16 *temp_v0_31;
    u16 *temp_v0_33;
    u16 temp_s0;
    u16 temp_s0_11;
    u16 temp_s0_12;
    u16 temp_s0_13;
    u16 temp_s0_14;
    u16 temp_s0_15;
    u16 temp_s0_16;
    u16 temp_s0_17;
    u16 temp_s0_18;
    u16 temp_s0_19;
    u16 temp_s0_20;
    u16 temp_s0_21;
    u16 temp_s0_22;
    u16 temp_s0_23;
    u16 temp_s0_25;
    u16 temp_s0_28;
    u16 temp_s0_31;
    u16 temp_s0_33;
    u16 temp_s0_35;
    u16 temp_s0_38;
    u16 temp_s0_40;
    u16 temp_s0_48;
    u16 temp_s0_6;
    u16 temp_s1;
    u16 temp_s1_12;
    u16 temp_s1_15;
    u16 temp_s1_18;
    u16 temp_s1_21;
    u16 temp_s1_5;
    u16 temp_s1_6;
    u16 temp_s1_7;
    u16 temp_s1_9;
    u16 temp_s2;
    u16 temp_s2_2;
    u16 temp_s2_4;
    u32 temp_s1_23;
    u32 temp_s1_3;
    u32 temp_s1_4;
    u32 temp_v0;
    u32 temp_v0_10;
    u32 temp_v0_11;
    u32 temp_v0_12;
    u32 temp_v0_13;
    u32 temp_v0_14;
    u32 temp_v0_15;
    u32 temp_v0_16;
    u32 temp_v0_17;
    u32 temp_v0_18;
    u32 temp_v0_19;
    u32 temp_v0_20;
    u32 temp_v0_21;
    u32 temp_v0_22;
    u32 temp_v0_23;
    u32 temp_v0_24;
    u32 temp_v0_25;
    u32 temp_v0_26;
    u32 temp_v0_27;
    u32 temp_v0_28;
    u32 temp_v0_29;
    u32 temp_v0_30;
    u32 temp_v0_32;
    u32 temp_v0_34;
    u32 temp_v0_35;
    u32 temp_v0_36;
    u32 temp_v0_37;
    u32 temp_v0_38;
    u32 temp_v0_40;
    u32 temp_v0_42;
    u32 temp_v0_43;
    u32 temp_v0_5;
    u32 temp_v0_6;
    u32 temp_v0_7;
    u32 temp_v0_8;
    u32 temp_v0_9;
    u32 var_a0;
    u32 var_a0_2;
    u32 var_a0_3;
    u8 temp_v1;
    u8 var_a1_3;
    u8 var_a2;
    void *temp_a1;
    void *temp_s0_44;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    temp_v1 = *(s32 *)(M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1);
    switch (temp_v1) {
    case 0x0:
        func_800627F4(arg0, 2, 1);
        return 1;
    case 0x1:
        return 0;
    case 0x2:
        temp_v0 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        *arg1 = func_80062924(temp_v0);
        temp_s0 = func_80062924(temp_v0);
        func_8005A820(func_80062734(arg0), temp_s0 & 0xFFFF);
        M2C_FIELD(arg0, s8 **, 0xAC) = (s8 *) unset_v0;
block_90:
        return 1;
    case 0x3:
        if ((func_80062924(func_80062898((u32) arg0, (u32) arg1, arg2, arg3)) << 0x10) == 0) {
        case 0x4:
            temp_v0_2 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1;
            *arg1 = M2C_FIELD(temp_v0_2, u8 *, 1) | (M2C_FIELD(temp_v0_2, u8 *, 2) << 8);
        }
 else {
block_11:
            *arg1 += 3;
        }
        goto block_90;
    case 0x7:
        temp_a0 = M2C_FIELD(arg0, s8 **, 0xAC);
        temp_v0_3 = M2C_FIELD(temp_a0, s32 *, 0xB8) + *arg1;
        func_8006273C(temp_a0, M2C_FIELD(temp_v0_3, u8 *, 1) | (M2C_FIELD(temp_v0_3, u8 *, 2) << 8));
        temp_a0_2 = M2C_FIELD(arg0, s8 **, 0xAC);
        temp_v0_4 = M2C_FIELD(temp_a0_2, s32 *, 0xB8) + *arg1;
        temp_s0_2 = func_800627DC(temp_a0_2, M2C_FIELD(temp_v0_4, u8 *, 1) | (M2C_FIELD(temp_v0_4, u8 *, 2) << 8));

        var_a0 = func_80062898((u32) arg0, unset_a1, unset_a2, unset_a3);
block_10:
        func_800628C4((void *) var_a0, var_a1);
        goto block_11;
    case 0x8:
        temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1;
        func_8005A820(func_80062734(arg0), M2C_FIELD(temp_v1_2, u8 *, 1) | (M2C_FIELD(temp_v1_2, u8 *, 2) << 8));
        temp_v1_3 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1;
        func_8006273C(unset_v0, M2C_FIELD(temp_v1_3, u8 *, 3) | (M2C_FIELD(temp_v1_3, u8 *, 4) << 8));
        temp_v1_4 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1;
        func_8005A820(func_80062734(arg0), M2C_FIELD(temp_v1_4, u8 *, 1) | (M2C_FIELD(temp_v1_4, u8 *, 2) << 8));
        temp_v1_5 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1;
        temp_s0_3 = func_800627DC(unset_v0, M2C_FIELD(temp_v1_5, u8 *, 3) | (M2C_FIELD(temp_v1_5, u8 *, 4) << 8));
        var_a1_2 = *(s16 *)temp_s0_3;
        var_a0_2 = func_80062898((u32) arg0, unset_a1, unset_a2, unset_a3);
block_20:
        func_800628C4((void *) var_a0_2, var_a1_2);

        goto block_90;
    case 0x5:
    case 0x6:
    case 0x9:
        temp_v1_6 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1;
        var_a0 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        var_a1 = M2C_FIELD(temp_v1_6, u8 *, 1) | (M2C_FIELD(temp_v1_6, u8 *, 2) << 8);
        goto block_10;
    case 0xA:
        temp_v1_7 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1;
        func_800628C4(func_80062898((u32) arg0, (u32) arg1, arg2, arg3), (s16) (M2C_FIELD(temp_v1_7, u8 *, 1) | (M2C_FIELD(temp_v1_7, u8 *, 2) << 8)));
        temp_v1_8 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1;
        var_a2 = M2C_FIELD(temp_v1_8, u8 *, 4);
        var_a1_3 = M2C_FIELD(temp_v1_8, u8 *, 3);
        var_a0_2 = func_80062898((u32) arg0, unset_a1, unset_a2, unset_a3);
block_19:
        var_a1_2 = var_a1_3 | (var_a2 << 8);
        goto block_20;
    case 0xB:
        temp_v0_5 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s2 = func_80062924(temp_v0_5);
        temp_s0_4 = func_80062734(arg0);
        var_a0_3 = temp_v0_5;
        var_a1_4 = func_8005B410((s8 *) temp_s0_4, func_80062924(temp_v0_5) & 0xFFFF, temp_s2 & 0xFFFF);
block_87:
        func_800628C4((void *) var_a0_3, var_a1_4);
block_88:
        *arg1 += 1;
        goto block_90;
    case 0xC:
        temp_v0_6 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s2_2 = func_80062924(temp_v0_6);
        temp_s0_5 = func_80062734(arg0);
        var_a0_3 = temp_v0_6;
        var_a1_4 = func_8005B410((s8 *) temp_s0_5, func_800629E0((void *) temp_v0_6, 1) & 0xFFFF, temp_s2_2 & 0xFFFF);
        goto block_87;
    case 0xD:
        temp_v0_7 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s1 = func_80062924(temp_v0_7);
        temp_s0_6 = func_80062924(temp_v0_7);
        temp_s0_7 = temp_s0_6 & 0xFFFF;
        func_8005A820(func_80062734(arg0), temp_s0_7);
        temp_s1_2 = temp_s1 & 0xFFFF;
        func_8006273C(unset_v0, func_8005B410(func_80062734(arg0), temp_s0_7, temp_s1_2) & 0xFFFF);
        func_8005A820(func_80062734(arg0), temp_s0_7);
        var_a1_4 = *(s32 *)func_800627DC(unset_v0, func_8005B410(func_80062734(arg0), temp_s0_7, temp_s1_2) & 0xFFFF);
        var_a0_3 = temp_v0_7;
        goto block_87;
    case 0xE:
        temp_a1 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1;
        if (M2C_FIELD(arg0, u16 *, 0xA4) == (M2C_FIELD(temp_a1, u8 *, 1) | (M2C_FIELD(temp_a1, u8 *, 2) << 8))) {
            *arg1 = M2C_FIELD(temp_a1, u8 *, 3) | (M2C_FIELD(temp_a1, u8 *, 4) << 8);
        }
 else {
            temp_v1_9 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1;
            var_a2 = M2C_FIELD(temp_v1_9, u8 *, 2);
            var_a1_3 = M2C_FIELD(temp_v1_9, u8 *, 1);
            var_a0_2 = func_80062898((u32) arg0, (u32) temp_a1, arg2, arg3);
            goto block_19;
        }
        goto block_90;
    case 0xF:
        temp_v0_8 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        if ((func_80062924(temp_v0_8) << 0x10) != 0) {
            func_8006261C(arg0, func_80062924(temp_v0_8) & 0xFFFF);
        }
 else {
            func_80062924(temp_v0_8);
        }
        goto block_88;
    case 0x10:
        func_800627F4(arg0, 4, 1);
        goto block_88;
    case 0x11:
        func_800627F4(arg0, 4, 0);
        goto block_88;
    case 0x12:
        temp_s1_3 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_8 = func_800625F0(M2C_FIELD(arg0, s8 **, 0xAC)) & 0xFFFF;
        var_a0_3 = temp_s1_3;
        if (temp_s0_8 == func_80062924(temp_s1_3)) {
            var_a1_4 = 1;
        }
 else {
            var_a1_4 = 0;
        }
        goto block_87;
    case 0x13:
        temp_s1_4 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_9 = func_80062734(arg0);
        func_8005A820(temp_s0_9, (s32) func_80062924(temp_s1_4));
        temp_s0_10 = func_800625F0(unset_v0) & 0xFFFF;
        var_a0_3 = temp_s1_4;
        if (temp_s0_10 == func_80062924(temp_s1_4)) {
            var_a1_4 = 1;
        }
 else {
            var_a1_4 = 0;
        }
        goto block_87;
    case 0x14:
        temp_v0_9 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        var_a0_3 = temp_v0_9;
        var_a1_4 = (func_80062924(temp_v0_9) << 0x10) == 0;
        goto block_87;
    case 0x15:
        temp_v0_10 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_11 = func_80062924(temp_v0_10);
        var_a0_3 = temp_v0_10;
        var_a1_4 = ((temp_s0_11 ^ func_80062924(temp_v0_10)) << 0x10) == 0;
        goto block_87;
    case 0x16:
        temp_v0_11 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_12 = func_80062924(temp_v0_11);
        var_a0_3 = temp_v0_11;
        var_a1_4 = ((temp_s0_12 ^ func_80062924(temp_v0_11)) << 0x10) != 0;
        goto block_87;
    case 0x17:
        temp_v0_12 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        if ((func_80062924(temp_v0_12) << 0x10) != 0) {
            var_a0_3 = temp_v0_12;
            if ((func_80062924(temp_v0_12) << 0x10) != 0) {
                var_a1_4 = 1;
            }
 else {
                goto block_39;
            }
        }
 else {
            func_80062924(temp_v0_12);
block_39:
            var_a0_3 = temp_v0_12;
            var_a1_4 = 0;
        }
        goto block_87;
    case 0x18:
        temp_v0_13 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        if ((func_80062924(temp_v0_13) << 0x10) != 0) {
            func_80062924(temp_v0_13);
            var_a0_3 = temp_v0_13;
            var_a1_4 = 1;
        }
 else {
            var_a0_3 = temp_v0_13;
            if ((func_80062924(temp_v0_13) << 0x10) != 0) {
                var_a1_4 = 1;
            }
 else {
                var_a1_4 = 0;
            }
        }
        goto block_87;
    case 0x19:
        temp_v0_14 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_13 = func_80062924(temp_v0_14);
        var_a0_3 = temp_v0_14;
        var_a1_4 = temp_s0_13 - func_80062924(temp_v0_14);
        goto block_87;
    case 0x1A:
        temp_v0_15 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_14 = func_80062924(temp_v0_15);
        var_a0_3 = temp_v0_15;
        var_a1_4 = temp_s0_14 + func_80062924(temp_v0_15);
        goto block_87;
    case 0x1B:
        temp_v0_16 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s1_5 = func_80062924(temp_v0_16);
        if ((func_800629E0((void *) temp_v0_16, 1) << 0x10) == 0) {
            func_80057130("SOOL Engine: you have tried to divide an expression by zero.");
        }
        var_a0_3 = temp_v0_16;
        var_a1_4 = (s16) ((s16) temp_s1_5 / func_80062924(temp_v0_16));
        goto block_87;
    case 0x1C:
        temp_v0_17 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_15 = func_80062924(temp_v0_17);
        var_a0_3 = temp_v0_17;
        var_a1_4 = temp_s0_15 * func_80062924(temp_v0_17);
        goto block_87;
    case 0x1D:
        temp_v0_18 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s1_6 = func_80062924(temp_v0_18);
        if ((func_800629E0((void *) temp_v0_18, 1) << 0x10) == 0) {
            func_80057130("SOOL Engine: you have tried to divide an expression by zero.");
        }
        var_a0_3 = temp_v0_18;
        var_a1_4 = (s16) ((s16) temp_s1_6 % func_80062924(temp_v0_18));
        goto block_87;
    case 0x1E:
        temp_v0_19 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_16 = func_80062924(temp_v0_19);
        var_a0_3 = temp_v0_19;
        var_a1_4 = (s16) temp_s0_16 < func_80062924(temp_v0_19);
        goto block_87;
    case 0x1F:
        temp_v0_20 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_17 = func_80062924(temp_v0_20);
        var_a0_3 = temp_v0_20;
        var_a1_4 = func_80062924(temp_v0_20) < (s16) temp_s0_17;
        goto block_87;
    case 0x20:
        temp_v0_21 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_18 = func_80062924(temp_v0_21);
        var_a0_3 = temp_v0_21;
        var_a1_4 = func_80062924(temp_v0_21) >= (s16) temp_s0_18;
        goto block_87;
    case 0x21:
        temp_v0_22 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_19 = func_80062924(temp_v0_22);
        var_a0_3 = temp_v0_22;
        var_a1_4 = (s16) temp_s0_19 >= func_80062924(temp_v0_22);
        goto block_87;
    case 0x22:
        temp_v0_23 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        var_a0_3 = temp_v0_23;
        var_a1_4 = func_80062924(temp_v0_23) * -1;
        goto block_87;
    case 0x23:
        temp_v0_24 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_20 = func_80062924(temp_v0_24);
        var_a0_3 = temp_v0_24;
        var_a1_4 = temp_s0_20 & func_80062924(temp_v0_24);
        goto block_87;
    case 0x24:
        temp_v0_25 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_21 = func_80062924(temp_v0_25);
        var_a0_3 = temp_v0_25;
        var_a1_4 = temp_s0_21 | func_80062924(temp_v0_25);
        goto block_87;
    case 0x25:
        temp_v0_26 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s1_7 = func_80062924(temp_v0_26);
        var_a0_3 = temp_v0_26;
        var_a1_4 = (s16) temp_s1_7 << func_80062924(temp_v0_26);
        goto block_87;
    case 0x26:
        temp_v0_27 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_22 = func_80062924(temp_v0_27);
        var_a0_3 = temp_v0_27;
        var_a1_4 = (s16) ((s16) temp_s0_22 >> func_80062924(temp_v0_27));
        goto block_87;
    case 0x28:
        temp_v0_28 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_23 = func_80062924(temp_v0_28);
        temp_s0_24 = temp_s0_23 & 0xFFFF;
        temp_s1_8 = func_800629E0((void *) temp_v0_28, 1);
        func_8006273C(M2C_FIELD(arg0, s8 **, 0xAC), temp_s0_24);
        *(s32 *)func_800627DC(M2C_FIELD(arg0, s8 **, 0xAC), temp_s0_24) = temp_s1_8;
        goto block_88;
    case 0x29:
        temp_v0_29 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s1_9 = func_80062924(temp_v0_29);
        temp_s0_25 = func_80062924(temp_v0_29);
        temp_s2_3 = func_800629E0((void *) temp_v0_29, 1);
        temp_s0_26 = temp_s0_25 & 0xFFFF;
        func_8005A820(func_80062734(arg0), temp_s0_26);
        temp_s1_10 = temp_s1_9 & 0xFFFF;
        func_8006273C(unset_v0, temp_s1_10);
        func_8005A820(func_80062734(arg0), temp_s0_26);
        *(s32 *)func_800627DC(unset_v0, temp_s1_10) = temp_s2_3;
        goto block_88;
    case 0x2A:
        temp_s1_11 = func_80062924(func_80062898((u32) arg0, (u32) arg1, arg2, arg3)) & 0xFFFF;
        temp_s0_27 = *(s32 *)func_800627DC(M2C_FIELD(arg0, s8 **, 0xAC), temp_s1_11) + 1;
        *(s32 *)func_800627DC(M2C_FIELD(arg0, s8 **, 0xAC), temp_s1_11) = temp_s0_27;
        goto block_88;
    case 0x2B:
        temp_v0_30 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s1_12 = func_80062924(temp_v0_30);
        temp_s0_28 = func_80062924(temp_v0_30);
        temp_s0_29 = temp_s0_28 & 0xFFFF;
        func_8005A820(func_80062734(arg0), temp_s0_29);
        temp_s1_13 = temp_s1_12 & 0xFFFF;
        func_8006273C(unset_v0, temp_s1_13);
        func_8005A820(func_80062734(arg0), temp_s0_29);
        temp_v0_31 = func_800627DC(unset_v0, temp_s1_13);
        *temp_v0_31 += 1;
        goto block_88;
    case 0x2C:
        temp_s1_14 = func_80062924(func_80062898((u32) arg0, (u32) arg1, arg2, arg3)) & 0xFFFF;
        temp_s0_30 = *(s32 *)func_800627DC(M2C_FIELD(arg0, s8 **, 0xAC), temp_s1_14) - 1;
        *(s32 *)func_800627DC(M2C_FIELD(arg0, s8 **, 0xAC), temp_s1_14) = temp_s0_30;
        goto block_88;
    case 0x2D:
        temp_v0_32 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s1_15 = func_80062924(temp_v0_32);
        temp_s0_31 = func_80062924(temp_v0_32);
        temp_s0_32 = temp_s0_31 & 0xFFFF;
        func_8005A820(func_80062734(arg0), temp_s0_32);
        temp_s1_16 = temp_s1_15 & 0xFFFF;
        func_8006273C(unset_v0, temp_s1_16);
        func_8005A820(func_80062734(arg0), temp_s0_32);
        temp_v0_33 = func_800627DC(unset_v0, temp_s1_16);
        *temp_v0_33 -= 1;
        goto block_88;
    case 0x2E:
        temp_v0_34 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s1_17 = func_80062924(temp_v0_34) & 0xFFFF;
        temp_s0_33 = *(s32 *)func_800627DC(M2C_FIELD(arg0, s8 **, 0xAC), temp_s1_17);
        temp_s0_34 = temp_s0_33 + func_80062924(temp_v0_34);
        *(s32 *)func_800627DC(M2C_FIELD(arg0, s8 **, 0xAC), temp_s1_17) = temp_s0_34;
        goto block_88;
    case 0x2F:
        temp_v0_35 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s1_18 = func_80062924(temp_v0_35);
        temp_s0_35 = func_80062924(temp_v0_35);
        temp_s0_36 = temp_s0_35 & 0xFFFF;
        func_8005A820(func_80062734(arg0), temp_s0_36);
        temp_s1_19 = temp_s1_18 & 0xFFFF;
        func_8006273C(unset_v0, temp_s1_19);
        func_8005A820(func_80062734(arg0), temp_s0_36);
        temp_s0_37 = func_800627DC(unset_v0, temp_s1_19);
        *(s32 *)temp_s0_37 = (u16) (*(s32 *)temp_s0_37 + func_80062924(temp_v0_35));
        goto block_88;
    case 0x30:
        temp_v0_36 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s1_20 = func_80062924(temp_v0_36) & 0xFFFF;
        temp_s0_38 = *(s32 *)func_800627DC(M2C_FIELD(arg0, s8 **, 0xAC), temp_s1_20);
        temp_s0_39 = temp_s0_38 - func_80062924(temp_v0_36);
        *(s32 *)func_800627DC(M2C_FIELD(arg0, s8 **, 0xAC), temp_s1_20) = temp_s0_39;
        goto block_88;
    case 0x31:
        temp_v0_37 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s1_21 = func_80062924(temp_v0_37);
        temp_s0_40 = func_80062924(temp_v0_37);
        temp_s0_41 = temp_s0_40 & 0xFFFF;
        func_8005A820(func_80062734(arg0), temp_s0_41);
        temp_s1_22 = temp_s1_21 & 0xFFFF;
        func_8006273C(unset_v0, temp_s1_22);
        func_8005A820(func_80062734(arg0), temp_s0_41);
        temp_s0_42 = func_800627DC(unset_v0, temp_s1_22);
        *(s32 *)temp_s0_42 = (u16) (*(s32 *)temp_s0_42 - func_80062924(temp_v0_37));
        goto block_88;
    case 0x35:
        temp_s0_43 = func_80062734(arg0);
        func_8005A820(temp_s0_43, (s32) func_80062924(func_80062898((u32) arg0, unset_a1, unset_a2, unset_a3)));
        temp_s0_44 = unset_v0;
        func_800627F4(temp_s0_44, 1, 0);
        func_800627F4(temp_s0_44, 2, 0);
        goto block_88;
    case 0x32:
        func_800627F4(arg0, 8, 0);
        goto block_88;
    case 0x34:
        func_800627F4(M2C_FIELD(arg0, s8 **, 0xAC), 1, 1);
        func_800627F4(M2C_FIELD(arg0, s8 **, 0xAC), 8, 0);
        goto block_88;
    case 0x36:
        temp_s0_45 = func_80062734(arg0);
        func_8005A820(temp_s0_45, (s32) func_80062924(func_80062898((u32) arg0, unset_a1, unset_a2, unset_a3)));
        func_800627F4(unset_v0, 1, 1);
        goto block_88;
    case 0x37:
        func_8006261C(M2C_FIELD(arg0, s8 **, 0xAC), func_80062924(func_80062898((u32) arg0, (u32) arg1, arg2, arg3)) & 0xFFFF);
        if (func_8006260C(M2C_FIELD(arg0, s8 **, 0xAC)) != 0) {
            func_800627F4(M2C_FIELD(arg0, s8 **, 0xAC), 8, 0);
        }
        goto block_88;
    case 0x38:
        temp_s1_23 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_46 = func_80062734(arg0);
        func_8005A820(temp_s0_46, (s32) func_80062924(temp_s1_23));
        temp_s0_47 = unset_v0;
        func_8006261C(temp_s0_47, func_80062924(temp_s1_23) & 0xFFFF);
        if (func_8006260C(temp_s0_47) != 0) {
            func_800627F4(temp_s0_47, 8, 0);
        }
        goto block_88;
    case 0x39:
        temp_v0_38 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        var_s0 = func_80062924(temp_v0_38) & 0xFFFF;
        func_80062680(M2C_FIELD(arg0, s8 **, 0xAC), var_s0);
        func_800628C4((void *) temp_v0_38, func_80062614(M2C_FIELD(arg0, s8 **, 0xAC)));
        temp_v0_39 = *arg1 + 1;
        *arg1 = (u16) temp_v0_39;
        func_800628C4((void *) temp_v0_38, temp_v0_39);
block_83:
        *arg1 = *(s32 *)((var_s0 * 2) + M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xBC));
        goto block_90;
    case 0x3A:
        temp_v0_40 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s2_4 = func_80062924(temp_v0_40);
        temp_s0_48 = func_80062924(temp_v0_40);
        func_800628C4((void *) temp_v0_40, func_80062614(M2C_FIELD(arg0, s8 **, 0xAC)));
        temp_v0_41 = *arg1 + 1;
        *arg1 = (u16) temp_v0_41;
        func_800628C4((void *) temp_v0_40, temp_v0_41);
        func_8005A820(func_80062734(arg0), temp_s2_4 & 0xFFFF);
        temp_a0_3 = unset_v0;
        var_s0 = temp_s0_48 & 0xFFFF;
        M2C_FIELD(arg0, s8 **, 0xAC) = temp_a0_3;
        func_80062680(temp_a0_3, var_s0);
        goto block_83;
    case 0x3B:
        func_80062924(func_80062898((u32) arg0, (u32) arg1, arg2, arg3));
        goto block_88;
    case 0x3C:
    case 0x3D:
    case 0x3E:
    case 0x3F:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
    case 0x4A:
        sp10 = 0;
        temp_v0_42 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        D_8008C514(arg0, temp_v0_42, &sp10);
        func_80062980(temp_v0_42, *(s32 *)(M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1) + (sp10 - 0x3B));
        goto block_88;
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5A:
    case 0x5B:
    case 0x5C:
    case 0x5D:
    case 0x5E:
        sp14 = 0;
        temp_v0_43 = func_80062898((u32) arg0, (u32) arg1, arg2, arg3);
        temp_s0_49 = D_8008C510(arg0, temp_v0_43, &sp14);
        func_80062980(temp_v0_43, *(s32 *)(M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xAC), s32 *, 0xB8) + *arg1) + (sp14 - 0x4F));
        var_a0_3 = temp_v0_43;
        var_a1_4 = temp_s0_49;
        goto block_87;
    default:
        func_80057130("SOOL Engine: Encountered an unknown operator code.");
        goto block_90;
    }
}
