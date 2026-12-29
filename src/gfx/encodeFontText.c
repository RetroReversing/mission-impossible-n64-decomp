#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Converts text in place to the game's font codes. Text between ~ markers has letters mapped to glyph codes, the markers become -1, and $ becomes a newline. */
void encodeFontText(s8 *text) {
    s32 inQuote;
    s8 *cursor;
    s32 ch;
    u8 nextCh;

    inQuote = 0;
    cursor = text;
    nextCh = *(u8 *) cursor;
    if (*cursor != 0) {
        do {
            ch = (s8) nextCh;
            if (ch == 0x7E) {
                u8 nextCh;
                inQuote ^= 1;
                *cursor = -1;
                cursor++;
                if (inQuote & 0xFF) {
                    nextCh = *(u8 *) cursor;
                    while ((s8) nextCh != 0 && (s8) nextCh != 0x7E) {
                        if ((u8) (nextCh - 0x41) < 0x1A) {
                            *cursor = nextCh + 0x4A;
                        } else if ((u32) nextCh - 0x61 < 0x1A) {
                            *cursor = nextCh + 0x2A;
                        }
                        cursor++;
                        nextCh = *(u8 *) cursor;
                    }
                }
            } else {
                if (ch == 0x24) {
                    *cursor = 0xA;
                }
                cursor++;
            }
            nextCh = *(u8 *) cursor;
        } while (*cursor != 0);
    }
}

