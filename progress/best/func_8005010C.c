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

M2C_UNK guLookAtF(void *, f32, f32, f32, f32, f32, f32, s32, f32, s32); /* extern */
M2C_UNK guMtxF2L(void *, void *);                   /* extern */
M2C_UNK guPerspective(void *, void *, s32, f32, f32, f32, f32); /* extern */
M2C_UNK osWritebackDCache(void *, M2C_UNK);         /* extern */
extern M2C_UNK D_80089900;
extern M2C_UNK D_800899D0;
extern M2C_UNK D_800899D2;
extern M2C_UNK D_8009C48C;
extern M2C_UNK D_8009C4D0;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    u16 m18;
    char pad1A[0x146];
    u8 m160;
    char pad161[0x7];
} IndexedRow;
extern IndexedRow D_8009C470[];

void func_8005010C(void **arg0, s16 arg1, s32 arg2, f32 *arg3, f32 arg5, s32 arg6) {
    s32 temp_a0;
    s32 temp_s0_2;
    s32 temp_s4;
    s32 var_v0;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_s3;
    void *temp_s3_10;
    void *temp_s3_2;
    void *temp_s3_3;
    void *temp_s3_4;
    void *temp_s3_5;
    void *temp_s3_6;
    void *temp_s3_7;
    void *temp_s3_8;
    void *temp_s3_9;

    temp_s3 = *arg0;
    temp_s3_2 = temp_s3 + 8;
    temp_s3_3 = temp_s3_2 + 8;
    temp_s3_4 = temp_s3_3 + 8;
    temp_s3_5 = temp_s3_4 + 8;
    temp_s3_6 = temp_s3_5 + 8;
    temp_s3_7 = temp_s3_6 + 8;
    M2C_FIELD(temp_s3, s32 *, 0) = 0xB7000000;
    M2C_FIELD(temp_s3, s32 *, 4) = 0x20000;
    M2C_FIELD(temp_s3, s32 *, 8) = 0xBC000002;
    M2C_FIELD(temp_s3_2, s32 *, 4) = 0x80000040;
    M2C_FIELD(temp_s3_3, M2C_UNK **, 4) = &D_80089900;
    M2C_FIELD(temp_s3_2, s32 *, 8) = 0x03860010;
    M2C_FIELD(temp_s3_4, M2C_UNK **, 4) = (void *) (&D_80089900 - 8);
    temp_a0 = arg1 * 0x10;
    M2C_FIELD(temp_s3_3, s32 *, 8) = 0x03880010;
    M2C_FIELD(temp_s3_4, s32 *, 8) = 0xB6000000;
    M2C_FIELD(temp_s3_5, s32 *, 4) = 0x20000;
    M2C_FIELD(temp_s3_6, M2C_UNK **, 4) = (void *) (temp_a0 + &D_800899D0);
    M2C_FIELD(temp_s3_5, s32 *, 8) = 0x03800010;
    M2C_FIELD(temp_s3_6, s32 *, 8) = 0xED000000;
    M2C_FIELD(temp_s3_7, s32 *, 4) = 0x5003C0;
    temp_s3_8 = temp_s3_7 + 8;
    temp_s4 = arg1 * 0x168;
    temp_s0 = temp_s4 + &D_8009C4D0;
    guPerspective(temp_s0 + (D_8009C470[arg1].m160 << 6), temp_s4 + (&D_8009C4D0 - 0x48), arg6, *(f32 *)((M2C_UNK *)((s8 *)&D_800899D0 + temp_a0)) / *(f32 *)((M2C_UNK *)((s8 *)&D_800899D2 + temp_a0)), 50.0f, 500.0f, 1.0f);
    temp_s3_9 = temp_s3_8 + 8;
    M2C_FIELD(temp_s3_7, s32 *, 8) = 0xBC00000E;
    M2C_FIELD(temp_s3_8, s32 *, 4) = (s32) D_8009C470[arg1].m18;
    M2C_FIELD(temp_s3_8, s32 *, 8) = 0x01030040;
    M2C_FIELD(temp_s3_9, s32 *, 4) = (s32) ((temp_s0 + (D_8009C470[arg1].m160 << 6)) - 0x80000000);
    temp_s3_10 = temp_s3_9 + 8;
    osWritebackDCache(temp_s0 + (D_8009C470[arg1].m160 << 6), 0x40);
    var_v0 = arg1 << 0x10;
    if (arg2 & 0xFF) {
        if ((arg5 < 0.0f) && (D_8009C470[arg1].m8 >= 0.0f)) {
            *arg3 = -*arg3;
        }
        if (arg5 >= 0.0f) {
            var_v0 = arg1 << 0x10;
            if (D_8009C470[arg1].m8 < 0.0f) {
                *arg3 = -*arg3;
                goto block_7;
            }
        } else {
block_7:
            var_v0 = arg1 << 0x10;
        }
    }
    temp_s0_2 = (var_v0 >> 0x10) * 0x168;
    temp_s2 = temp_s0_2 + &D_8009C48C;
    guLookAtF(temp_s2, D_8009C470[var_v0 >> 0x10].m0, D_8009C470[var_v0 >> 0x10].m4, D_8009C470[var_v0 >> 0x10].m8, D_8009C470[var_v0 >> 0x10].mC, D_8009C470[var_v0 >> 0x10].m10, D_8009C470[var_v0 >> 0x10].m14, 0, *arg3, 0);
    temp_s1 = temp_s0_2 + ((M2C_UNK *)((s8 *)&D_8009C48C + 0xC4));
    guMtxF2L(temp_s2, temp_s1 + (D_8009C470[var_v0 >> 0x10].m160 << 6));
    M2C_FIELD(temp_s3_9, s32 *, 8) = 0x01020040;
    M2C_FIELD(temp_s3_10, s32 *, 4) = (s32) ((temp_s1 + (D_8009C470[var_v0 >> 0x10].m160 << 6)) - 0x80000000);
    osWritebackDCache(temp_s1 + (D_8009C470[var_v0 >> 0x10].m160 << 6), 0x40);
    D_8009C470[var_v0 >> 0x10].m160 = D_8009C470[var_v0 >> 0x10].m160 ^ 1;
    *arg0 = temp_s3_10 + 8;
}
