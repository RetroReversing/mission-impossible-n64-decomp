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

s32 func_8006BE4C();
s32 osSendMesg();
s32 osWritebackDCache();
extern char D_80083E60[];
extern char D_80083F30[];
extern s32 D_8008E6E8;
extern s32 D_8008E6F0;
extern u32 D_8008E6F8;
extern u8 D_800A1E44;
extern char D_800A1E48[];
extern s32 D_800A1F30;
extern s32 D_800A1F34;
extern u8 D_800A1F38;
extern char D_800A1F39[];
extern char D_800A2300[];
extern char D_800A2710[];
extern char D_800A2728[];

void func_8006C0D8(void *arg0) {
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_t0_2;
    void *temp_a0;
    void *temp_s0;
    void *temp_t2;

    temp_a0 = arg0 + 8;
    M2C_FIELD(arg0, s32 *, 0) = 0xE9000000;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0xB8000000;
    temp_t2 = D_800A1E48 + 0xDC;
    M2C_FIELD(temp_a0, s32 *, 4) = 0;
    temp_t0 = (s32) ((temp_a0 + 8) - *(s32 *)((D_800A1F38 * 4) + temp_t2)) >> 3;
    if ((u32) D_8008E6F8 < (u32) temp_t0) {
        D_8008E6F8 = (u32) temp_t0;
    }
    temp_a3 = *(s32 *)((D_800A1F38 * 4) + temp_t2);
    temp_s0 = ((D_800A1F38 & 0xFF) * 0x68) + D_800A1E48;
    M2C_FIELD(temp_s0, s32 *, 0x20) = (s32) D_800A1F30;
    M2C_FIELD(temp_s0, s32 *, 0x10) = 1;
    M2C_FIELD(temp_s0, s32 **, 0x18) = D_80083E60;
    M2C_FIELD(temp_s0, s32 *, 0x1C) = (s32) (D_80083F30 - (s32) &D_80083E60);
    M2C_FIELD(temp_s0, s32 *, 0x2C) = 0x800;
    M2C_FIELD(temp_s0, s32 **, 0x30) = D_800A2300;
    M2C_FIELD(temp_s0, s32 *, 0x34) = 0x400;
    M2C_FIELD(temp_s0, s32 *, 0x38) = (s32) D_8008E6E8;
    M2C_FIELD(temp_s0, s32 *, 0x3C) = (s32) (D_8008E6E8 + 0x8000);
    M2C_FIELD(temp_s0, s32 *, 0x4C) = 0xC00;
    M2C_FIELD(temp_s0, s32 *, 8) = 0x63;
    M2C_FIELD(temp_s0, s32 **, 0x50) = D_800A2710;
    temp_t0_2 = temp_t0 * 8;
    M2C_FIELD(temp_s0, s32 *, 0x44) = temp_t0_2;
    M2C_FIELD(temp_s0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x28) = (s32) D_800A1F34;
    M2C_FIELD(temp_s0, s32 *, 0) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x48) = (s32) D_8008E6F0;
    M2C_FIELD(temp_s0, s32 **, 0x54) = (void *) ((D_800A1F38 << 5) + D_800A2728);
    M2C_FIELD(temp_s0, s32 *, 0x40) = temp_a3;
    M2C_FIELD(temp_s0, s32 *, 0xC) = (s32) M2C_FIELD((D_800A1E48 + (D_800A1F38 * 4)), s32 *, 0xD0);
    osWritebackDCache(*(s32 *)((D_800A1F38 * 4) + temp_t2), temp_t0_2, D_800A1F34, temp_a3);
    if (D_800A1E44 == 0) {
        *(D_800A1F39 + (D_800A1F38 & 0xFF)) = 1;
        osSendMesg(func_8006BE4C(), temp_s0, 1);
    }
    D_800A1F38 ^= 1;
}
