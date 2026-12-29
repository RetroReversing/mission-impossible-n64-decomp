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

s32 taskAlloc(s32);                             /* extern */
M2C_UNK memset(s32, M2C_UNK, s32);           /* extern */
extern s32 slotPoolCount;
extern s32 slotPool;
extern s32 D_80093D08;
extern s32 wallSlotList;
extern s32 slotScratchPoolA;
extern s32 slotBufferB;
extern s32 activeSlotVtxBuf;
extern s8 slotBufferToggle;
extern s8 wallSlotCount;

/* Allocates and clears the collision slot pools for the given number of slots, and resets the slot counters. */ void collisionSlotsInit(s32 count) {
    s32 tempPool;

    slotPoolCount = count;
    slotPool = taskAlloc(count * 0x2C);
    wallSlotList = taskAlloc(slotPoolCount * 4);
    memset(slotPool, 0, slotPoolCount * 0x2C);
    memset(wallSlotList, 0, slotPoolCount * 4);
    slotScratchPoolA = taskAlloc(slotPoolCount << 6);
    tempPool = taskAlloc(slotPoolCount << 6);
    slotBufferB = tempPool;
    D_80093D08 = 0;
    slotBufferToggle = 0;
    activeSlotVtxBuf = tempPool;
    wallSlotCount = 0;
}

