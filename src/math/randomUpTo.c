#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 randSeed;

/* Advances randSeed by eight shift steps, feeding bits back in, and returns a value in [0, max). */
s32 randomUpTo(s32 max) {
    s32 next;
    s32 bits;
    s32 feedback;
    s32 i;

    i = 0;
    do {
        next = randSeed * 2;
        bits = randSeed & 0x48000000;
        feedback = (bits == 0x48000000) | (bits == 0x08000000);
        randSeed = next;
        i += 1;
        if (feedback != 0) {
            randSeed = next | 1;
        }
    } while (i < 8);
    return (s32) ((f32) max * (((f32) randSeed / 65536.0f) / 65536.0f));
}
