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

s32 func_80069954(struct huft *tl, struct huft *td, s32 bl, s32 bd) {
    register u32 e;
    u32 n;
    u32 d;
    struct huft *t;
    u32 ml;
    u32 md;
    register u32 b;
    register u32 k;

    b = D_8009EB08;
    k = D_8009EB0C;
    ml = D_8008E684[bl];
    md = D_8008E684[bd];
    for (;;) {
        NEEDBITS((u32)bl)
        if ((e = (t = tl + ((u32)b & ml))->e) > 16)
            do {
                if (e == 99)
                    return 1;
                DUMPBITS(t->b)
                e -= 16;
                NEEDBITS(e)
            } while ((e = (t = t->v.t + ((u32)b & D_8008E684[e]))->e) > 16);
        DUMPBITS(t->b)
        if (e == 16) {
            *D_8009EAF4++ = (u8)t->v.n;
        } else {
            if (e == 15)
                break;
            NEEDBITS(e)
            n = t->v.n + ((u32)b & D_8008E684[e]);
            DUMPBITS(e);
            NEEDBITS((u32)bd)
            if ((e = (t = td + ((u32)b & md))->e) > 16)
                do {
                    if (e == 99)
                        return 1;
                    DUMPBITS(t->b)
                    e -= 16;
                    NEEDBITS(e)
                } while ((e = (t = t->v.t + ((u32)b & D_8008E684[e]))->e) > 16);
            DUMPBITS(t->b)
            NEEDBITS(e)
            d = t->v.n + ((u32)b & D_8008E684[e]);
            DUMPBITS(e)
            while (n) {
                *D_8009EAF4 = *(D_8009EAF4 - d);
                D_8009EAF4++;
                n--;
            }
        }
    }
    D_8009EB08 = b;
    D_8009EB0C = k;
    return 0;
}

