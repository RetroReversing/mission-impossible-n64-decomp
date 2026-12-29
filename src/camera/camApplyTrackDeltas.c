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

s32 camStepTracks(void *);                          /* extern */
extern void *camTrackState;
extern f32 camDesiredX;
extern f32 camDesiredY;
extern f32 camDesiredZ;
extern f32 camSnapX[3];

/* Adds this frame's per-step deltas from the camera track state to the snap and camera
 * values while the tracks are running. Returns 1 when there was nothing to apply. */
s32 camApplyTrackDeltas(void) {
    s16 trackPosA;
    s16 trackPosB;
    s32 result;

    if (!(((M2C_FIELD(camTrackState, s16 *, 0xC) != M2C_FIELD(camTrackState, s16 *, 0x10)) && (M2C_FIELD(camTrackState, s16 *, 0xE) != M2C_FIELD(camTrackState, s16 *, 0x12))) || (result = 1, ((camStepTracks(camTrackState) & 0xFF) == 0)))) {
        return result;
    }
    camSnapX[0] += M2C_FIELD(camTrackState, f32 *, 0x14);
    camSnapX[1] += M2C_FIELD(camTrackState, f32 *, 0x18);
    camSnapX[2] += M2C_FIELD(camTrackState, f32 *, 0x1C);
    trackPosA = M2C_FIELD(camTrackState, s16 *, 0xC);
    if (trackPosA != 0) {
        M2C_FIELD(camTrackState, s16 *, 0xC) = (s16) (trackPosA + 1);
    }
    camDesiredX += M2C_FIELD(camTrackState, f32 *, 0x20);
    camDesiredY += M2C_FIELD(camTrackState, f32 *, 0x24);
    camDesiredZ += M2C_FIELD(camTrackState, f32 *, 0x28);
    trackPosB = M2C_FIELD(camTrackState, s16 *, 0xE);
    if (trackPosB != 0) {
        M2C_FIELD(camTrackState, s16 *, 0xE) = (s16) (trackPosB + 1);
    }
    result = 0;
    return result;
}

