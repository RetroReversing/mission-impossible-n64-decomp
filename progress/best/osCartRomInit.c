/* Partial candidate from function #292057779028 in project #68; rechecked locally. */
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

M2C_UNK bzero(void *, M2C_UNK);                     /* extern */
M2C_UNK func_8007FD40(M2C_UNK, u32 *);              /* extern */
s32 __osDisableInt();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
extern void *D_8008F04C;
extern M2C_UNK D_800BAFF0;
extern s8 D_800BAFF4;
extern s8 D_800BAFF5;
extern s8 D_800BAFF6;
extern s8 D_800BAFF7;
extern s8 D_800BAFF8;
extern s8 D_800BAFF9;
extern M2C_UNK D_800BAFFC;
extern s32 D_800BB000;

M2C_UNK *osCartRomInit(void) {
    u32 sp10;
    s32 temp_a0;
    void *temp_v1;

    sp10 = 0;
    if (M2C_FIELD(&D_800BAFFC, s32 *, 0) != 0xB0000000) {
        D_800BAFF4 = 0;
        M2C_FIELD(&D_800BAFFC, s32 *, 0) = 0xB0000000;
        func_8007FD40(0, &sp10);
        D_800BAFF9 = 0;
        D_800BB000 = 0;
        D_800BAFF8 = (s8) (sp10 >> 8);
        D_800BAFF5 = (s8) sp10;
        D_800BAFF6 = (sp10 >> 0x10) & 0xF;
        D_800BAFF7 = (sp10 >> 0x14) & 0xF;
        bzero(&D_800BAFFC + 8, 0x60);
        temp_v1 = D_8008F04C;
        temp_a0 = __osDisableInt();
        D_8008F04C = &D_800BAFFC - 0xC;
        M2C_FIELD(&D_800BAFFC, M2C_UNK **, -0xC) = temp_v1;
        __osRestoreInt(temp_a0);
    }
    return &D_800BAFF0;
}
