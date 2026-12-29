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

float sinf(float);

/* Updates the voice's vibrato offset (stored at +0x64): a sine of the ticks since the start (+0xAE) scaled by depth (+0x1C) and rate (+0xD4). Holds the old value until the counter (+0xA2) passes the start. */
f32 updateVoiceVibrato(void *voice) {
    s32 elapsed;

    elapsed = M2C_FIELD(voice, u16 *, 0xA2) - M2C_FIELD(voice, u8 *, 0xAE);
    if (elapsed > 0) {
        M2C_FIELD(voice, f32 *, 0x64) = (f32) (sinf((f32) elapsed * M2C_FIELD(voice, f32 *, 0xD4)) * M2C_FIELD(voice, f32 *, 0x1C));
    }
    return M2C_FIELD(voice, f32 *, 0x64);
}
