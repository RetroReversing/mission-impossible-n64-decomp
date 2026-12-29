#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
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

M2C_UNK findAreaHeight(s32, s32, s32, M2C_UNK);      /* extern */
M2C_UNK floorHeightAt(s32, s32, s32);               /* extern */
extern void *shooterObj;
extern s16 savedShooterY;

/* Probes the floor under obj's x/z at the shooter's height. Uses floorHeightAt until a saved shooter height exists, then findAreaHeight with a 10-unit range. */ void probeObjFloor(void *obj) {
    if (savedShooterY == 0x7FFF) {
        floorHeightAt((s32) M2C_FIELD(obj, f32 *, 0), (s32) M2C_FIELD(obj, f32 *, 8), (s32) M2C_FIELD(shooterObj, f32 *, 0x1C));
        return;
    }
    findAreaHeight((s32) M2C_FIELD(obj, f32 *, 0), (s32) M2C_FIELD(obj, f32 *, 8), (s32) M2C_FIELD(shooterObj, f32 *, 0x1C), 0xA);
}

