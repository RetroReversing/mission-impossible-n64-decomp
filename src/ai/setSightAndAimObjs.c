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

M2C_UNK updateShooterAim(M2C_UNK);                     /* extern */
extern void *shooterObj;
extern void *sightObj;
extern f32 shooterSightPitch;
extern void *shooterAimMarkerObj;
extern f32 shooterAimPitch;

typedef struct {
    char pad0[0x18];
    f32 m18;
    char pad1C[0x4];
    f32 m20;
    char pad24[0x20];
    f32 m44;
} Rec_func_8003D7C8_arg0;
typedef struct {
    char pad0[0x18];
    f32 m18;
    char pad1C[0x4];
    f32 m20;
    char pad24[0x20];
    f32 m44;
} Rec_func_8003D7C8_D_80093D58;
typedef struct {
    char pad0[0x18];
    f32 m18;
    char pad1C[0x4];
    f32 m20;
    char pad24[0x20];
    f32 m44;
} Rec_func_8003D7C8_arg1;

/* Sets the sight and aim objects to the given actors, copies the shooter's position into both and resets their angles to 85 degrees. */ void setSightAndAimObjs(void *sight, void *aim) {
    (((Rec_func_8003D7C8_arg0 *) sight)->m44) = (f32) (((Rec_func_8003D7C8_D_80093D58 *) shooterObj)->m44);
    (((Rec_func_8003D7C8_arg0 *) sight)->m18) = (f32) (((Rec_func_8003D7C8_D_80093D58 *) shooterObj)->m18);
    (((Rec_func_8003D7C8_arg0 *) sight)->m20) = (f32) (((Rec_func_8003D7C8_D_80093D58 *) shooterObj)->m20);
    (((Rec_func_8003D7C8_arg1 *) aim)->m44) = (f32) (((Rec_func_8003D7C8_D_80093D58 *) shooterObj)->m44);
    (((Rec_func_8003D7C8_arg1 *) aim)->m18) = (f32) (((Rec_func_8003D7C8_D_80093D58 *) shooterObj)->m18);
    sightObj = sight;
    shooterAimMarkerObj = aim;
    shooterSightPitch = 85.0f;
    shooterAimPitch = 85.0f;
    (((Rec_func_8003D7C8_arg1 *) aim)->m20) = (f32) (((Rec_func_8003D7C8_D_80093D58 *) shooterObj)->m20);
    updateShooterAim(0);
}

