#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to sinAngle in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F820 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to sinAngle in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u16 sinTable[];

/* Sine of a 16-bit angle (top 12 bits used): looks up a 1024-entry quarter-wave table,
 * mirroring at the half-period (0x400) and negating in the second half (0x800). */
/* Sine of a 16-bit angle (top 12 bits used), from a 1024-entry quarter-wave table; mirrors at the half period and negates in the second half. */ s32 sinAngle(s32 angle16)
{
  short quarterPhase;
  s32 tableIndex;
  u16 tableValue;
  int mirrored;
  quarterPhase = ((u16) angle16) >> 4;
  if (quarterPhase & 0x400)
  {
    tableIndex = (mirrored = (~quarterPhase) & 0x3FF);
  }
  else
  {
    tableIndex = quarterPhase & 0x3FF;
  }
  tableValue = sinTable[tableIndex];
  if (quarterPhase & 0x800)
  {
    return (s16) (-tableValue);
  }
  return (s16) tableValue;
}

