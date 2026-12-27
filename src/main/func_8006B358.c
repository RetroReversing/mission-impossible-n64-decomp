#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
s32 func_8006A4BC(void);
s32 func_8006A6A8(void);

s32 func_8006B358(s32 *e) {
    u32 t;
    register u32 b;
    register u32 k;

    b = infBitBuf;
    k = infBitCount;
    NEEDBITS(1)
    *e = (s32)b & 1;
    DUMPBITS(1)
    NEEDBITS(2)
    t = (u32)b & 3;
    DUMPBITS(2)
    infBitBuf = b;
    infBitCount = k;
    if (t == 2) {
        return func_8006A6A8();
    }
    if (t == 0) {
        return inflateStored();
    }
    if (t == 1) {
        return func_8006A4BC();
    }
    return 2;
}

