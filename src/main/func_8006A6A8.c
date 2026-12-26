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
s32 func_80068638(s32, u8 *, u32);
void *memcpy(void *, const void *, u32);
extern u16 D_8008E684[];  /* mask_bits */
extern u8 *D_8009EAF0;  /* inptr */
extern u8 *D_8009EAF4;  /* outptr */
extern s32 D_8009EAF8;  /* source address */
extern u8 *D_8009EAFC;  /* inbuf */
extern u32 D_8009EB00;  /* inbuf size */
extern u32 D_8009EB04;  /* source bytes left */
extern u32 D_8009EB08;  /* bb */
extern u32 D_8009EB0C;  /* bk */

#define FILL() { \
    if (D_8009EB04 != 0) { \
        u32 m; \
        if (D_8009EB04 < D_8009EB00) { \
            m = D_8009EB04; \
            D_8009EB04 = 0; \
        } else { \
            m = D_8009EB00; \
            D_8009EB04 -= m; \
        } \
        if ((D_8009EAF8 & 0xF0000000) == 0x80000000) { \
            memcpy(D_8009EAFC, (void *)D_8009EAF8, m); \
        } else { \
            func_80068638(D_8009EAF8, D_8009EAFC, m); \
        } \
        D_8009EAF8 += m; \
    } \
    D_8009EAF0 = D_8009EAFC; \
}
#define NEEDBITS(n) { while (k < (n)) { \
    b |= ((ulg)*D_8009EAF0++) << k; k += 8; \
    if (D_8009EAF0 >= D_8009EAFC + D_8009EB00) FILL() } }
#define DUMPBITS(n) { b >>= (n); k -= (n); }

s32 func_80069274(u32 *, u32, u32, u16 *, u16 *, struct huft **, s32 *, u8);
s32 func_80069954(struct huft *, struct huft *, s32, s32);
void func_8006B8F8(void *);     /* free */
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
        func_8006B8F8(p);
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

    b = D_8009EB08;
    k = D_8009EB0C;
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
    D_8009EB08 = b;
    D_8009EB0C = k;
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

