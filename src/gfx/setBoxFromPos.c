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

/* Sets the two corner pairs of a box from a 16-bit position, offset by the box's extents; when flag bit 0 of pos+0xE is set, the offsets go on the other axis pair instead. */ void setBoxFromPos(void *pos, void *box) {
    u16 posZ;
    u16 posX;
    u16 posY;

    posX = M2C_FIELD(pos, u16 *, 0);
    M2C_FIELD(box, u16 *, 8) = posX;
    M2C_FIELD(box, u16 *, 2) = posX;
    posY = M2C_FIELD(pos, u16 *, 2);
    M2C_FIELD(box, u16 *, 0xA) = posY;
    M2C_FIELD(box, u16 *, 4) = posY;
    posZ = M2C_FIELD(pos, u16 *, 4);
    M2C_FIELD(box, u16 *, 0xC) = posZ;
    M2C_FIELD(box, u16 *, 6) = posZ;
    M2C_FIELD(box, u16 *, 4) = (u16) (M2C_FIELD(box, u16 *, 4) - M2C_FIELD(box, u16 *, 0x1C));
    M2C_FIELD(box, u16 *, 0xA) = (u16) (M2C_FIELD(box, u16 *, 0xA) + M2C_FIELD(box, u16 *, 0x16));
    if (M2C_FIELD(pos, u8 *, 0xE) & 1) {
        M2C_FIELD(box, u16 *, 2) = (u16) (M2C_FIELD(box, u16 *, 2) - M2C_FIELD(box, u16 *, 0x1A));
        M2C_FIELD(box, u16 *, 8) = (u16) (M2C_FIELD(box, u16 *, 8) + M2C_FIELD(box, u16 *, 0x14));
        return;
    }
    M2C_FIELD(box, u16 *, 6) = (u16) (M2C_FIELD(box, u16 *, 6) - M2C_FIELD(box, u16 *, 0x1A));
    M2C_FIELD(box, u16 *, 0xC) = (u16) (M2C_FIELD(box, u16 *, 0xC) + M2C_FIELD(box, u16 *, 0x14));
}

