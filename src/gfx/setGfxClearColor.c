#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u16 gfxPixelMode;
extern s32 gfxClearColor;

/* Sets the clear colour. In 16-bit pixel mode (2) the low 16 bits are repeated in both halves of the word. */
void setGfxClearColor(s32 color) {
    if (gfxPixelMode == 2) {
        color = color & 0xFFFF;
        gfxClearColor = (color << 16) | color;
        return;
    }
    gfxClearColor = color;
}
