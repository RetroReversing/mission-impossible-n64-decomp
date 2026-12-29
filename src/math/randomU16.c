#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u32 randomSeed;

/* Advances the random seed 16 steps, each shifting in one feedback bit, and returns its low 16 bits. */
s32 randomU16(void) {
    u32 seed;
    u32 high;
    u32 feedback;
    u32 step;

    step = 0;
    do {
        step += 1;
        seed = randomSeed;
        high = seed >> 0x10;
        feedback = (high << 1) ^ high;
        seed = seed << 1;
        feedback = (feedback >> 0xE) & 1;
        seed = seed | feedback;
        randomSeed = seed;
    } while (step < 0x10U);
    return seed & 0xFFFF;
}
