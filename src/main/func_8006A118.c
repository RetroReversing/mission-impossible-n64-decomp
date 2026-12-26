#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef unsigned char uch;
typedef unsigned short ush;
typedef unsigned long ulg;
s32 func_80068638(s32, u8 *, u32);
void *memcpy(void *, const void *, u32);
extern u8 *D_8009EAF0;  /* inptr */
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
extern u8 *D_8009EAF4;  /* output pointer */

s32 func_8006A118(void) {
    s32 n;
    register u32 b;
    register u32 k;

    b = D_8009EB08;
    k = D_8009EB0C;
    n = k & 7;
    DUMPBITS(n)
    NEEDBITS(16)
    n = b & 0xFFFF;
    DUMPBITS(16)
    NEEDBITS(16)
    if (n != (~b & 0xFFFF)) {
        return 1;
    }
    DUMPBITS(16)
    while (n--) {
        NEEDBITS(8)
        *D_8009EAF4++ = (u8)b;
        DUMPBITS(8)
    }
    D_8009EB08 = b;
    D_8009EB0C = k;
    return 0;
}

