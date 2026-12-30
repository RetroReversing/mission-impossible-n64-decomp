#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void pollPadButtons(void);
u16 getButtonsPressed(void);
u8 timerExpired(s16);
s32 getDefaultFont(void);
void freeMenuDataBlock(void);
void setMenuButtonLatch(s8);
u8 menuInputReady(void);
u8 menuEntriesEmpty(void);
void setTextAlpha(u8);
void timerStart(s16, s16);
s32 showMenuBlips(s16 *);
s32 hideMenuBlips(s16 *);
s32 drawOptionMenu(s32 *, s8, s8);
s8 countMenuEntriesForMode(void);
s32 drawBlip(s32 *, s16, s32);
s32 beginFrameDl(void);
s32 submitGfxTask(s32);
s32 waitGfxTaskAcks(void);
s32 gfxClearColorBuffer(s32 *);
s32 setCurFont(s32);
extern s16 optionMenuBlips[];

/* Runs an option menu until the player confirms or cancels. For timed menus (timed != 0) it also advances the highlight each timer tick and finishes when every option has been shown. Returns 1 on confirm or timeout, 0 on cancel. */
s32 runOptionMenu(s16 timed) {
    s32 frameDl;
    s32 result;
    s8 current;
    s8 optionCount;

    if (menuEntriesEmpty()) {
        if (timed != 0) {
            freeMenuDataBlock();
        }
        setMenuButtonLatch(1);
        return 0;
    }
    showMenuBlips(optionMenuBlips);
    setCurFont(getDefaultFont());
    setTextAlpha(0xDC);
    optionCount = countMenuEntriesForMode();
    current = (timed != 0) ? 0 : -1;
    timerStart(0, timed);
    while (1) {
        pollPadButtons();
        frameDl = beginFrameDl();
        gfxClearColorBuffer(&frameDl);
        drawBlip(&frameDl, optionMenuBlips[0], 0xFF);
        drawBlip(&frameDl, optionMenuBlips[3], 0xFF);
        drawBlip(&frameDl, optionMenuBlips[6], 0xFF);
        drawOptionMenu(&frameDl, optionCount, current);
        submitGfxTask(frameDl);
        if (timed != 0 && timerExpired(0)) {
            timerStart(0, timed);
            if (++current > optionCount) {
                result = 1;
                break;
            }
        }
        if (menuInputReady()) {
            if ((getButtonsPressed() & 0x8000) || (getButtonsPressed() & 0x4000)) {
                result = 0;
                break;
            }
            if (getButtonsPressed() & 0x1000) {
                result = 1;
                break;
            }
        }
    }
    waitGfxTaskAcks();
    hideMenuBlips(optionMenuBlips);
    if (timed != 0) {
        freeMenuDataBlock();
    }
    setMenuButtonLatch(1);
    return result;
}
