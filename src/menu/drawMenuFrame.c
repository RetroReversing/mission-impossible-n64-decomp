#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Gfx {
    u32 w0;
    u32 w1;
} Gfx;

#define MENU_FRAME_SPRITE 0xA8

void drawFillRect(Gfx **gfxp, s32 x0, s32 y0, s32 x1, s32 y1, s32 r, s32 g, s32 b, s32 a);
s32 drawSpriteRect(Gfx **gfxp, s32 id, s32 x0, s32 y0, s32 x1, s32 y1, s32 alpha, s32 mirrorS, s32 mirrorT);

/* Draws the menu backdrop: black grid lines and tick marks, then four mirrored sprite quadrants on top. */
void drawMenuFrame(Gfx **gfxp) {
    u8 i;

    drawFillRect(gfxp, 0x9F, 0, 0xA0, 0xF0, 0, 0, 0, 0xC8);
    drawFillRect(gfxp, 0, 0x77, 0x140, 0x78, 0, 0, 0, 0xC8);
    for (i = 1; i < 8; i++) {
        s16 x = i * 20;
        s16 xEnd = x + 1;
        drawFillRect(gfxp, x, 0x73, xEnd, 0x7D, 0, 0, 0, 0xC8);
    }
    for (i = 9; i < 16; i++) {
        s16 x = i * 20;
        s16 xEnd = x + 1;
        drawFillRect(gfxp, x, 0x73, xEnd, 0x7D, 0, 0, 0, 0xC8);
    }
    for (i = 1; i < 6; i++) {
        s16 y = i * 20;
        s16 yEnd = y + 1;
        drawFillRect(gfxp, 0x9B, y, 0xA5, yEnd, 0, 0, 0, 0xC8);
    }
    for (i = 7; i < 12; i++) {
        s16 y = i * 20;
        s16 yEnd = y + 1;
        drawFillRect(gfxp, 0x9B, y, 0xA5, yEnd, 0, 0, 0, 0xC8);
    }
    drawSpriteRect(gfxp, MENU_FRAME_SPRITE, 0, 0, 0xA0, 0x78, 0xFF, 0, 0);
    drawSpriteRect(gfxp, MENU_FRAME_SPRITE, 0xA0, 0, 0x140, 0x78, 0xFF, 1, 0);
    drawSpriteRect(gfxp, MENU_FRAME_SPRITE, 0, 0x78, 0xA0, 0xF0, 0xFF, 0, 1);
    drawSpriteRect(gfxp, MENU_FRAME_SPRITE, 0xA0, 0x78, 0x140, 0xF0, 0xFF, 1, 1);
}

