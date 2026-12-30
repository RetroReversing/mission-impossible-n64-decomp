#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_800AC8B0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80098804 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in readDeltaSample in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

typedef struct L8C774 { u8 pad0[0x30]; f32 f30; u8 pad34[0x5C]; f32 f90; } L8C774;
extern f64 f64DeltaSampleDivisor;

/* Decodes one signed delta byte from srcPtr into decoder: adds the new step to the running value at +0x2C and remembers the step at +0x88. Returns the advanced source pointer. */ /* Reads one signed byte from src, scales it to a delta (value / 100), and adds it to state->f30, remembering the delta in state->f90; returns the advanced source pointer. */ u8 *decodeDeltaSample(L8C774 *decoder, u8 *srcPtr) {
    s32 sample;
    f32 step;

    sample = *srcPtr++;
    if (sample & 0x80) {
        sample |= ~0xFF;
    }
    step = (f32)sample / f64DeltaSampleDivisor;
    (*(f32 *)((char *)decoder + 0x2C)) = (*(f32 *)((char *)decoder + 0x2C)) - (*(f32 *)((char *)decoder + 0x88)) + step;
    (*(f32 *)((char *)decoder + 0x88)) = step;
    return srcPtr;
}

