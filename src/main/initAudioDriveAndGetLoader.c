#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to func_80059580 in Milos_Astro_Lanes (local match library) (matched), with its names changed by decompdecomp */
/* identical to initAudioDriveAndGetLoader in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B6F0 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004F3BC in Wetrix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C840 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800564E0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AF9F0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

extern u8 D_800A5190;
extern s32 D_800A5194;
extern s32 D_800A5198;
extern s32 D_800A51CC;
extern M2C_UNK func_800728E8;

M2C_UNK *initAudioDriveAndGetLoader(u8 **arg0) {
    u8 *__base_D_8013D7E0;
    __base_D_8013D7E0 = &D_800A5190;
    if ((*__base_D_8013D7E0) == 0) {
        D_800A5194 = 0;
        (*__base_D_8013D7E0) = 1;
        D_800A5198 = D_800A51CC;
    }
    *arg0 = __base_D_8013D7E0;
    return &func_800728E8;
}

