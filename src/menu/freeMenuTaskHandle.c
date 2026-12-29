#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_8005CBDC in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023934 in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8040E964 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130D54_code_80122F04 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8024B940 in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003DCC in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8037E704_code_8036FAD0 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK taskPoolFree(s32);                         /* extern */
extern s32 menuTaskHandle;

/* Frees the menu task handle, if one is held, and clears menuTaskHandle. Called when leaving a menu screen. */ void freeMenuTaskHandle(void) {
    if (menuTaskHandle != 0) {
        taskPoolFree(menuTaskHandle);
        menuTaskHandle = 0;
    }
}

