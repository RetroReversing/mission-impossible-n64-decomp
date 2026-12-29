#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef unsigned char uch;
typedef unsigned short ush;
typedef unsigned long ulg;
s32 romDmaRead(s32, u8 *, u32);
void *memcpy(void *, const void *, u32);
extern u8 *infInptr;
extern s32 infSrcAddr;
extern u8 *infInbuf;
extern u32 infInbufSize;
extern u32 infSrcLeft;
extern u32 infBitBuf;
extern u32 infBitCount;
extern u8 *infOutptr;

#define FILL() { \
    if (infSrcLeft != 0) { \
        u32 m; \
        if (infSrcLeft < infInbufSize) { \
            m = infSrcLeft; \
            infSrcLeft = 0; \
        } else { \
            m = infInbufSize; \
            infSrcLeft -= m; \
        } \
        if ((infSrcAddr & 0xF0000000) == 0x80000000) { \
            memcpy(infInbuf, (void *)infSrcAddr, m); \
        } else { \
            romDmaRead(infSrcAddr, infInbuf, m); \
        } \
        infSrcAddr += m; \
    } \
    infInptr = infInbuf; \
}
#define NEEDBITS(n) { while (bitCount < (n)) { \
    bitBuf |= ((ulg)*infInptr++) << bitCount; bitCount += 8; \
    if (infInptr >= infInbuf + infInbufSize) FILL() } }
#define DUMPBITS(n) { bitBuf >>= (n); bitCount -= (n); }

/* Inflates a stored (uncompressed) deflate block: reads the LEN and NLEN
   header fields, checks that NLEN is the complement of LEN, then copies
   LEN bytes from the bit stream to the output. Returns 0 on success, 1 if
   the lengths do not match. */
s32 inflateStored(void) {
    s32 len;
    register u32 bitBuf;
    register u32 bitCount;

    bitBuf = infBitBuf;
    bitCount = infBitCount;
    len = bitCount & 7;
    DUMPBITS(len)
    NEEDBITS(16)
    len = bitBuf & 0xFFFF;
    DUMPBITS(16)
    NEEDBITS(16)
    if (len != (~bitBuf & 0xFFFF)) {
        return 1;
    }
    DUMPBITS(16)
    while (len--) {
        NEEDBITS(8)
        *infOutptr++ = (u8)bitBuf;
        DUMPBITS(8)
    }
    infBitBuf = bitBuf;
    infBitCount = bitCount;
    return 0;
}

