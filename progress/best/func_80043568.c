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

void func_80004244(u8 *, u16); /* matched callee */
u16 func_8000EB20(void); /* matched callee */
void func_80023670(s32); /* matched callee */
void func_80023684(f32); /* matched callee */
void func_8003C4EC(s32); /* matched callee */
void func_80055B7C(s32); /* matched callee */
s32 func_80055B88(void); /* matched callee */
M2C_UNK func_800025DC(void *, M2C_UNK);             /* extern */
M2C_UNK func_80002610(s32, M2C_UNK);                /* extern */
M2C_UNK func_8000F0F0(M2C_UNK);                     /* extern */
M2C_UNK func_80010178(M2C_UNK);                     /* extern */
extern u16 D_80089410;
extern u16 D_80089412;
extern s16 D_80089416;
extern s16 D_80089418;
extern u16 D_8008941A;
extern u16 D_80093F10;
extern u16 D_800A7640;
extern M2C_UNK D_800A8E90;
extern M2C_UNK D_800A8E94;
extern M2C_UNK D_800A9668;
extern M2C_UNK D_800B9958;
extern u16 D_800BAF58;
extern s32 D_800BAFE8;

void func_80043568(s32 arg0) {
    s16 temp_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    s16 var_v1;
    s32 var_v0;
    u16 temp_v1;
    u8 *temp_a0_2;
    void *temp_a0;
    void *temp_v0_2;

    D_80089410 = 0;
    var_v1 = 0;
    if (D_80089412 != 0) {
        var_v0 = 0 << 0x10;
loop_2:
        temp_v0 = var_v1 + 1;
        if (*((M2C_UNK *)((s8 *)&D_800A8E90 + (var_v0 >> 0xC))) != arg0) {
            var_v1 = temp_v0;
            var_v0 = var_v1 << 0x10;
            if (temp_v0 < (s32) D_80089412) {
                goto loop_2;
            }
        } else {
            D_80089410 = (u16) var_v1;
        }
    }
    temp_v0_2 = *((M2C_UNK *)((s8 *)&D_800A8E90 + (D_80089410 * 0x10)));
    if ((temp_v0_2 != NULL) && (M2C_FIELD(temp_v0_2, u16 *, 0x6A) != 0xFFFF)) {
        var_v0_2 = (u16) D_80089418 + 1;
        if (*((M2C_UNK *)((s8 *)&D_800B9958 + (D_80089418 * 2))) != D_80089410) {
            do {
                D_80089418 = var_v0_2;
                if (var_v0_2 >= (s32) D_800BAF58) {
                    D_80089418 = 0;
                }
                var_v0_2 = (u16) D_80089418 + 1;
            } while (*(s32 *)((D_80089418 * 2) + &D_800B9958) != D_80089410);
        }
    } else {
        var_v0_3 = (u16) D_80089416 + 1;
        if (*((M2C_UNK *)((s8 *)&D_800A9668 + (D_80089416 * 2))) != D_80089410) {
            do {
                D_80089416 = var_v0_3;
                if (var_v0_3 >= (s32) D_800A7640) {
                    D_80089416 = 0;
                }
                var_v0_3 = (u16) D_80089416 + 1;
            } while (*(s32 *)((D_80089416 * 2) + &D_800A9668) != D_80089410);
        }
    }
    if (D_80093F10 != D_80089410) {
        temp_a0 = *((M2C_UNK *)((s8 *)&D_800A8E90 + (D_80089410 * 0x10)));
        if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u16 *, 0x6A) != 0xFFFF)) {
            func_800025DC(temp_a0, 0x10);
            func_800025DC(*((M2C_UNK *)((s8 *)&D_800A8E90 + (D_80089410 * 0x10))), 0x20);
            func_80002610(*((M2C_UNK *)((s8 *)&D_800A8E90 + (D_80089410 * 0x10))), 0x20);
            temp_a0_2 = *((M2C_UNK *)((s8 *)&D_800A8E90 + (D_80089410 * 0x10)));
            func_80004244(temp_a0_2, M2C_FIELD(temp_a0_2, u16 *, 0x6A));
            return;
        }
        temp_v1 = *((M2C_UNK *)((s8 *)&D_800A8E94 + (D_80089410 * 0x10)));
        D_8008941A = D_80089410;
        D_80093F10 = D_80089410;
        if (temp_v1 == 0x19) {
            func_80023670(0);
            func_80023684(16000.0f);
            if (D_800BAFE8 == 0) {
                D_800BAFE8 = func_80055B88();
            }
            func_80055B7C(0);
            func_80010178(1);
            return;
        }
        if (temp_v1 == 0x26) {
            func_80023670(0);
            func_80023684(16000.0f);
            if (D_800BAFE8 == 0) {
                D_800BAFE8 = func_80055B88();
            }
            func_80055B7C(0);
            func_80010178(2);
            return;
        }
        if (func_8000EB20() & 0x40) {
            func_8003C4EC(1);
            func_8000F0F0(0x40);
            func_80055B7C(D_800BAFE8);
            D_800BAFE8 = 0;
        }
    }
}
