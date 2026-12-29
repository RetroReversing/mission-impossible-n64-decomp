#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to scriptSetMenuEntryBits2 (matched), with its names changed by decompdecomp */
s16 scriptStackTop(s32, s32);
void clearMenuEntryBits(s16, s8);

/* Script command: takes the entry index and bit mask from the script stack and passes them to menuSetEntryBits. */ void scriptSetMenuEntryBits(s32 unused, s32 stack) {
    s32 entry;

    entry = scriptStackTop(stack, 2);
    clearMenuEntryBits((s16)entry, (s8)scriptStackTop(stack, 3));
}

