#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 textSpacing;
extern FontTable *curFont;

/* Returns the width in pixels of a string in curFont: each glyph's advance plus textSpacing, truncated to 16 bits. */
s32 textWidth(u8 *str) {
    s32 total = 0;
    FontTable *font;
    FontTable *lut;
    u8 *glyphs;
    s32 c;
    u8 firstChar;
    u16 spacing;
    u8 *p;

    font = curFont;
    c = *str;
    glyphs = font->glyphs;
    p = str + 1;
    if (c != 0) {
        lut = font;
        firstChar = lut->firstChar;
        spacing = textSpacing;
        do {
            u32 ch = c & 0xFF;
            if (ch >= firstChar && ch <= lut->lastChar) {
                total += glyphs[(ch - firstChar) * 8 + 7] + spacing;
            }
            c = *p;
            p++;
        } while (c != 0);
    }
    return total & 0xFFFF;
}
