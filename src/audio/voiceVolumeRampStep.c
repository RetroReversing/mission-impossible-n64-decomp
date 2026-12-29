#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Runs a volume ramp: each pass adds the step to the accumulator, carries whole 64-unit
 * steps into the level (rising or falling by the direction flag, clamped to 0..0x7F), and
 * stops once the time counter reaches the end time. */
void voiceVolumeRampStep(VolumeRamp *ramp)
{
    u32 accum;
    u32 carry;
    u32 level;

    do
    {
        accum = ramp->accum + ramp->step;
        ramp->time += 0x100;
        if (accum < 0x40U)
        {
            ramp->accum = accum;
        }
        else
        {
            ramp->accum = accum & 0x3F;
            accum = accum >> 6;
            if (ramp->direction == 0)
            {
                carry = ramp->level + accum;
                ramp->level = carry;
                if (((carry & 0xFF)) >= 0x80U)
                {
                    ramp->level = 0x7FU;
                    ramp->direction = 1U;
                }
            }
            else
            {
                level = ramp->level - accum;
                ramp->level = level;
                level &= 0xFF;
                if ((level >= 0x80U) | (level == 0))
                {
                    ramp->level = 0U;
                    ramp->direction = 0U;
                }
            }
        }
    }
    while (ramp->time < (u32) ramp->endTime);
}
