#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 id; s16 a; s16 b; } Model;
typedef struct { u16 title; u16 pad2[2]; } Title;
extern Model menuScreenModels[];
extern Title menuTitles[];
extern u8 menuSelIndex;
s32 loadMenuTextBank(void);
void radarLoadBlip(s16);
void setBlipPos(s16, s16, s16);
void timerStart(s32, s32);
void startFadeIn(s32);
void pollPadButtons(void);
s32 beginFrameDl(void);
void gfxClearColorBuffer(s32 *);
void drawBlip(s32 *, s16, u8);
s32 getDefaultFont(void);
s32 getTitleFont(void);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
s32 addMenuOffset(s32, s32);
s32 textWidth(s32);
s32 drawText(s32 *, s16, s32, s32, s32);
s32 setCurFont(s32);
void updateFade(s32 *);
void submitGfxTask(s32);
u8 timerExpired(s32);
s32 getButtonsPressed(void);
void playSoundAt(s32, s32, s32);
void startFadeOut(s32);
u8 isFadeActive(void);
void waitGfxTaskAcks(void);
void freeMenuTasks(s32);
void freeRadarBlip(s16);

static inline void drawTitle(s32 *gfx, s32 text) {
    s32 width;
    s32 room;

    setCurFont(getTitleFont());
    setTextAlpha(0xC8);
    setTextColor(0x37, 0x58, 0xF9);
    width = textWidth(text);
    room = 0x109;
    drawText(gfx, (room - (width & 0xFFFF)) / 2 + 0x1B, 0x2D, text, 0);
    setCurFont(getDefaultFont());
}

static inline void loadModels(Model *list) {
    s16 i;

    for (i = 0; list[i].id != 0; i++) {
        radarLoadBlip(list[i].id);
        setBlipPos(list[i].id, list[i].a, list[i].b);
    }
}

static inline void freeModels(Model *list) {
    s16 i;

    for (i = 0; list[i].id != 0; i++) {
        freeRadarBlip(list[i].id);
    }
}

/* Shows the menu title screen: the title text for the current menu entry with the menu models, fading in, holding until a button press, then fading out. variant picks the extra model after the first seven, slot picks the entry model. */
void runMenuTitleScreen(s16 variant, s16 slot) {
    s32 dl;
    s32 textTable;

    textTable = loadMenuTextBank();
    loadModels(menuScreenModels);
    timerStart(0, 5);
    startFadeIn(0xF);
    do {
        pollPadButtons();
        dl = beginFrameDl();
        gfxClearColorBuffer(&dl);
        drawBlip(&dl, menuScreenModels[5].id, 0xFF);
        drawBlip(&dl, menuScreenModels[6].id, 0xFF);
        drawBlip(&dl, menuScreenModels[slot].id, 0xFF);
        setCurFont(getTitleFont());
        setTextAlpha(0xC8);
        setTextColor(0x37, 0x58, 0xF9);
        drawTitle(&dl, addMenuOffset(textTable, menuTitles[menuSelIndex].title));
        setCurFont(getDefaultFont());
        updateFade(&dl);
        submitGfxTask(dl);
    } while (!timerExpired(0) && !(getButtonsPressed() & 0x1000));
    timerStart(0, 0x14);
    playSoundAt(0x4B, 0, 0);
    do {
        pollPadButtons();
        dl = beginFrameDl();
        gfxClearColorBuffer(&dl);
        drawBlip(&dl, menuScreenModels[5].id, 0xFF);
        drawBlip(&dl, menuScreenModels[6].id, 0xFF);
        drawBlip(&dl, menuScreenModels[slot].id, 0xFF);
        drawBlip(&dl, menuScreenModels[variant + 7].id, 0xFF);
        drawTitle(&dl, addMenuOffset(textTable, menuTitles[menuSelIndex].title));
        updateFade(&dl);
        submitGfxTask(dl);
    } while (!timerExpired(0) && !(getButtonsPressed() & 0x1000));
    startFadeOut(5);
    while (isFadeActive()) {
        dl = beginFrameDl();
        gfxClearColorBuffer(&dl);
        drawBlip(&dl, menuScreenModels[5].id, 0xFF);
        drawBlip(&dl, menuScreenModels[6].id, 0xFF);
        drawBlip(&dl, menuScreenModels[slot].id, 0xFF);
        drawBlip(&dl, menuScreenModels[variant + 7].id, 0xFF);
        drawTitle(&dl, addMenuOffset(textTable, menuTitles[menuSelIndex].title));
        updateFade(&dl);
        submitGfxTask(dl);
    }
    waitGfxTaskAcks();
    freeMenuTasks(textTable);
    freeModels(menuScreenModels);
}
