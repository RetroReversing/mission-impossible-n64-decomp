#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
extern u16 D_8008E684[];  /* mask_bits */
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

s32 func_80069274(u32 *, u32, u32, u16 *, u16 *, struct huft **, s32 *, u8);
s32 func_80069954(struct huft *, struct huft *, s32, s32);
void taskPoolFree(void *);     /* free */
extern u32 D_8008E540[];        /* border */
extern u16 D_8008E58C[];        /* cplens */
extern u16 D_8008E5CC[];        /* cplext */
extern u16 D_8008E60C[];        /* cpdist */
extern u16 D_8008E648[];        /* cpdext */
extern u32 D_8009E600[];        /* ll */

static inline void huft_free(struct huft *t) {
    register struct huft *p, *q;

    p = t;
    while (p != (struct huft *)0) {
        q = (--p)->v.t;
        taskPoolFree(p);
        p = q;
    }
}

s32 func_8006A6A8(void) {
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
        D_8009E600[D_8008E540[j]] = (u32)b & 7;
        DUMPBITS(3)
    }
    for (; j < 19; j++)
        D_8009E600[D_8008E540[j]] = 0;
    bl = 7;
    if ((i = func_80069274(D_8009E600, 19, 19, 0, 0, &tl, &bl, 0)) != 0) {
        if (i == 1)
            huft_free(tl);
        return i;
    }
    n = nl + nd;
    m = D_8008E684[bl];
    i = l = 0;
    while ((u32)i < n) {
        NEEDBITS((u32)bl)
        j = (td = tl + ((u32)b & m))->b;
        DUMPBITS(j)
        j = td->v.n;
        if (j < 16)
            D_8009E600[i++] = l = j;
        else if (j == 16) {
            NEEDBITS(2)
            j = 3 + ((u32)b & 3);
            DUMPBITS(2)
            if ((u32)i + j > n)
                return 1;
            while (j-- > 0)
                D_8009E600[i++] = l;
        } else if (j == 17) {
            NEEDBITS(3)
            j = 3 + ((u32)b & 7);
            DUMPBITS(3)
            if ((u32)i + j > n)
                return 1;
            while (j-- > 0)
                D_8009E600[i++] = 0;
            l = 0;
        } else {
            NEEDBITS(7)
            j = 11 + ((u32)b & 0x7f);
            DUMPBITS(7)
            if ((u32)i + j > n)
                return 1;
            while (j-- > 0)
                D_8009E600[i++] = 0;
            l = 0;
        }
    }
    huft_free(tl);
    infBitBuf = b;
    infBitCount = k;
    bl = 9;
    if ((i = func_80069274(D_8009E600, nl, 257, D_8008E58C, D_8008E5CC, &tl, &bl, 0)) != 0) {
        if (i == 1)
            huft_free(tl);
        return i;
    }
    bd = 6;
    if ((i = func_80069274(D_8009E600 + nl, nd, 0, D_8008E60C, D_8008E648, &td, &bd, 0)) != 0) {
        if (i == 1)
            huft_free(td);
        huft_free(tl);
        return i;
    }
    if (func_80069954(tl, td, bl, bd))
        return 1;
    huft_free(tl);
    huft_free(td);
    return 0;
}

