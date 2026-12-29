#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef unsigned char uch;
typedef unsigned short ush;
typedef unsigned long ulg;
s32 romDmaRead(s32, u8 *, u32);
void *memcpy(void *, const void *, u32);
extern u8 *infInptr;  /* inptr */
extern s32 infSrcAddr;  /* source address */
extern u8 *infInbuf;  /* inbuf */
extern u32 infInbufSize;  /* inbuf size */
extern u32 infSrcLeft;  /* source bytes left */
extern u32 infBitBuf;  /* bb */
extern u32 infBitCount;  /* bk */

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
#define NEEDBITS(n) { while (k < (n)) { \
    b |= ((ulg)*infInptr++) << k; k += 8; \
    if (infInptr >= infInbuf + infInbufSize) FILL() } }
#define DUMPBITS(n) { b >>= (n); k -= (n); }
s32 inflateStored(void);
s32 inflateFixed(void);
s32 inflateDynamic(void);

/* Reads one DEFLATE block header (final flag and 2-bit type), then dispatches to the stored, fixed or dynamic block decoder. */ s32 inflateBlock(s32 *isLast) {
    u32 blockType;
    register u32 b;
    register u32 k;

    b = infBitBuf;
    k = infBitCount;
    NEEDBITS(1)
    *isLast = (s32)b & 1;
    DUMPBITS(1)
    NEEDBITS(2)
    blockType = (u32)b & 3;
    DUMPBITS(2)
    infBitBuf = b;
    infBitCount = k;
    if (blockType == 2) {
        return inflateDynamic();
    }
    if (blockType == 0) {
        return inflateStored();
    }
    if (blockType == 1) {
        return inflateFixed();
    }
    return 2;
}

