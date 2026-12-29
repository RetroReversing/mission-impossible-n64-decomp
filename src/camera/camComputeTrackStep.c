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

M2C_UNK camGetPathPoint(s16, s16, f32 *, f32 *, f32 *); /* extern */
extern s32 camTrackState;

typedef struct {
    char pad0[0x14];
    f32 m14;
    f32 m18;
    f32 m1C;
} Rec_func_80012224_temp_v1;
typedef struct {
    char pad0[0x10];
    s16 m10;
} Rec_func_80012224_temp_a0;

/* Computes the per-step deltas for camera track arg0: the distance from its current path
 * point to the next one, divided by the track's step count. */
void camComputeTrackStep(s16 track) {
    f32 curX;
    f32 curY;
    f32 curZ;
    f32 nextX;
    f32 nextY;
    f32 nextZ;
    s32 temp_s0;
    void *temp_a0;
    void *temp_v1;

    temp_s0 = track * 2;
    camGetPathPoint(track, M2C_FIELD((temp_s0 + camTrackState), s16 *, 8), &curX, &curY, &curZ);
    camGetPathPoint(track, (s16) (M2C_FIELD((temp_s0 + camTrackState), u16 *, 8) + 1), &nextX, &nextY, &nextZ);
    temp_a0 = temp_s0 + camTrackState;
    temp_v1 = camTrackState + (track * 0xC);
    (((Rec_func_80012224_temp_v1 *) temp_v1)->m14) = (f32) ((nextX - curX) / (f32) (((Rec_func_80012224_temp_a0 *) temp_a0)->m10));
    (((Rec_func_80012224_temp_v1 *) temp_v1)->m18) = (f32) ((nextY - curY) / (f32) (((Rec_func_80012224_temp_a0 *) temp_a0)->m10));
    (((Rec_func_80012224_temp_v1 *) temp_v1)->m1C) = (f32) ((nextZ - curZ) / (f32) (((Rec_func_80012224_temp_a0 *) temp_a0)->m10));
}

