/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_8008E704;
extern u8 D_8008E705;
extern u8 D_8008E706;
extern u8 D_8008E707;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8006CAA8_temp_t8;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8006CAA8_temp_t8_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8006CAA8_temp_t8_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8006CAA8_temp_t8_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8006CAA8_temp_t8_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8006CAA8_temp_t8_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8006CAA8_temp_t8_7;

void func_8006CAA8(void **arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4) {
    s16 temp_a1_2;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    void *temp_t8;
    void *temp_t8_2;
    void *temp_t8_3;
    void *temp_t8_4;
    void *temp_t8_5;
    void *temp_t8_6;
    void *temp_t8_7;

    temp_t8 = *arg0;
    temp_t8_2 = temp_t8 + 8;
    temp_t8_3 = temp_t8_2 + 8;
    temp_t8_4 = temp_t8_3 + 8;
    temp_t8_5 = temp_t8_4 + 8;
    temp_t8_6 = temp_t8_5 + 8;
    temp_t8_7 = temp_t8_6 + 8;
    (((Rec_func_8006CAA8_temp_t8 *) temp_t8)->m0) = 0xBA001402;
    (((Rec_func_8006CAA8_temp_t8 *) temp_t8)->m4) = 0;
    (((Rec_func_8006CAA8_temp_t8 *) temp_t8)->m8) = 0xB900031D;
    (((Rec_func_8006CAA8_temp_t8_2 *) temp_t8_2)->m4) = 0x504340;
    (((Rec_func_8006CAA8_temp_t8_2 *) temp_t8_2)->m8) = 0xFCFFFFFF;
    (((Rec_func_8006CAA8_temp_t8_3 *) temp_t8_3)->m4) = 0xFFFDF6FB;
    (((Rec_func_8006CAA8_temp_t8_3 *) temp_t8_3)->m8) = 0xFA000000;
    (((Rec_func_8006CAA8_temp_t8_4 *) temp_t8_4)->m4) = (s32) ((D_8008E704 << 0x18) | (D_8008E705 << 0x10) | (D_8008E706 << 8) | D_8008E707);
    temp_a1 = arg1 & ((s32) ~arg1 >> 0x1F);
    temp_a2 = arg2 & ((s32) ~arg2 >> 0x1F);
    temp_a1_2 = temp_a1 * 4;
    (((Rec_func_8006CAA8_temp_t8_4 *) temp_t8_4)->m8) = (s32) ((((arg3 * 4) & ((s32) ~(s16) (arg3 * 4) >> 0x1F) & 0xFFC) << 0xC) | (((arg4 * 4) & ((s32) ~(s16) (arg4 * 4) >> 0x1F) & 0xFFC) | 0xE4000000));
    (((Rec_func_8006CAA8_temp_t8_5 *) temp_t8_5)->m4) = (s32) ((((temp_a1 * 4) & ((s32) ~temp_a1_2 >> 0x1F) & 0xFFC) << 0xC) | ((temp_a2 * 4) & ((s32) ~(s16) (temp_a2 * 4) >> 0x1F) & 0xFFC));
    (((Rec_func_8006CAA8_temp_t8_5 *) temp_t8_5)->m8) = 0xB4000000;
    if (temp_a1_2 < 0) {
        temp_v1 = temp_a1_2 * 8;
        var_a0 = (temp_v1 & -(temp_v1 < 1)) * -0x10000;
    } else {
        var_a0 = 0;
    }
    (((Rec_func_8006CAA8_temp_t8_6 *) temp_t8_6)->m4) = var_a0;
    if (temp_a2 & 0x8000) {
        temp_v0 = (s32) (temp_a2 << 0x12) >> 0xD;
        (((Rec_func_8006CAA8_temp_t8_6 *) temp_t8_6)->m4) = (s32) (var_a0 | (-(temp_v0 & -(temp_v0 < 1)) & 0xFFFF));
    }
    (((Rec_func_8006CAA8_temp_t8_6 *) temp_t8_6)->m8) = 0xB3000000;
    (((Rec_func_8006CAA8_temp_t8_7 *) temp_t8_7)->m4) = 0x04000400;
    *arg0 = temp_t8_7 + 8;
}
