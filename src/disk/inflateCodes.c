#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef unsigned char uch;
typedef unsigned short ush;
typedef unsigned long ulg;
struct huft {
    uch e;
    uch b;
    union {
        ush n;
        struct huft *t;
    } v;
};
s32 romDmaRead(s32, u8 *, u32);
void *memcpy(void *, const void *, u32);
extern u16 inflateMaskBits[];  /* mask_bits */
extern u8 *infInptr;  /* inptr */
extern u8 *infOutptr;  /* outptr */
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

/* Decodes one block of DEFLATE literal/length and distance codes (the Huffman tables tl and td) into the output buffer, reading bits from the shared input buffer. Returns 0 at the end-of-block code and 1 on a bad code. */ s32 inflateCodes(struct huft *tl, struct huft *td, s32 bl, s32 bd) {
    register u32 e;
    u32 n;
    u32 d;
    struct huft *t;
    u32 ml;
    u32 md;
    register u32 b;
    register u32 k;

    b = infBitBuf;
    k = infBitCount;
    ml = inflateMaskBits[bl];
    md = inflateMaskBits[bd];
    for (;;) {
        NEEDBITS((u32)bl)
        if ((e = (t = tl + ((u32)b & ml))->e) > 16)
            do {
                if (e == 99)
                    return 1;
                DUMPBITS(t->b)
                e -= 16;
                NEEDBITS(e)
            } while ((e = (t = t->v.t + ((u32)b & inflateMaskBits[e]))->e) > 16);
        DUMPBITS(t->b)
        if (e == 16) {
            *infOutptr++ = (u8)t->v.n;
        } else {
            if (e == 15)
                break;
            NEEDBITS(e)
            n = t->v.n + ((u32)b & inflateMaskBits[e]);
            DUMPBITS(e);
            NEEDBITS((u32)bd)
            if ((e = (t = td + ((u32)b & md))->e) > 16)
                do {
                    if (e == 99)
                        return 1;
                    DUMPBITS(t->b)
                    e -= 16;
                    NEEDBITS(e)
                } while ((e = (t = t->v.t + ((u32)b & inflateMaskBits[e]))->e) > 16);
            DUMPBITS(t->b)
            NEEDBITS(e)
            d = t->v.n + ((u32)b & inflateMaskBits[e]);
            DUMPBITS(e)
            while (n) {
                *infOutptr = *(infOutptr - d);
                infOutptr++;
                n--;
            }
        }
    }
    infBitBuf = b;
    infBitCount = k;
    return 0;
}

