#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u16 count; u16 flags; s32 off[1]; } Hdr;
typedef struct { Hdr *h; s32 time; u16 x; u16 y; } Rec;
extern Rec *D_8008C524;
extern s32 D_8008C528;
extern u64 D_800A7A58[];

#define PKT(p, a, b) { Gfx *_g = (p); _g->w0 = (a); _g->w1 = (b); }
#define SHL(v, s, w) (((u32)(v) & ((1 << (w)) - 1)) << (s))
#define SETTIMG(p, f, s, w, i) PKT(p, SHL(0xFD, 24, 8) | SHL(f, 21, 3) | SHL(s, 19, 2) | SHL((w) - 1, 0, 12), (u32)(i))
#define SETTILE(p, f, s, line, tmem, tile) PKT(p, SHL(0xF5, 24, 8) | SHL(f, 21, 3) | SHL(s, 19, 2) | SHL(line, 9, 9) | SHL(tmem, 0, 9), SHL(tile, 24, 3))
#define SYNC(p, op) PKT(p, SHL(op, 24, 8), 0)
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define TXL2WORDS(w, b) MAX(1, ((w) * (b) / 8))
#define CALC_DXT(w, b) (((1 << 11) + TXL2WORDS(w, b) - 1) / TXL2WORDS(w, b))
#define LOADBLOCK(p, lrs, dxt) PKT(p, SHL(0xF3, 24, 8) | SHL(0, 12, 12) | SHL(0, 0, 12), SHL(7, 24, 3) | SHL(MIN(lrs, 2047), 12, 12) | SHL(dxt, 0, 12))
#define SETTILESIZE(p, w, h) PKT(p, SHL(0xF2, 24, 8), SHL(((w) - 1) << 2, 12, 12) | SHL(((h) - 1) << 2, 0, 12))
#define LOADTEX(p, img, f, s, ls, inc, sh, b, lb, w, h) { \
    SETTIMG(p, f, ls, 1, img); \
    SETTILE(p, f, ls, 0, 0, 7); \
    SYNC(p, 0xE6); \
    LOADBLOCK(p, (((w) * (h) + inc) >> sh) - 1, CALC_DXT(w, b)); \
    SYNC(p, 0xE7); \
    SETTILE(p, f, s, (((w) * lb) + 7) >> 3, 0, 0); \
    SETTILESIZE(p, w, h); }

void func_800645AC(Gfx **gfxp, s16 id, s16 x, s16 y, u16 color, s16 alpha) {
    Gfx *gfx;
    u16 *data;
    Rec *r;
    u16 i = 0;
    u16 h = 2;
    u16 w;

    data = (u16 *)&D_800A7A58[D_8008C528];
    D_8008C528 += 2;
    if (D_8008C528 >= 0x28) {
        D_8008C528 = 0;
    }
    w = 2;
    gfx = *gfxp;
    r = &D_8008C524[id];
    x += r->x;
    y += r->y;
    PKT(gfx++, 0xBA001402, 0);
    PKT(gfx++, 0xFCFFFFFF, 0xFFFCF279);
    PKT(gfx++, 0xB900031D, 0x442048);
    PKT(gfx++, 0xBA001301, 0);
    PKT(gfx++, 0xBA000C02, 0);
    do {
        data[i] = color;
        i++;
    } while (i < 6);
    LOADTEX(gfx++, data, 0, 2, 2, 0, 0, 2, 2, w, h + 1);
    PKT(gfx++, SHL(0xE4, 24, 8) | SHL((x + w) << 2, 12, 12) | SHL((y + h) << 2, 0, 12), SHL(0, 24, 3) | SHL(x << 2, 12, 12) | SHL(y << 2, 0, 12));
    PKT(gfx++, 0xB4000000, 0);
    PKT(gfx++, 0xB3000000, 0x04000400);
    *gfxp = gfx;
}

