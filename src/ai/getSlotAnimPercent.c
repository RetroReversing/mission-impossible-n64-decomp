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

extern f64 kF64Hundred_SlotAnimPercent;
extern s32 animInfos;

/* Finds the object slot whose id matches slotId and returns its animation progress as a 0-100 percent, mirrored when the slot's direction is negative. Returns -1 if no slot matches. */ s16 getSlotAnimPercent(void *obj, s32 slotId) {
    f32 percent;
    s32 result;
    s32 id;
    void *slot;

    id = slotId & 0xFFFF;
    if (M2C_FIELD(obj, u16 *, 0x6C) == id)
    {
        slot = obj + 0x68;
        goto block_6;
    }
    if (M2C_FIELD(obj, u16 *, 0x8C) == id)
    {
        slot = obj + 0x88;
        goto block_6;
    }
    if (M2C_FIELD(obj, u16 *, 0xAC) != id)
    {
      result = -1;
    }
    else
    {
        slot = obj + 0xA8;
block_6:
        percent = (f32) (((f64) M2C_FIELD(slot, f32 *, 0xC) * kF64Hundred_SlotAnimPercent) / (f64) (f32) (M2C_FIELD(((M2C_FIELD(slot, u16 *, 4) * 0xC) + animInfos), u16 *, 2) - 1));
        if (M2C_FIELD(slot, f32 *, 8) < 0.0f)
        {
            percent = (f32) (kF64Hundred_SlotAnimPercent - (f64) percent);
        }
        result = (s16) (s32) percent;
    }
    return result;
}

