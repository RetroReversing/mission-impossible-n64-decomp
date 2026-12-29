#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
s32 getString(s32);
void setTextColor(u8, u8, u8);
s32 setMenuItemTextStyle(s32, s32);
s32 drawFillRect(Gfx **, s32, s32, s32, s32, s32, s32, s32, s32);
s32 drawBlip(Gfx **, s32, s32);
u16 textWidth(s32);
s32 drawText(Gfx **, s16, s32, s32, s32);

/* Draws a full-screen choice panel: dimmed backdrop, the blip, the title string titleId, then
 * the two choices. selected == 0 highlights the first choice, otherwise the second. */
void drawChoiceMenu(Gfx **gfxp, s16 selected, u16 titleId) {

    drawFillRect(gfxp, 0, 0, 0x140, 0xF0, 0, 0, 0, 0x46);
    drawBlip(gfxp, 0xB2, 0xFF);
    setMenuItemTextStyle(1, gfxp);
    drawText(gfxp, (0xA5 - textWidth(getString(titleId))) / 2 + 0x4D, 0x72, getString(titleId), 0);
    if (selected != 0) {
        setTextColor(0x3C, 0x3C, 0x3C);
        drawText(gfxp, (0xA5 - textWidth(getString(0x1F3))) / 2 + 0x4D, 0x80, getString(0x1F3), 0);
        setTextColor(0xFF, 0xFF, 0xFF);
        drawText(gfxp, (0xA5 - textWidth(getString(0x1F7))) / 2 + 0x4D, 0x8E, getString(0x1F7), 0);
    } else {
        setTextColor(0xFF, 0xFF, 0xFF);
        drawText(gfxp, (0xA5 - textWidth(getString(0x1F3))) / 2 + 0x4D, 0x80, getString(0x1F3), 0);
        setTextColor(0x3C, 0x3C, 0x3C);
        drawText(gfxp, (0xA5 - textWidth(getString(0x1F7))) / 2 + 0x4D, 0x8E, getString(0x1F7), 0);
    }
    
}
