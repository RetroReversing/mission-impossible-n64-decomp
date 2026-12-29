#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Reads three bytes from the script stream into a spin effect: startStep, segCount, then a rate of byte/50. Sets angleStep to 2*PI divided by segCount and returns the cursor past the data. */
u8 *readSpinEffectParams(SpinEffect *effect, u8 *cursor) {
    effect->startStep = *cursor++;
    effect->segCount = *cursor++;
    effect->rate = (f32)*cursor / 50.0;
    effect->angleStep = 6.2831852 / (f32)(effect->segCount);
    return cursor + 1;
}
