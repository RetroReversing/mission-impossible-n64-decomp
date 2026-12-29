#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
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

void camComputeTrackStep(s16); /* matched callee */
extern void *camTrackState;
extern f32 camDesiredX[];
extern f32 camSnapX[];

/* Advances the two camera tracks by one step each. Track 0 moves camSnapX and track 1
 * moves camDesiredX by their per-step deltas, until each reaches its end. Returns 1 when
 * both tracks have finished. */
s32 camStepTracks(void) {
    s32 done;
    s16 pos;

    pos = *M2C_FIELD(camTrackState, s16 **, 0);
    done = 0;
    if (M2C_FIELD(camTrackState, s16 *, 0xC) == M2C_FIELD(camTrackState, s16 *, 0x10)) {
        if (pos == (M2C_FIELD(camTrackState, s16 *, 8) + 2)) {
            M2C_FIELD(camTrackState, s16 *, 0xC) = 0;
            M2C_FIELD(camTrackState, f32 *, 0x14) = 0.0f;
            M2C_FIELD(camTrackState, f32 *, 0x18) = 0.0f;
            M2C_FIELD(camTrackState, f32 *, 0x1C) = 0.0f;
        } else {
            M2C_FIELD(camTrackState, s16 *, 0xC) = 1;
            M2C_FIELD(camTrackState, s16 *, 8) = (s16) ((u16) M2C_FIELD(camTrackState, s16 *, 8) + 1);
            camComputeTrackStep(0);
            camSnapX[0] += M2C_FIELD(camTrackState, f32 *, 0x14);
            camSnapX[1] += M2C_FIELD(camTrackState, f32 *, 0x18);
            camSnapX[2] += M2C_FIELD(camTrackState, f32 *, 0x1C);
        }
    }
    if ((pos == (M2C_FIELD(camTrackState, s16 *, 8) + 2)) && (M2C_FIELD(camTrackState, s16 *, 0xC) == 0)) {
        done = 1;
    }
    pos = *M2C_FIELD(camTrackState, s16 **, 4);
    if (M2C_FIELD(camTrackState, s16 *, 0xE) == M2C_FIELD(camTrackState, s16 *, 0x12)) {
        M2C_FIELD(camTrackState, s16 *, 0xE) = 1;
        if (pos == (M2C_FIELD(camTrackState, s16 *, 0xA) + 2)) {
            M2C_FIELD(camTrackState, s16 *, 0xE) = 0;
            M2C_FIELD(camTrackState, f32 *, 0x20) = 0.0f;
            M2C_FIELD(camTrackState, f32 *, 0x24) = 0.0f;
            M2C_FIELD(camTrackState, f32 *, 0x28) = 0.0f;
        } else {
            M2C_FIELD(camTrackState, s16 *, 0xE) = 1;
            M2C_FIELD(camTrackState, s16 *, 0xA) = (s16) ((u16) M2C_FIELD(camTrackState, s16 *, 0xA) + 1);
            camComputeTrackStep(1);
            camDesiredX[0] += M2C_FIELD(camTrackState, f32 *, 0x20);
            camDesiredX[1] += M2C_FIELD(camTrackState, f32 *, 0x24);
            camDesiredX[2] += M2C_FIELD(camTrackState, f32 *, 0x28);
        }
    }
    if ((pos != (M2C_FIELD(camTrackState, s16 *, 0xA) + 2)) || (M2C_FIELD(camTrackState, s16 *, 0xE) != 0)) {
        done = 0;
    }
    return done;
}

