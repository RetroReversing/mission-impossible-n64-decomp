#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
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

#define gDPSetScissor(pkt, mode, ulx, uly, lrx, lry) \
    PKT(pkt, _SHIFTL(0xED, 24, 8) | _SHIFTL((int) ((float) (ulx) * 4.0F), 12, 12) | _SHIFTL((int) ((float) (uly) * 4.0F), 0, 12), \
        _SHIFTL(mode, 24, 2) | _SHIFTL((int) ((float) (lrx) * 4.0F), 12, 12) | _SHIFTL((int) ((float) (lry) * 4.0F), 0, 12))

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

extern u8 textEnvR;
extern u8 textEnvG;
extern u8 textEnvB;
extern u8 textEnvA;
extern u16 textSpacing;
extern u16 textPadLeft;
extern u16 textPadRight;
extern u16 textPadTop;
extern u16 textPadBottom;
extern u16 textBoxX;
extern u16 textBoxY;
extern u16 textBoxWidth;
extern u16 textBoxHeight;
extern Font *curFont;

void addTextBoxGfx(Gfx **arg0, s16 x0, s16 y0, s16 x1, s16 y1);

static inline u8 *nextWord(u8 *str, u16 *width) {
    u8 done = 0;
    u8 c;

    *width = 0;
    do {
        c = *str;
        switch (c) {
        case 0:
        case 9:
        case 10:
        case 13:
        case 32:
            done = 1;
            break;
        default:
            if (c >= curFont->lo && c <= curFont->hi) {
                c -= curFont->lo;
                *width += curFont->glyphs[c].width + textSpacing;
            }
            str++;
            break;
        }
    } while (!done);
    return str;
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

/* Draws str word-wrapped into the text box, starting at (x, y) inside it. Words that would
 * run past the right padding move to the next line, and line spacing follows the font's
 * ascent and descent. Returns the height of the wrapped text in pixels. */
s32 drawWrappedText(Gfx **dlPtr, s16 x, s16 y, u8 *str) {
    Gfx *dl = *dlPtr;
    u16 wordWidth;
    u8 lastTex = 0xFF;
    u8 done = 0;
    s16 lineY;
    u8 *wordEnd;
    u8 c;
    Glyph *glyph;
    FontTex *tex;

    gDPSetScissor(dl++, 0, textBoxX, textBoxY, textBoxX + textBoxWidth, textBoxY + textBoxHeight);
    addTextBoxGfx(&dl, textBoxX, textBoxY, textBoxX + textBoxWidth, textBoxY + textBoxHeight);
    gDPSetScissor(dl++, 0, textBoxX + textPadLeft - 1, textBoxY + textPadTop - 1, textBoxX + textBoxWidth - textPadLeft + 1, textBoxY + textBoxHeight - textPadBottom + 1);
    PKT(dl++, 0xBA001301, 0);
    PKT(dl++, 0xBA000C02, 0);
    x += textBoxX + textPadLeft;
    y += textBoxY + textPadTop + curFont->ascent;
    lineY = y;
    while (!done) {
        wordEnd = nextWord(str, &wordWidth);
        if (wordWidth == 0) {
            switch (*str++) {
            case 0:
                done = 1;
                break;
            case 10:
                x = textBoxX + textPadLeft;
                lineY += curFont->ascent + curFont->descent + 1;
                break;
            case 32:
                glyph = curFont->glyphs + 32 - curFont->lo;
                x += glyph->width + textSpacing;
                if (x >= textBoxX + textBoxWidth - textPadRight) {
                x = textBoxX + textPadLeft;
                lineY += curFont->ascent + curFont->descent + 1;
                }
                break;
            }
        } else {
            if (x + wordWidth >= textBoxX + textBoxWidth - textPadRight) {
                x = textBoxX + textPadLeft;
                lineY += curFont->ascent + curFont->descent + 1;
            }
            if (lineY <= textBoxY + textBoxHeight + curFont->ascent + 1 && lineY >= textBoxY - curFont->descent - 1) {
                drawBox(&dl, x - 1, lineY - curFont->ascent - 1, x + wordWidth + 1, lineY + curFont->descent + 1);
                PKT(dl++, 0xB900031D, 0x00504240);
                PKT(dl++, 0xFC119623, 0xFF2FFFFF);
                PKT(dl++, 0xB9000002, 0);
                PKT(dl++, 0xFA000000, _SHIFTL(textEnvR, 24, 8) | _SHIFTL(textEnvG, 16, 8) | _SHIFTL(textEnvB, 8, 8) | _SHIFTL(textEnvA, 0, 8));
            }
            while (str < wordEnd) {
                c = *str++;
                if (c >= curFont->lo && c <= curFont->hi) {
                    glyph = curFont->glyphs + c - curFont->lo;
                    if (lineY <= textBoxY + textBoxHeight + curFont->ascent + 1 && lineY >= textBoxY - curFont->descent - 1 && glyph->tex != 0xFF) {
                        if (glyph->tex != lastTex) {
                            u32 addr;
                            tex = &curFont->tex[glyph->tex];
                            addr = tex->addr;
                            lastTex = glyph->tex;
                            gDPLoadTextureBlock_4b(dl++, addr, 3, tex->w, curFont->texH);
                        }
                        gSPScisTextureRectangle(dl++, (x - glyph->xoff) << 2, (lineY - glyph->yoff) << 2, (x - glyph->xoff + glyph->w) << 2, (lineY - glyph->yoff + glyph->h) << 2, 0, glyph->s << 5, 0, 0x400, 0x400);
                    }
                    x += glyph->width + textSpacing;
                }
            }
        }
    }
    *dlPtr = dl;
    return (s16) ((lineY + curFont->ascent + curFont->descent) - (s16) (y - 1));
}

