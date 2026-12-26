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

void func_800025CC(void *, s32); /* matched callee */
u16 func_80043120(void); /* matched callee */
void func_8004313C(void); /* matched callee */
s32 func_8006C364(void); /* matched callee */
M2C_UNK func_80004244(void *, u16);                 /* extern */
M2C_UNK func_8000D014(s32, void *, M2C_UNK);        /* extern */
void *func_800236A4(void *, M2C_UNK);               /* extern */
M2C_UNK func_80043454();                            /* extern */
s32 func_8006BEC4();                                /* extern */
M2C_UNK func_8006EB64(M2C_UNK);                     /* extern */
extern s32 D_80000300;
extern u8 D_80089373;
extern void *D_80093D58;
extern u16 D_80093D64;
extern s16 D_80093EF0;
extern s32 D_80093EF4;
extern u32 D_80093EF8;

void func_8003E788(s32 arg0) {
    M2C_UNK var_s2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s5;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u16 temp_a1;
    u16 var_v0_5;
    u32 temp_v1_3;
    u32 var_v0_6;
    u8 temp_v1_2;
    void *temp_v0;
    void *var_a0;
    void *var_s4;

    var_s3 = 1;
    if (D_80093EF4 & 0x80000) {
        var_v0 = 1;
    } else {
        var_v0 = 0;
    }
    var_v0_2 = arg0 & 0xFFFF;
    if (!(var_v0 & 0xFF)) {
        func_80043454();
        var_v0_2 = arg0 & 0xFFFF;
    }
    temp_s5 = (var_v0_2 == 0x19) | (var_v0_2 == 0x26);
    var_s4 = NULL;
    if (!(temp_s5 & 0xFF)) {
        var_v0_3 = 1;
        if (!(D_80093EF4 & 0x80000)) {
            var_v0_3 = 0;
        }
        var_s4 = NULL;
        if (!(var_v0_3 & 0xFF)) {
            var_s4 = D_80093D58;
        }
    }
    var_v0_4 = 1;
    if (!(D_80093EF4 & 0x80000)) {
        var_v0_4 = 0;
    }
    var_s0 = 0;
    if ((var_v0_4 & 0xFF) || (func_80043120() & 0xFFFF)) {
        temp_v1 = arg0 & 0xFFFF;
        var_s2 = 0;
        switch (temp_v1) {
        case 2:
            {
                var_s0 = 3;
                                    var_s2 = 2;
            }
            break;
        case 0:
            {
                var_s0 = 0xD;
            }
            break;
        case 1:
            {
                var_s0 = 0x16;
            }
            break;
        case 0xc:
            {
                var_s0 = 6;
            }
            break;
        case 0xb:
            {
                var_s0 = 6;
                    var_s3 = 0;
            }
            break;
        case 0x19:
        case 0x26:
            {
                var_s0 = 0x8B;
                                var_s2 = 0;
            }
            break;
        case 0x2d:
            {
                var_s0 = 0x89;
            }
            break;
        case 0x27:
            {
                var_s0 = 0x39;
            }
            break;
        case 0x8000:
            {
                var_s0 = 0x49;
                        var_s2 = 2;
            }
            break;
        case 0x36:
            {
                var_s0 = 0x9B;
                    var_s3 = 0;
            }
            break;
        case 0x1f:
        case 0x24:
        case 0x32:
        case 0x34:
            {
                block_61:
            var_s0 = 0x18;
            var_s2 = 0;
            var_s3 = 0;
            }
            break;
        }
        if (D_80089373 == 0) {
            temp_a0 = arg0 & 0xFFFF;
            if ((temp_s5 ^ 1) & (temp_a0 != 0x34)) {
                if (temp_a0 != 0x36) {
                    func_8004313C();
                }
            }
        }
        func_8000D014(var_s0, var_s4, 0);
        var_s1 = temp_s5 & 0xFF;
        if (var_s3 & 0xFF) {
            func_8006EB64(0);
            D_80093EF0 = 1;
            var_s1 = temp_s5 & 0xFF;
        } else {
            D_80093EF0 = 0;
        }
        if (var_s1 != 0) {
            var_a0 = NULL;
        } else {
            func_800025CC(D_80093D58, 0x200);
            var_a0 = NULL;
            if (var_s1 == 0) {
                var_a0 = D_80093D58;
            }
        }
        temp_v0 = func_800236A4(var_a0, var_s2);
        if (temp_v0 != NULL) {
            var_v0_5 = 0x50;
            if (var_s1 == 0) {
                temp_v1_2 = M2C_FIELD(temp_v0, u8 *, 0x7E);
                M2C_FIELD(temp_v0, M2C_UNK **, 0x64) = (void *) D_80093D58;
                if (!(temp_v1_2 & 1)) {
                    if (temp_v1_2 & 4) {
                        var_v0_5 = ((u16) D_80093D64 >> 1) + 1;
                        goto block_86;
                    }
                    M2C_FIELD(temp_v0, u16 *, 0x7C) = (u16) D_80093D64;
                } else {
                    var_v0_5 = D_80093D64 * 5;
                    goto block_86;
                }
            } else {
block_86:
                M2C_FIELD(temp_v0, u16 *, 0x7C) = var_v0_5;
            }
            temp_a1 = M2C_FIELD(temp_v0, u16 *, 0x68);
            if ((temp_a1 != 0xFFFF) && (func_80004244(temp_v0, temp_a1), (((M2C_FIELD(temp_v0, u16 *, 0x12) == 1) & (temp_s5 ^ 1)) != 0)) && ((u32) D_80093EF8 < func_8006C364())) {
                temp_v1_3 = func_8006BEC4() & 0xF;
                switch (temp_v1_3) {
                case 0:
                case 15:
                    var_a0_2 = 0x72;
                    break;
                case 3:
                case 12:
                    var_a0_2 = 0x73;
                    break;
                case 7:
                case 9:
                    var_a0_2 = 0x74;
                    break;
                default:
                    var_a0_2 = 0;
                    break;
                }
                temp_a0_2 = var_a0_2 & 0xFFFF;
                if (temp_a0_2 != 0) {
                    func_8000D014(temp_a0_2, D_80093D58, 0);
                    temp_v0_2 = func_8006C364();
                    if (D_80000300 == 0) {
                        var_v0_6 = temp_v0_2 + 0xFA;
                    } else {
                        var_v0_6 = temp_v0_2 + 0x12C;
                    }
                    D_80093EF8 = var_v0_6;
                }
            }
        }
    } else if ((arg0 & 0xFFFF) != 0xB) {
        func_8000D014(0xC, var_s4, 0);
    }
}
