#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u16 count; u16 flags; s32 off[1]; } Hdr;
typedef struct { Hdr *h; s32 time; u16 x; u16 y; } Rec;
typedef struct { u16 w; u16 h; u16 x; u16 y; u8 data[1]; } Image;
s32 *getBankInfo(void *, u32);
s32 getFrameCount(void);
Hdr *loadBank(void *, s16);
void osWritebackDCache(void *, s32);
u16 radarTouchBlip(s16);
extern void *radarBlipBank;
extern Rec *radarBlipSlots;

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

static inline void touch(s16 id) {
    radarBlipSlots[id].time = getFrameCount();
    if (radarBlipSlots[id].h == 0) {
        radarBlipSlots[id].h = loadBank(radarBlipBank, id);
        osWritebackDCache(radarBlipSlots[id].h, *getBankInfo(radarBlipBank, id));
    }
}
static inline u16 getFlags(s16 id) {
    touch(id);
    { Rec *r = &radarBlipSlots[id]; return r->h->flags; }
}
static inline void getPos(s16 id, u16 *x, u16 *y) {
    Rec *r = &radarBlipSlots[id];
    *x = r->x;
    *y = r->y;
}
static inline void getPalette(s16 id, Image **out) {
    Rec *r = &radarBlipSlots[id];
    Hdr *h = r->h;
    *out = (Image *)((u8 *)h + h->off[0]);
}
static inline void getImage(s16 id, u16 i, Image **out) {
    Rec *r; Hdr *h; u16 n; s32 *t;
    r = &radarBlipSlots[id]; h = r->h;
    n = i;
    if (h->flags & 0x30) n++;
    t = h->off;
    if (h->count >= n) *out = (Image *)((u8 *)h + t[n]); else *out = NULL;
}

/* Appends the display-list commands that draw one radar blip: its palette when it has one, then each of its images at the blip's position. */
void drawBlip(Gfx **dlPtr, s16 blipId, s16 alpha) {
    u16 blipX, blipY;
    Image *palette;
    Image *img;
    Gfx *dl;
    u16 i;
    u16 imgX, imgY;
    s16 imageCount;
    u8 *pixels;

    dl = *dlPtr;
    PKT(dl++, 0xBA001402, 0);
    if (alpha < 0xFF) {
        PKT(dl++, 0xFB000000, alpha & 0xFF);
        PKT(dl++, 0xFCFFD3FF, 0xFFA4FE7F);
        PKT(dl++, 0xB900031D, 0x4041C8);
    } else {
        PKT(dl++, 0xFCFFFFFF, 0xFFFCF279);
        PKT(dl++, 0xB900031D, 0x443048);
    }
    PKT(dl++, 0xBA001301, 0);
    PKT(dl++, 0xBA000C02, 0);
    PKT(dl++, 0xBA000602, 0xC0);
    imageCount = radarTouchBlip(blipId);
    getPos(blipId, &blipX, &blipY);
    if (getFlags(blipId) & 0x10) {
        getPalette(blipId, &palette);
        PKT(dl++, 0xFD100000, (u32)palette->data);
        PKT(dl++, 0xE8000000, 0);
        PKT(dl++, 0xF5000100, 0x07000000);
        PKT(dl++, 0xE6000000, 0);
        PKT(dl++, 0xF0000000, 0x073FC000);
        PKT(dl++, 0xE7000000, 0);
        PKT(dl++, 0xBA000E02, 0x8000);
    }
    for (i = 0; i < imageCount; i++) {
        getImage(blipId, i, &img);
        pixels = img->data;
        imgX = blipX + img->x;
        imgY = blipY + img->y;
        if (getFlags(blipId) & 4) {
            LOADTEX(dl++, pixels, 0, 2, 2, 0, 0, 2, 2, img->w, img->h);
        } else if (getFlags(blipId) & 0x10) {
            LOADTEX(dl++, pixels, 2, 1, 2, 1, 1, 1, 1, img->w, img->h);
        } else if (getFlags(blipId) & 8) {
            LOADTEX(dl++, pixels, 3, 1, 2, 1, 1, 1, 1, img->w, img->h);
        } else if (getFlags(blipId) & 2) {
            LOADTEX(dl++, pixels, 0, 3, 3, 0, 0, 4, 2, img->w, img->h);
        }
        PKT(dl++, SHL(0xE4, 24, 8) | SHL((imgX + img->w) << 2, 12, 12) | SHL((imgY + img->h) << 2, 0, 12), SHL(0, 24, 3) | SHL(imgX << 2, 12, 12) | SHL(imgY << 2, 0, 12));
        PKT(dl++, 0xB4000000, 0);
        PKT(dl++, 0xB3000000, 0x04000400);
    }
    if (getFlags(blipId) & 0x10) {
        PKT(dl++, 0xBA000E02, 0);
    }
    PKT(dl++, 0xBA001301, 0x80000);
    PKT(dl++, 0xBA000C02, 0x2000);
    PKT(dl++, 0xBA000602, 0);
    *dlPtr = dl;
}
