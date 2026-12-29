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

s32 huftBuild(u32 *, u32, u32, u16 *, u16 *, struct huft **, s32 *, u8);
s32 inflateCodes(struct huft *, struct huft *, s32, s32);
void taskPoolFree(void *);     /* free */
extern u32 inflateCodeLengthOrder[];        /* border */
extern u16 inflateLengthBase[];        /* cplens */
extern u16 inflateLengthExtra[];        /* cplext */
extern u16 inflateDistBase[];        /* cpdist */
extern u16 inflateDistExtra[];        /* cpdext */
extern u32 inflateLengths[];        /* ll */

static inline void huft_free(struct huft *t) {
    register struct huft *p, *q;

    p = t;
    while (p != (struct huft *)0) {
        q = (--p)->v.t;
        taskPoolFree(p);
        p = q;
    }
}

/* Inflates a dynamic-Huffman DEFLATE block: reads the code-length code, uses it to read the literal/length and distance code lengths, builds both Huffman trees and decodes the block's data. Returns 0 on success and 1 for corrupt input. */ s32 inflateDynamic(void) {
    s32 i;
    u32 j;
    u32 l;
    u32 m;
    u32 n;
    struct huft *tl;
    struct huft *td;
    s32 bl;
    s32 bd;
    u32 nb;
    u32 nl;
    u32 nd;
    register u32 b;
    register u32 k;

    b = infBitBuf;
    k = infBitCount;
    NEEDBITS(5)
    nl = 257 + ((u32)b & 0x1f);
    DUMPBITS(5)
    NEEDBITS(5)
    nd = 1 + ((u32)b & 0x1f);
    DUMPBITS(5)
    NEEDBITS(4)
    nb = 4 + ((u32)b & 0xf);
    DUMPBITS(4)
    if (nl > 286 || nd > 30)
        return 1;
    for (j = 0; j < nb; j++) {
        NEEDBITS(3)
        inflateLengths[inflateCodeLengthOrder[j]] = (u32)b & 7;
        DUMPBITS(3)
    }
    for (; j < 19; j++)
        inflateLengths[inflateCodeLengthOrder[j]] = 0;
    bl = 7;
    if ((i = huftBuild(inflateLengths, 19, 19, 0, 0, &tl, &bl, 0)) != 0) {
        if (i == 1)
            huft_free(tl);
        return i;
    }
    n = nl + nd;
    m = inflateMaskBits[bl];
    i = l = 0;
    while ((u32)i < n) {
        NEEDBITS((u32)bl)
        j = (td = tl + ((u32)b & m))->b;
        DUMPBITS(j)
        j = td->v.n;
        if (j < 16)
            inflateLengths[i++] = l = j;
        else if (j == 16) {
            NEEDBITS(2)
            j = 3 + ((u32)b & 3);
            DUMPBITS(2)
            if ((u32)i + j > n)
                return 1;
            while (j-- > 0)
                inflateLengths[i++] = l;
        } else if (j == 17) {
            NEEDBITS(3)
            j = 3 + ((u32)b & 7);
            DUMPBITS(3)
            if ((u32)i + j > n)
                return 1;
            while (j-- > 0)
                inflateLengths[i++] = 0;
            l = 0;
        } else {
            NEEDBITS(7)
            j = 11 + ((u32)b & 0x7f);
            DUMPBITS(7)
            if ((u32)i + j > n)
                return 1;
            while (j-- > 0)
                inflateLengths[i++] = 0;
            l = 0;
        }
    }
    huft_free(tl);
    infBitBuf = b;
    infBitCount = k;
    bl = 9;
    if ((i = huftBuild(inflateLengths, nl, 257, inflateLengthBase, inflateLengthExtra, &tl, &bl, 0)) != 0) {
        if (i == 1)
            huft_free(tl);
        return i;
    }
    bd = 6;
    if ((i = huftBuild(inflateLengths + nl, nd, 0, inflateDistBase, inflateDistExtra, &td, &bd, 0)) != 0) {
        if (i == 1)
            huft_free(td);
        huft_free(tl);
        return i;
    }
    if (inflateCodes(tl, td, bl, bd))
        return 1;
    huft_free(tl);
    huft_free(td);
    return 0;
}

