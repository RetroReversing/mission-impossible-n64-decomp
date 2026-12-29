#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 *getBankInfo(void *, u32);
u8 **taskAlloc(s32);
extern void *textBankTable;

/* Splits the text buffer into lines at 0x0A in place, zeroing control characters. Returns the line start pointers and stores the line count in outCount. */ u8 **splitTextLines(u8 *text, s16 *outCount) {
    u8 *cur;
    s32 *bankEntry;
    u8 *textEnd;
    u8 **lines;
    u16 lineCount;
    
    u16 i;

    bankEntry = getBankInfo(textBankTable, 4);
    cur = text;
    textEnd = cur + *bankEntry;
    lineCount = 0;
    while (cur < textEnd) {
        if (*cur == 0xA) {
            lineCount++;
        }
        cur++;
    }
    
    lines = taskAlloc(lineCount * 4);
    for (i = 0, cur = text; i < lineCount; i++, cur++) {
        lines[i] = cur;
        while (*cur != 0xA) {
            if (*cur < 0x20) {
                *cur = 0;
            }
            cur++;
        }
        if (*cur < 0x20) {
            *cur = 0;
        }
    }
    *outCount = lineCount;
    return lines;
}

