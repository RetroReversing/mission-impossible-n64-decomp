#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 id; s16 y; } Ent;
extern Ent saveMenuItems[];
void pollMenuDirections(void);
u16 getButtonsPressed(void);
u8 timerExpired(s32);
void *getString(u16);
void freeRadarBlip(s32);
void setBlipPos(s16, s16, s16);
void setTextColor(s32, s32, s32);
void setTextAlpha(s32);
void timerStart(s16, s16);
void radarLoadBlip(s32);
void drawBlip(s32 *, s32, s32);
s32 beginFrameDl(void);
void submitGfxTask(s32);
void waitGfxTaskAcks(void);
void gfxClearColorBuffer(s32 *);
u16 textWidth(void *);
void drawText(s32 *, s16, s16, void *, s32);
u16 getFirstPadButtons(void);

/* Shows the save-slot list with a title line, waits for A/B or a timeout, then clears the menu. */ void runSaveMenu(s16 itemCount, u8 showBackground, s16 timeoutSec) {
    s32 dl;
    s16 i;
    s16 midIndex;

    setTextAlpha(0xFF);
    setTextColor(0xFF, 0xFF, 0xFF);
    midIndex = itemCount / 2;
    for (i = 0; i < itemCount; i++) {
        saveMenuItems[i].y = (i - midIndex) * 14 + 0x78;
    }
    if (timeoutSec != 0) {
        timerStart(0, timeoutSec);
    }
    if (showBackground) {
        radarLoadBlip(0xED);
        setBlipPos(0xED, 0, 0);
    }
    for (;;) {
        pollMenuDirections();
        dl = beginFrameDl();
        gfxClearColorBuffer(&dl);
        if (showBackground) {
            drawBlip(&dl, 0xED, 0xFF);
        }
        for (i = 0; i < itemCount; i++) {
            drawText(&dl, (0x140 - textWidth(getString(saveMenuItems[i].id))) / 2, saveMenuItems[i].y, getString(saveMenuItems[i].id), 0);
        }
        drawText(&dl, (0x140 - textWidth(getString(0x29B))) / 2, 0xB4, getString(0x29B), 0);
        if ((getButtonsPressed() & 0x1000) || (timerExpired(0) && timeoutSec != 0)) {
            submitGfxTask(dl);
            break;
        }
        submitGfxTask(dl);
    }
    while (getFirstPadButtons() & 0xD000) {
    }
    waitGfxTaskAcks();
    if (showBackground) {
        freeRadarBlip(0xED);
    }
}

