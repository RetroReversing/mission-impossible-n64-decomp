#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u16 count; u16 flags; s32 off[1]; } Hdr;
typedef struct { Hdr *h; s32 time; u16 x; u16 y; } Rec;
typedef struct { u16 w; u16 h; u16 x; u16 y; u8 data[1]; } Image;
s32 *func_800689E0(void *, u32);
s32 func_8006C364(void);
Hdr *func_80068CF0(void *, s16);
void osWritebackDCache(void *, s32);
u16 func_800635E0(s16);
void func_80063858(s16, u16, Image **);
extern void *D_8008C520;
extern Rec *D_8008C524;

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
#define SETTILEM(p, f, s, line, tmem, tile) PKT(p, SHL(0xF5, 24, 8) | SHL(f, 21, 3) | SHL(s, 19, 2) | SHL(line, 9, 9) | SHL(tmem, 0, 9), SHL(tile, 24, 3) | SHL(0, 20, 4) | SHL(mirrorT ? 1 : 0, 18, 2) | SHL(img->h == 32 ? 5 : 6, 14, 4) | SHL(0, 10, 4) | SHL(mirrorS ? 1 : 0, 8, 2) | SHL(img->w == 32 ? 5 : 6, 4, 4) | SHL(0, 0, 4))
#define LOADTEX(p, img, f, s, ls, inc, sh, b, lb, w, h) { \
    SETTIMG(p, f, ls, 1, img); \
    SETTILEM(p, f, ls, 0, 0, 7); \
    SYNC(p, 0xE6); \
    LOADBLOCK(p, (((w) * (h) + inc) >> sh) - 1, CALC_DXT(w, b)); \
    SYNC(p, 0xE7); \
    SETTILEM(p, f, s, (((w) * lb) + 7) >> 3, 0, 0); \
    SETTILESIZE(p, w, h); }

static inline void touch(s16 id) {
    D_8008C524[id].time = func_8006C364();
    if (D_8008C524[id].h == 0) {
        D_8008C524[id].h = func_80068CF0(D_8008C520, id);
        osWritebackDCache(D_8008C524[id].h, *func_800689E0(D_8008C520, id));
    }
}
static inline u16 getFlags(s16 id) {
    touch(id);
    { Rec *r = &D_8008C524[id]; return r->h->flags; }
}
static inline void getSize(s16 id, u16 *w, u16 *h) {
    Image *p;
    s16 i;
    s16 n;
    *h = 0;
    *w = 0;
    n = func_800635E0(id);
    for (i = 0; i < n; i++) {
        func_80063858(id, i, &p);
        *w += p->w;
        *h += p->h;
    }
}
static inline void getPos(s16 id, u16 *x, u16 *y) {
    Rec *r = &D_8008C524[id];
    *x = r->x;
    *y = r->y;
}
static inline void getPalette(s16 id, Image **out) {
    Rec *r = &D_8008C524[id];
    Hdr *h = r->h;
    *out = (Image *)((u8 *)h + h->off[0]);
}
static inline void getImage(s16 id, u16 i, Image **out) {
    Rec *r; Hdr *h; u16 n; s32 *t;
    r = &D_8008C524[id]; h = r->h;
    n = i;
    if (h->flags & 0x30) n++;
    t = h->off;
    if (h->count >= n) *out = (Image *)((u8 *)h + t[n]); else *out = NULL;
}

void func_80064918(Gfx **gfxp, s16 id, s16 x0, s16 y0, s16 x1, s16 y1, s16 alpha, s16 mirrorS, s16 mirrorT) {
    s16 w, h;
    Image *pal;
    Image *img;
    Gfx *gfx;
    u16 x, y, xr, yb;
    u16 px, py;
    s16 n;
    u16 i;
    f32 sx, sy;
    f32 rx, ry;
    u8 *data;

    gfx = *gfxp;
    PKT(gfx++, 0xBA001402, 0);
    if (alpha < 0xFF) {
        PKT(gfx++, 0xFB000000, alpha & 0xFF);
        PKT(gfx++, 0xFCFFD3FF, 0xFFA4FE7F);
        PKT(gfx++, 0xB900031D, 0x4041C8);
    } else {
        PKT(gfx++, 0xFB000000, 0xFF);
        PKT(gfx++, 0xB900031D, 0x5049D8);
        PKT(gfx++, 0xFCFFFFFF, 0xFFFEF379);
    }
    PKT(gfx++, 0xBA001301, 0);
    PKT(gfx++, 0xBA000C02, 0x2000);
    PKT(gfx++, 0xBA000602, 0xC0);
    n = func_800635E0(id);
    getSize(id, (u16 *)&w, (u16 *)&h);
    sx = ((f32)x1 - (f32)x0) / (f32)w;
    sy = ((f32)y1 - (f32)y0) / (f32)h;
    px = x0;
    py = y0;
    if (getFlags(id) & 0x10) {
        getPalette(id, &pal);
        PKT(gfx++, 0xFD100000, (u32)pal->data);
        PKT(gfx++, 0xE8000000, 0);
        PKT(gfx++, 0xF5000100, 0x07000000);
        PKT(gfx++, 0xE6000000, 0);
        PKT(gfx++, 0xF0000000, 0x073FC000);
        PKT(gfx++, 0xE7000000, 0);
        PKT(gfx++, 0xBA000E02, 0x8000);
    }
    for (i = 0; i < n; i++) {
        getImage(id, i, &img);
        x = px + img->x * sx;
        y = py + img->y * sy;
        xr = x + img->w * sx;
        yb = y + img->h * sy;
        data = img->data;
        if (getFlags(id) & 4) {
            LOADTEX(gfx++, data, 0, 2, 2, 0, 0, 2, 2, img->w, img->h);
        } else if (getFlags(id) & 0x10) {
            LOADTEX(gfx++, data, 2, 1, 2, 1, 1, 1, 1, img->w, img->h);
        } else if (getFlags(id) & 8) {
            LOADTEX(gfx++, data, 3, 1, 2, 1, 1, 1, 1, img->w, img->h);
        } else if (getFlags(id) & 2) {
            LOADTEX(gfx++, data, 0, 3, 3, 0, 0, 4, 2, img->w, img->h);
        }
        rx = (f32)img->w / (xr - x);
        ry = (f32)img->h / (yb - y);
        PKT(gfx++, SHL(0xE4, 24, 8) | SHL(xr << 2, 12, 12) | SHL(yb << 2, 0, 12), SHL(0, 24, 3) | SHL(x << 2, 12, 12) | SHL(y << 2, 0, 12));
        PKT(gfx++, 0xB4000000, SHL(mirrorS ? (img->w - 1) << 5 : 0, 16, 16) | SHL(mirrorT ? (img->h - 1) << 5 : 0, 0, 16));
        PKT(gfx++, 0xB3000000, SHL((s32)(rx * 1024.0f), 16, 16) | SHL((s32)(ry * 1024.0f), 0, 16));
    }
    if (getFlags(id) & 0x10) {
        PKT(gfx++, 0xBA000E02, 0);
    }
    PKT(gfx++, 0xBA001301, 0x80000);
    PKT(gfx++, 0xBA000C02, 0x2000);
    PKT(gfx++, 0xBA000602, 0);
    *gfxp = gfx;
}

