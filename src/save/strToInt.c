#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80015EFC in Donald Duck Goin' Qu (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8005385C in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
/* Partial candidate from function #687194769505 in project #160; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char charClassTable[];

/* Parses an optionally signed decimal integer from str, skipping leading whitespace (flag bit 0 in charClassTable) and stopping at the first non-digit (flag bit 3). */ s32 strToInt(u8 *str) {
    s32 value;
    s8 sign;
    char *cursor;
    u8 c;
    s32 zeroChar;

    cursor = str;
    value = 0;
    while (*(charClassTable + *(u8 *)cursor) & 1) {
        cursor += 1;
    }
    if (((sign = (s8) *(u8 *)cursor) == 0x2D) || (sign == 0x2B)) {
        cursor += 1;
    }
    for (;;) {
        c = *(u8 *)cursor;
        cursor += 1;
        if (!(*(charClassTable + (c & 0xFF)) & 8)) {
            break;
        }
        zeroChar = 0x30;
        value = (value * 0xA) - zeroChar + (s8) c;
    }
    if (sign == 0x2D) {
        value = -value;
    }
    return value;
}

