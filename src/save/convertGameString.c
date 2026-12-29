#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern char gameCharToAscii[];

/* Copies length bytes of game-encoded text from src to dst as ASCII, using gameCharToAscii; codes past the table become '?'. dst is terminated with 0. */
void convertGameString(u8 *src, u8 *dst, s32 length) {
    s32 i;
    u32 maxLen;
    char *srcPtr;
    char *dstPtr;
    u8 ch;

    srcPtr = src;
    dstPtr = dst;
    maxLen = length & 0xFFFF;
    i = 0;
    if (maxLen != 0) {
        do {
            ch = *(u8 *)srcPtr;
            if (ch < 0x42U) {
                srcPtr += 1;
                *(u8 *)dstPtr = *(gameCharToAscii + ch);
                dstPtr += 1;
            } else {
                *(u8 *)dstPtr = 0x3F;
                dstPtr += 1;
                srcPtr += 1;
            }
            i += 1;
        } while ((u32) (i & 0xFFFF) < maxLen);
    }
    *(u8 *)dstPtr = 0;
}

