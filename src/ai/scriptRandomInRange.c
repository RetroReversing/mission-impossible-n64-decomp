#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 scriptStackTop(s32, s32);
s32 randomNext(void);
int abs(int);

/* Script command: returns a random value from the minimum on the script stack up to the maximum, as an absolute value. */ s16 scriptRandomInRange(s32 arg0, s32 script) {
    s16 rangeSize;
    s16 value;
    s32 maxValue;
    s32 rnd;

    maxValue = scriptStackTop(script, 3);
    rangeSize = (maxValue - scriptStackTop(script, 2)) + 1;
    rnd = randomNext();
    value = scriptStackTop(script, 2) + (rnd % rangeSize);
    return (s16) abs(value);
}

