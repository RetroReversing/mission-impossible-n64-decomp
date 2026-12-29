#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 a, b, c; } Tri;
typedef struct { u16 id; u8 flags; u8 pad[5]; } Item;
extern Tri menuBlips[];
extern Item menuOptions[];
s32 beginFrameDl(void);
void gfxClearColorBuffer(s32 *);
void drawBlip(s32 *, s16, s32);
void drawTitleText(s32 *, s32);
s32 setBlipPos(s16, s16, s16);
void setMenuItemTextStyle(s32, s32 *);
void submitGfxTask(s32);
s32 getString(s32);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
u16 textWidth(s32);
void drawText(s32 *, s16, s16, s32, s32);

/* Draws the two-option menu panel: the title, two blips and the two option labels, with the selected option drawn brighter. */ void drawTwoChoiceMenu(u16 selected) {
    s32 dl;

    dl = beginFrameDl();
    gfxClearColorBuffer(&dl);
    drawBlip(&dl, menuBlips[0].a, 0xFF);
    drawBlip(&dl, menuBlips[1].a, 0xFF);
    drawBlip(&dl, menuBlips[2].a, 0xFF);
    drawTitleText(&dl, 0x17A);
    if (selected == 0) {
        setBlipPos(menuBlips[3].a, menuBlips[3].b, menuBlips[3].c);
        drawBlip(&dl, menuBlips[3].a, 0xFF);
        setTextAlpha(0xFF);
        setTextColor(0x14, 0x14, 0x50);
        drawText(&dl, (0x74 - textWidth(getString(menuOptions[0].id))) / 2 + 0x66, 0x6A, getString(menuOptions[0].id), 0);
        setTextAlpha(0xC8);
        setTextColor(0x5A, 0x5A, 0x96);
        drawText(&dl, (0x74 - textWidth(getString(menuOptions[1].id))) / 2 + 0x66, 0x8E, getString(menuOptions[1].id), 0);
    } else {
        setMenuItemTextStyle(2, &dl);
        setBlipPos(menuBlips[4].a, menuBlips[4].b, menuBlips[4].c);
        drawBlip(&dl, menuBlips[4].a, 0xFF);
        setTextAlpha(0xC8);
        setTextColor(0x5A, 0x5A, 0x96);
        drawText(&dl, (0x74 - textWidth(getString(menuOptions[0].id))) / 2 + 0x66, 0x6A, getString(menuOptions[0].id), 0);
        setTextAlpha(0xFF);
        setTextColor(0x14, 0x14, 0x50);
        drawText(&dl, (0x74 - textWidth(getString(menuOptions[1].id))) / 2 + 0x66, 0x8E, getString(menuOptions[1].id), 0);
    }
    submitGfxTask(dl);
}

