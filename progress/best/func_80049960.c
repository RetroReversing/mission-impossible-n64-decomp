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

u8 func_80027394(void); /* matched callee */
void func_80046910(u8); /* matched callee */
void func_80046A34(s8); /* matched callee */
void func_80050E74(void); /* matched callee */
M2C_UNK func_80027324();                            /* extern */
M2C_UNK func_800273AC(s16);                         /* extern */
M2C_UNK func_8003B1A8(M2C_UNK, s32);                /* extern */
s8 func_80047CF8(M2C_UNK *, s32, M2C_UNK);          /* extern */
s32 func_80049870();                                /* extern */
s8 func_8004F214(s32);                              /* extern */
M2C_UNK func_8004F908();                            /* extern */
M2C_UNK func_8005200C();                            /* extern */
M2C_UNK func_80052D28(M2C_UNK, u8);                 /* extern */
extern M2C_UNK D_8008A4E8;
extern M2C_UNK D_8008A4EC;
extern M2C_UNK D_8008A4F0;
extern M2C_UNK D_8008A894;
extern M2C_UNK D_8008AB28;
extern M2C_UNK D_8008AB2C;
extern M2C_UNK D_8008AB38;
extern s16 D_8008AC28;
extern s8 D_8008AC2A;
extern u8 D_800A9868;
extern u8 D_800BADD8;

s32 func_80049960(s32 arg1, u16 *arg2) {
    M2C_UNK *temp_a0;
    M2C_UNK *var_a0;
    M2C_UNK var_a2;
    s16 temp_a1_2;
    s32 temp_a1;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_s7;
    s32 var_v0;
    s8 temp_s1_2;
    s8 temp_v0_2;
    u8 temp_s0;
    u8 temp_s4;
    u8 var_s3;

    var_s3 = D_800A9868;
    temp_s4 = D_800BADD8;
    func_80046A34(1);
    temp_a1 = temp_s4 * 0x14;
    var_s7 = 0;
    if ((*((M2C_UNK *)((s8 *)&D_8008AB2C + temp_a1)) != 0) & (var_s3 == 0))
    {
        func_80047CF8(temp_a1 + &D_8008AB28, 1, 0);
        func_80046A34(1);
    }
    if (func_80049870() & 0xFF)
    {
        func_80027324();
        var_v0 = temp_s4 * 4;
loop_4:
        temp_s2 = (var_v0 + temp_s4) * 4;
        temp_s1 = (s16) var_s3 * 0x14;
        temp_a0 = temp_s1 + *((M2C_UNK *)((s8 *)&D_8008AB38 + temp_s2));
        if ((M2C_FIELD(temp_a0, s32 *, 4) != 0) && (M2C_FIELD(temp_a0, s32 *, 8) != 0))
        {
            if (M2C_FIELD(temp_a0, u8 *, 2) & 0x80)
            {
                func_80047CF8(temp_a0, arg1 & 0xFF, 0);
                func_8004F214(var_s3);
                goto block_42;
            }
            func_80046910(M2C_FIELD(temp_a0, u8 *, 0x13));
            var_a0 = temp_s1 + *((M2C_UNK *)((s8 *)&D_8008AB38 + temp_s2));
            var_a1 = arg1 & 0xFF;
            if (M2C_FIELD(var_a0, u8 *, 2) & 0x60)
            {
                var_a2 = 1;
            }
            else
            {
                temp_v0 = var_s7 & 0xFF;
                if (temp_v0 == 0)
                {
                  var_s7 = 1;
                }
                else
                {
                    func_8003B1A8(2, var_a1);
                    var_s7 = 1;
                }
                var_a1 = arg1 & 0xFF;
                var_a2 = 3;
                var_a0 = *((M2C_UNK *)((s8 *)&D_8008AB38 + temp_s2)) + temp_s1;
            }
            temp_v0_2 = func_80047CF8(var_a0, var_a1, var_a2);
            if ((s16) temp_v0_2 == 0)
            {
                func_80052D28(0, temp_s4);
                D_8008AC2A = 1;
                func_80046A34(1);
                return 0;
            }
            if ((s16) temp_v0_2 == 1)
            {
                if (func_80027394() & 0xFFFF)
                {
                    var_a0_2 = temp_s4 * 2;
                    if ((D_8008AC28 != 0) && (var_a0_2 = -1, (D_8008AC28 > 0)))
                    {
                        if (D_8008AC28 != (s16) temp_v0_2)
                        {

                        }
                        else
                        {
                            var_a0_2 = (temp_s4 * 2) + 1;
                        }
                    }
                    if (var_a0_2 != -1)
                    {
                        temp_v1 = var_a0_2 * 0x14;
                        if ((*((M2C_UNK *)((s8 *)&D_8008A4EC + temp_v1)) != 0) && (*((M2C_UNK *)((s8 *)&D_8008A4F0 + temp_v1)) != 0))
                        {
                            func_80047CF8(temp_v1 + &D_8008A4E8, 1, 0);
                        }
                    }
                    func_80052D28(1, temp_s4);
                }
                else
                {
                    if (D_8008AC28 == 2)
                    {
                        temp_v1_2 = ((temp_s4 * 2) + 1) * 0x14;
                        if ((*((M2C_UNK *)((s8 *)&D_8008A4EC + temp_v1_2)) != 0) && (*((M2C_UNK *)((s8 *)&D_8008A4F0 + temp_v1_2)) != 0))
                        {
                            func_80047CF8(temp_v1_2 + &D_8008A4E8, 1, 0);
                        }
                    }
                    func_80050E74();
                }
                D_8008AC2A = 1;
                func_80046A34(1);
                return 0;
            }
            if ((s16) temp_v0_2 == 2)
            {
                temp_s1_2 = func_8004F214((s16) var_s3);
                func_8004F908();
                temp_s0 = var_s3 + 1;
                if (temp_s1_2 & 8)
                {
                    var_s3 = temp_s0;
                    *arg2 += 1;
                    func_80046A34(0);
                    func_80047CF8(*((M2C_UNK *)((s8 *)&D_8008AB38 + (temp_s4 * 0x14))) + ((s16) temp_s0 * 0x14), arg1 & 0xFF, 0);
                }
                if (temp_s1_2 & 4)
                {
                    D_8008AC2A = 1;
                    func_80046A34(1);
                    func_8005200C();
                    D_8008AC2A = 1;
                    func_80047CF8(&D_8008A894, 1, 1);
                    D_8008AC2A = 1;
                    func_80046A34(1);
                    return 0;
                }
                if (temp_s1_2 & 2)
                {
                    func_80052D28(2, temp_s4);
                    func_80046A34(1);
                    D_800BADD8 = temp_s4 + 1;
                    D_800A9868 = 0;
                    D_8008AC2A = 1;
                    return (s16) *arg2 == (s16) var_s3;
                }
                goto block_41;
            }
block_41:
            func_800273AC(func_80027394());
block_42:
            temp_a1_2 = var_s3 + 1;
            *arg2 += 1;
            var_s3 = (u8) temp_a1_2;
            if (!(M2C_FIELD(((temp_a1_2 * 0x14) + *((M2C_UNK *)((s8 *)&D_8008AB38 + (temp_s4 * 0x14)))), u8 *, 2) & 0xE0))
            {
                D_800A9868 = var_s3;
            }
            func_80046A34(0);
            var_v0 = temp_s4 * 4;
            goto loop_4;
        }
        D_8008AC2A = 1;
        /* Duplicate return node #46. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
