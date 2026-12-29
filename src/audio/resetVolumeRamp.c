#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Restarts a volume ramp: clears its accumulator and sets its time from the value at 0x3C. The direction comes from bit 0x40 of level. */
void resetVolumeRamp(VolumeRamp *ramp) {
    ramp->accum = 0;
    ramp->time = *(s32 *)((s8 *)ramp + 0x3C);
    ramp->direction = (s8) (ramp->level & 0x40);
}

