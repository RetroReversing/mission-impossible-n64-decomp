#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef unsigned char uch;
typedef unsigned short ush;
struct huft {
    uch e;
    uch b;
    union {
        ush n;
        struct huft *t;
    } v;
};
#define BMAX 16
#define N_MAX 288
void func_80082DC0(void *, s32, s32);  /* memset */
void *func_8006B790(s32);              /* malloc */
void huft_free(struct huft *);
extern u32 D_8008E6AC;          /* bytes used of the static table pool */
extern u8 D_8009EB20[];         /* the pool */
extern u32 D_8009DD00[];        /* v[N_MAX] */

s32 func_80069274(u32 *b, u32 n, u32 s, u16 *d, u16 *e, struct huft **t, s32 *m, u8 useStatic) {
    s32 a;
    u32 c[BMAX + 1];
    u32 el;
    u32 f;
    s32 g;
    s32 h;
    register u32 i;
    register u32 j;
    register s32 k;
    s32 lx[BMAX + 1];
    s32 *l = lx + 1;
    register u32 *p;
    register struct huft *q;
    struct huft r;
    struct huft *u[BMAX];
    register s32 w;
    u32 x[BMAX + 1];
    u32 *xp;
    s32 y;
    u32 z;

    el = n > 256 ? b[256] : BMAX;
    func_80082DC0(c, 0, sizeof(c));
    p = b;
    i = n;
    do {
        c[*p]++;
        p++;
    } while (--i);
    if (c[0] == n) {
        *t = (struct huft *)0;
        *m = 0;
        return 0;
    }
    for (j = 1; j <= BMAX; j++)
        if (c[j])
            break;
    k = j;
    if ((u32)*m < j)
        *m = j;
    for (i = BMAX; i; i--)
        if (c[i])
            break;
    g = i;
    if ((u32)*m > i)
        *m = i;
    for (y = 1 << j; j < i; j++, y <<= 1)
        if ((y -= c[j]) < 0)
            return 2;
    if ((y -= c[i]) < 0)
        return 2;
    c[i] += y;
    x[1] = j = 0;
    p = c + 1;
    xp = x + 2;
    while (--i) {
        *xp++ = (j += *p++);
    }
    p = b;
    i = 0;
    do {
        if ((j = *p++) != 0)
            D_8009DD00[x[j]++] = i;
    } while (++i < n);
    x[0] = i = 0;
    p = D_8009DD00;
    h = -1;
    w = l[-1] = 0;
    u[0] = (struct huft *)0;
    q = (struct huft *)0;
    z = 0;
    for (; k <= g; k++) {
        a = c[k];
        while (a--) {
            while (k > w + l[h]) {
                w += l[h++];
                z = (z = g - w) > (u32)*m ? *m : z;
                if ((f = 1 << (j = k - w)) > a + 1) {
                    f -= a + 1;
                    xp = c + k;
                    while (++j < z) {
                        if ((f <<= 1) <= *++xp)
                            break;
                        f -= *xp;
                    }
                }
                if ((u32)w + j > el && (u32)w < el)
                    j = el - w;
                z = 1 << j;
                l[h] = j;
                if (!useStatic) {
                    if ((q = (struct huft *)func_8006B790((z + 1) * sizeof(struct huft))) == (struct huft *)0) {
                        if (h)
                            huft_free(u[0]);
                        return 3;
                    }
                } else {
                    q = (struct huft *)(D_8009EB20 + D_8008E6AC);
                    D_8008E6AC += (u32)((u8 *)&q[z + 1] - (u8 *)q);
                }
                *t = q + 1;
                *(t = &(q->v.t)) = (struct huft *)0;
                u[h] = ++q;
                if (h) {
                    x[h] = i;
                    r.b = (uch)l[h - 1];
                    r.e = (uch)(16 + j);
                    r.v.t = q;
                    j = (i & ((1 << w) - 1)) >> (w - l[h - 1]);
                    u[h - 1][j] = r;
                }
            }
            r.b = (uch)(k - w);
            if (p >= D_8009DD00 + n)
                r.e = 99;
            else if (*p < s) {
                r.e = (uch)(*p < 256 ? 16 : 15);
                r.v.n = (ush)*p++;
            } else {
                r.e = (uch)e[*p - s];
                r.v.n = d[*p++ - s];
            }
            f = 1 << (k - w);
            for (j = i >> w; j < z; j += f)
                q[j] = r;
            for (j = 1 << (k - 1); i & j; j >>= 1)
                i ^= j;
            i ^= j;
            while ((i & ((1 << w) - 1)) != x[h])
                w -= l[--h];
        }
    }
    *m = l[0];
    return y != 0 && g != 1;
}

