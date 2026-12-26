#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define PKT(pkt, a, b) { Gfx *_g = (Gfx *) (pkt); _g->w0 = (a); _g->w1 = (b); }
#define gSPScisTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
{ \
    PKT(pkt, (_SHIFTL(0xE4, 24, 8) | _SHIFTL(MAX((s16) (xh), 0), 12, 12) | _SHIFTL(MAX((s16) (yh), 0), 0, 12)), \
        (_SHIFTL((tile), 24, 3) | _SHIFTL(MAX((s16) (xl), 0), 12, 12) | _SHIFTL(MAX((s16) (yl), 0), 0, 12))) \
    PKT(pkt, 0xB4000000, (_SHIFTL(((s) - (((s16) (xl) < 0) ? (((s16) (dsdx) < 0) ? (MAX((((s16) (xl) * (s16) (dsdx)) >> 7), 0)) : (MIN((((s16) (xl) * (s16) (dsdx)) >> 7), 0))) : 0)), 16, 16) | \
        _SHIFTL(((t) - (((yl) < 0) ? (((s16) (dtdy) < 0) ? (MAX((((s16) (yl) * (s16) (dtdy)) >> 7), 0)) : (MIN((((s16) (yl) * (s16) (dtdy)) >> 7), 0))) : 0)), 0, 16))) \
    PKT(pkt, 0xB3000000, (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16))) \
}
#define TXL2WORDS_4b(w) MAX(1, ((w) / 16))
#define CALC_DXT_4b(w) (((1 << 11) + TXL2WORDS_4b(w) - 1) / TXL2WORDS_4b(w))
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile) \
    PKT(pkt, _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9), _SHIFTL(tile, 24, 3))
#define gDPLoadTextureBlock_4b(pkt, timg, fmt, w, h) \
{ \
    PKT(pkt, _SHIFTL(0xFD, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(2, 19, 2), (u32) (timg)) \
    gDPSetTile(pkt, fmt, 2, 0, 0, 7) \
    PKT(pkt, 0xE6000000, 0) \
    PKT(pkt, 0xF3000000, _SHIFTL(7, 24, 3) | _SHIFTL(MIN(((((w) * (h)) + 3) >> 2) - 1, 2047), 12, 12) | _SHIFTL(CALC_DXT_4b(w), 0, 12)) \
    PKT(pkt, 0xE7000000, 0) \
    gDPSetTile(pkt, fmt, 0, ((((w) >> 1) + 7) >> 3), 0, 0) \
    PKT(pkt, 0xF2000000, _SHIFTL(((w) - 1) << 2, 12, 12) | _SHIFTL(((h) - 1) << 2, 0, 12)) \
}

typedef struct {
    u16 s;
    u8 tex;
    u8 w;
    u8 h;
    s8 xoff;
    s8 yoff;
    u8 width;
} Glyph;

typedef struct {
    u32 addr;
    u16 w;
    u16 pad;
} FontTex;

typedef struct {
    u8 lo;
    u8 hi;
    u8 numTex;
    u8 texH;
    u8 ascent;
    u8 descent;
    u8 pad6[2];
    Glyph *glyphs;
    FontTex *tex;
} Font;

extern u8 D_8008E700;
extern u8 D_8008E701;
extern u8 D_8008E702;
extern u8 D_8008E703;
extern u16 D_8008E708;
extern u16 D_8008E70A;
extern u16 D_8008E70C;
extern u16 D_8008E70E;
extern u16 D_8008E710;
extern Font *D_800A2774;

void func_8006CAA8(Gfx **arg0, s16 x0, s16 y0, s16 x1, s16 y1);

static inline s32 textWidth(u8 *str) {
    s32 total = 0;
    Font *tbl;
    Font *lut;
    Glyph *entries;
    s32 c;
    u8 lo;
    u16 bonus;
    u8 *p;

    tbl = D_800A2774;
    c = *str;
    entries = tbl->glyphs;
    p = str + 1;
    if (c != 0) {
        lut = tbl;
        lo = lut->lo;
        bonus = D_8008E708;
        do {
            u32 ch = c & 0xFF;
            if (ch >= lo && ch <= lut->hi) {
                total += entries[ch - lo].width + bonus;
            }
            c = *p;
            p++;
        } while (c != 0);
    }
    return total & 0xFFFF;
}

static inline void drawBox(Gfx **arg0, s16 x0, s16 y0, s16 x1, s16 y1) {
    Gfx *gfx = *arg0;

    PKT(gfx++, 0xB900031D, 0x00504240);
    PKT(gfx++, 0xFCFFFFFF, 0xFFFDF6FB);
    PKT(gfx++, 0xFA000000, 0);
    x0 = MAX(x0, 0);
    y0 = MAX(y0, 0);
    gSPScisTextureRectangle(gfx++, x0 << 2, y0 << 2, x1 << 2, y1 << 2, 0, 0, 0, 0x400, 0x400);
    *arg0 = gfx;
}

void func_8006DB84(Gfx **arg0, s16 x, s16 y, u8 *str, u8 boxed) {
    Gfx *gfx = *arg0;
    u8 cur = 0xFF;
    u16 w = textWidth(str);
    u8 c;
    Glyph *g;
    FontTex *t;

    if (boxed) {
        func_8006CAA8(&gfx, x - D_8008E70A, y - D_8008E70E - D_800A2774->ascent, D_8008E70C + (x + w), D_800A2774->descent + (y + D_8008E710));
    } else {
        PKT(gfx++, 0xBA001402, 0);
    }
    drawBox(&gfx, x - 1, y - D_800A2774->ascent - 1, x + w + 1, y + D_800A2774->descent + 1);
    PKT(gfx++, 0xB900031D, 0x00504240);
    PKT(gfx++, 0xFC119623, 0xFF2FFFFF);
    PKT(gfx++, 0xB9000002, 0);
    PKT(gfx++, 0xFA000000, _SHIFTL(D_8008E700, 24, 8) | _SHIFTL(D_8008E701, 16, 8) | _SHIFTL(D_8008E702, 8, 8) | _SHIFTL(D_8008E703, 0, 8));
    PKT(gfx++, 0xBA001301, 0);
    PKT(gfx++, 0xBA000C02, 0);
    while ((c = *str++) != 0) {
        if (c >= D_800A2774->lo && c <= D_800A2774->hi) {
            g = D_800A2774->glyphs + c - D_800A2774->lo;
            if (g->tex != 0xFF) {
                if (g->tex != cur) {
                    u32 addr;
                    t = &D_800A2774->tex[g->tex];
                    addr = t->addr;
                    cur = g->tex;
                    gDPLoadTextureBlock_4b(gfx++, addr, 3, t->w, D_800A2774->texH);
                }
                gSPScisTextureRectangle(gfx++, (x - g->xoff) << 2, (y - g->yoff) << 2, (x - g->xoff + g->w) << 2, (y - g->yoff + g->h) << 2, 0, g->s << 5, 0, 0x400, 0x400);
            }
            x += g->width + D_8008E708;
        }
    }
    *arg0 = gfx;
}

