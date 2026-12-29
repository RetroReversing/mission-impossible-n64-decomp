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

s32 getSpot(void *, s32); /* matched callee */
M2C_UNK setSightTarget(u16 *);                       /* extern */
s16 scriptStackTop(M2C_UNK, M2C_UNK);                /* extern */
extern void *spotList;

/* Sets the sight target to the spot whose index is on top of the script stack, or clears the target when the index is -1. */
void scriptSetSightSpot(s32 unused, M2C_UNK stack) {
    u16 spotPos[3];
    u16 *target;
    void *spot;

    if (unused, scriptStackTop(stack, 2) == -1) {
        target = NULL;
    } else {
        spot = getSpot(spotList, scriptStackTop(stack, 2) & 0xFFFF);
        spotPos[0] = M2C_FIELD(spot, u16 *, 2);
        spotPos[1] = M2C_FIELD(spot, u16 *, 4);
        target = spotPos;
        spotPos[2] = M2C_FIELD(spot, u16 *, 6);
    }
    setSightTarget(target);
}
