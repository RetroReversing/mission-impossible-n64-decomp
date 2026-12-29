#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct {
    s8 x;
    u8 pad1[6];
    u8 width;
} Glyph;

typedef struct {
    u8 lo;
    u8 hi;
    u8 pad2[2];
    u8 ascent;
    u8 descent;
    u8 pad6[2];
    Glyph *glyphs;
} Font;

extern u16 textSpacing;
extern u16 textPadLeft;
extern u16 textPadRight;
extern u16 textBoxX;
extern u16 textBoxWidth;
extern Font *curFont;

static inline s32 lineHeight(void) {
    return curFont->ascent + curFont->descent + 1;
}

static inline u8 *nextWord(u8 *text, u16 *width) {
    u8 done = 0;
    u8 c;

    *width = 0;
    do {
        c = *text;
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
            text++;
            break;
        }
    } while (!done);
    return text;
}

/* Lays out the NUL-terminated string `str` word by word inside the text box, starting at
 * `startX`, wrapping at the box edges and at newlines. Returns the total height of the
 * laid-out lines, or 0 if no visible glyph was printed. */
s32 wrappedTextHeight(s16 startX, u8 *str) {
    u16 width;
    u8 done = 0;
    u16 visibleWidth = 0;
    s16 penX;
    s16 penY;
    u8 *wordEnd;
    u8 c;
    Glyph *g;

    penX = startX + (textBoxX + textPadLeft);
    penY = lineHeight();
    do {
        wordEnd = nextWord(str, &width);
        if (width == 0) {
            switch (*str++) {
            case 0:
                done = 1;
                break;
            case 10:
                penX = textBoxX + textPadLeft;
                penY += lineHeight();
                break;
            case 32:
                g = curFont->glyphs + 32 - curFont->lo;
                penX += g->width + textSpacing;
                if (penX >= textBoxX + textBoxWidth - textPadRight) {
                    penX = textBoxX + textPadLeft;
                    penY += lineHeight();
                }
                break;
            }
        } else {
            if (penX + width >= textBoxX + textBoxWidth - textPadRight) {
                penX = textBoxX + textPadLeft;
                penY += lineHeight();
            }
            while (str < wordEnd) {
                c = *str++;
                if (c >= curFont->lo && c <= curFont->hi) {
                    g = curFont->glyphs + c - curFont->lo;
                    penX += g->width + textSpacing;
                    visibleWidth += g->width;
                }
            }
        }
    } while (!done);
    if (visibleWidth != 0) {
        return penY;
    }
    return 0;
}
