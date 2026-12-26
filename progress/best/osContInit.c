/* Partial candidate from function #180388627183 in project #42; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80079590(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK __osPackRequestData(M2C_UNK);                     /* extern */
s32 func_8007E940(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_8007EA00();                            /* extern */
u64 func_80083BD0(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
u64 osGetTime();                                    /* extern */
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK osSetTimer(M2C_UNK *, s32, s32, s32, s32, s32, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 D_8008F0B0;
extern s32 D_8008F0E0;
extern s32 D_8008F0E4;
extern M2C_UNK D_800A91C0;
extern s8 D_800A9850;
extern s8 D_800BA8B0;
extern M2C_UNK D_800BA8B4;
extern M2C_UNK D_800BAFD0;

s32 osContInit(M2C_UNK *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK sp20;
    M2C_UNK sp40;
    M2C_UNK sp58;
    s32 temp_a1;
    s32 temp_s0;
    u32 temp_s3;
    u32 temp_v1;
    u64 temp_ret;
    u64 temp_ret_2;
    u64 temp_ret_3;
    u64 temp_s2;
    u64 temp_v0;

    if (D_8008F0B0 != 0) {
        return 0;
    }
    D_8008F0B0 = 1;
    temp_ret = osGetTime();
    temp_s2 = temp_ret;
    temp_s3 = (u32) temp_ret;
    temp_ret_2 = func_80083BD0(D_8008F0E0, D_8008F0E4, 0, 2);
    temp_v0 = temp_ret_2;
    if ((temp_s2 < temp_v0) || ((temp_v0 == temp_s2) && (temp_s3 < (u32) temp_ret_2))) {
        osCreateMesgQueue(&sp40, &sp58, 1);
        temp_ret_3 = func_80083BD0(D_8008F0E0, D_8008F0E4, 0, 2);
        temp_v1 = (u32) temp_ret_3;
        temp_a1 = temp_v1 < temp_s3;
        osSetTimer(&sp20, temp_a1, (temp_ret_3 - temp_s2) - temp_a1, temp_v1 - temp_s3, 0, 0, &sp40, &sp58);
        osRecvMesg(&sp40, &sp58, 1);
    }
    D_800A9850 = 4;
    __osPackRequestData(0);
    func_8007E940(1, &D_800A91C0);
    osRecvMesg(arg0, &sp58, 1);
    temp_s0 = func_8007E940(0, &D_800A91C0);
    osRecvMesg(arg0, &sp58, 1);
    func_80079590(arg1, arg2);
    D_800BA8B0 = 0;
    func_8007EA00();
    osCreateMesgQueue(&D_800BAFD0, &D_800BA8B4, 1);
    return temp_s0;
}
