#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s16 scriptStackTop(s32, s32);
void menuSetEntryBits(s16, s8);

/* Script command, same as scriptSetMenuEntryBits: sets menu entry bits from the script stack values. */ void scriptSetMenuEntryBits2(s32 unused, s32 stack) {
    s32 entry;

    entry = scriptStackTop(stack, 2);
    menuSetEntryBits((s16)entry, (s8)scriptStackTop(stack, 3));
}

