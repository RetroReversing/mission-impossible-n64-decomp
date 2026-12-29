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

extern s32 pathGridWidth;
extern s32 pathCellFlagGrid;

/* Returns 1 if the cell at cellIdx or any of its eight neighbours has one of the flag bits set
 * in flags, 0 otherwise. Neighbours are reached by adding or subtracting the grid width. */
s32 pathNeighborhoodHasFlags(s32 cellIdx, s32 flags) {
    s32 hit;
    void *cell;
    void *above;
    void *below;

    cell = pathCellFlagGrid + cellIdx;
    hit = 0;
    if ((M2C_FIELD(cell, u8 *, 0) & flags) || (above = (cellIdx - pathGridWidth) + pathCellFlagGrid, ((M2C_FIELD(above, u8 *, -1) & flags) != 0)) || (M2C_FIELD(above, u8 *, 0) & flags) || (M2C_FIELD(above, u8 *, 1) & flags) || (M2C_FIELD(cell, u8 *, -1) & flags) || (M2C_FIELD(cell, u8 *, 1) & flags) || (below = cellIdx + pathGridWidth + pathCellFlagGrid, ((M2C_FIELD(below, u8 *, -1) & flags) != 0)) || (M2C_FIELD(below, u8 *, 0) & flags) || (M2C_FIELD(below, u8 *, 1) & flags)) {
        hit = 1;
    }
    return hit;
}

