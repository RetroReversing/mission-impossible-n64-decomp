#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 pathGridWidth;
extern s32 pathCellFlagGrid;

/* Sets the given flag bits in the path grid cell at (x, y). */ void setPathCellFlags(s32 x, s32 y, s32 flags) {
    u8 *cell;

    cell = pathCellFlagGrid + ((x & 0xFFFF) + ((y & 0xFFFF) * pathGridWidth));
    *cell |= flags;
}

