#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Counts a table's entries: how many have the flag byte set or clear, how many link to another object, and the sum of their values. */ void countTableEntries(u8 *table, u16 *flaggedCount, u16 *unflaggedCount, u16 *linkedCount, s32 *valueSum, u16 *entryCount) {
    s32 i;
    u8 *entry;

    *entryCount = *(u16 *)table;
    *flaggedCount = 0;
    *unflaggedCount = 0;
    *linkedCount = 0;
    *valueSum = 0;
    i = 0;
    entry = *(u8 **)(table + 8);
    if (*(u16 *)table != 0) {
        do {
            if (*(entry + 0x2) == 0) {
                *unflaggedCount += 1;
            } else {
                *flaggedCount += 1;
            }
            if (*(s32 *)(entry + 0x8) != 0) {
                *linkedCount += 1;
            }
            i += 1;
            *valueSum += *(s32 *)(entry + 0xC);
            entry += 0x10;
        } while ((u32)(i & 0xFFFF) < *(u16 *)table);
    }
}

