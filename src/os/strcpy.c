#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Copies the NUL-terminated string src to dst. When src and dst are misaligned relative to each other it copies byte by byte; otherwise it aligns dst, then copies a word at a time, stopping at the first NUL inside a word. Returns dst. */
char *strcpy(char *dst, const char *src) {
    char *out = dst;

    if (((src - dst) & 3) != 0) {
        *dst = *src;
        src++;
        out = dst + 1;
        if (*dst == '\0') {
            return dst;
        }
        do {
            *out = *src++;
        } while (*out++ != '\0');
        return dst;
    }

    while (((s32)out & 3) != 0) {
        *out = *src++;
        if (*out++ == '\0') {
            return dst;
        }
    }

    for (;;) {
        u32 word = *(const u32 *)src;

        src += 4;
        if ((word & 0xFF000000) == 0) {
            out[0] = '\0';
            return dst;
        }
        if ((word & 0x00FF0000) == 0) {
            *(u16 *)out = (u16)(word >> 16);
            return dst;
        }
        if ((word & 0x0000FF00) == 0) {
            *(u16 *)out = (u16)(word >> 16);
            out[2] = '\0';
            return dst;
        }

        *(u32 *)out = word;
        out += 4;
        if ((word & 0xFF) == 0) {
            return dst;
        }
    }
}

