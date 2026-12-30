#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 a, b, c; } Tri;
typedef struct { u16 id; u8 flags; u8 pad[5]; } Item;
extern Tri mainMenuState[];
extern Tri pairSecondBlipTable[];
extern Tri D_80089C18[];
extern Tri D_80089C50[];
extern Tri menuCursorBlip;
extern Item mainMenuRows[];
s32 beginFrameDl(void);
void gfxClearZBuffer(s32 *);
void gfxClearColorBuffer(s32 *);
void drawBlip(s32 *, s16, s32);
void drawTitleText(s32 *, s32);
s32 setBlipPos(s16, s16, s16);
void submitGfxTask(s32);
s32 getString(s32);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
u16 textWidth(s32);
void drawText(s32 *, s16, s16, s32, s32);
u8 getPairSecondSetting(void);
u8 getPairFirstSetting(void);
u8 getAspectRatioIdx(void);
u8 getMusicToggle(void);

/* Draws the menu screen: the fixed header and two option lists, then one row per menu item with the selected row highlighted (arg0 is the selected index). */
void drawMenuScreen(u16 selected) {
    s32 dl;
    s16 i;
    s32 label;

    dl = beginFrameDl();
    gfxClearZBuffer(&dl);
    gfxClearColorBuffer(&dl);
    drawBlip(&dl, mainMenuState[0].a, 0xFF);
    drawBlip(&dl, mainMenuState[1].a, 0xFF);
    drawBlip(&dl, mainMenuState[2].a, 0xFF);
    drawTitleText(&dl, 0x12B);
    for (i = 1; i <= getPairSecondSetting(); i++) {
        setBlipPos(pairSecondBlipTable[i].a, pairSecondBlipTable[i].b, pairSecondBlipTable[i].c);
        drawBlip(&dl, pairSecondBlipTable[i].a, 0xFF);
    }
    for (i = 1; i <= getPairFirstSetting(); i++) {
        setBlipPos(D_80089C18[i].a, D_80089C18[i].b, D_80089C18[i].c);
        drawBlip(&dl, D_80089C18[i].a, 0xFF);
    }
    setBlipPos(menuCursorBlip.a, D_80089C50[selected].b, D_80089C50[selected].c);
    drawBlip(&dl, menuCursorBlip.a, 0xFF);
    for (i = 0; i < mainMenuRows[i].id; i++) {
        if (i == selected) {
            setTextAlpha(0xFF);
            setTextColor(0x14, 0x14, 0x50);
        } else {
            setTextAlpha(0xC8);
            setTextColor(0x5A, 0x5A, 0x96);
        }
        drawText(&dl, D_80089C50[i].b + (0x5D - textWidth(getString(mainMenuRows[i].id))) / 2, D_80089C50[i].c + 9, getString(mainMenuRows[i].id), 0);
        if (i == selected) {
            setTextAlpha(0xC8);
            setTextColor(0xFF, 0xFF, 0xFF);
        } else {
            setTextAlpha(0xFF);
            setTextColor(0x80, 0x80, 0x80);
        }
        switch (mainMenuRows[i].id) {
        case 0x1AE:
            if (getAspectRatioIdx() == 1) { label = getString(0x1BB); } else { label = getString(0x1C0); } drawText(&dl, (0x99 - textWidth(label)) / 2 + 0x80, D_80089C50[i].c + 9, label, 0);
            break;
        case 0x197:
            if (getMusicToggle() == 0) { label = getString(0x1A7); } else { label = getString(0x1A2); } drawText(&dl, (0x99 - textWidth(label)) / 2 + 0x80, D_80089C50[i].c + 9, label, 0);
            break;
        }

    }
    submitGfxTask(dl);
}
