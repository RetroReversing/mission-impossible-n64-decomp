#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void pollPadButtons(void);
u16 getButtonsPressed(void);
u8 timerExpired(s16);
s32 loadMenuTextBank(void);
void freeMenuTasks(s32);
s32 getDefaultFont(void);
void setMenuButtonLatch(s8);
u8 menuInputReady(void);
void timerStart(s16, s16);
s32 runMenuDescription(s32 *, s32, s16 *, s16 *, u8 *);
void showMenuBlips(s32 *);
void hideMenuBlips(s32 *);
s32 beginFrameDl(void);
s32 submitGfxTask(s32);
s32 waitGfxTaskAcks(void);
s32 gfxClearColorBuffer(s32 *);
s32 setCurFont(s32);
extern s32 descMenuBlips;

/* Runs a menu until a button is pressed or the idle timer runs out, then animates it out.
 * Returns 1 for confirm, -1 for back (mode 2 only) and 0 for cancel or timeout. */
s8 runMenuChoice(s16 mode) {
    s32 dl;
    s16 phase;
    s16 selection;
    u8 anim;
    s32 menu;
    s16 prevSelection;
    s8 result;

    menu = loadMenuTextBank();
    phase = 0;
    selection = 0;
    anim = 0;
    showMenuBlips(&descMenuBlips);
    setCurFont(getDefaultFont());
    timerStart(2, 500);
    while (1) {
        dl = beginFrameDl();
        gfxClearColorBuffer(&dl);
        prevSelection = selection;
        runMenuDescription(&dl, menu, &phase, &selection, &anim);
        submitGfxTask(dl);
        pollPadButtons();
        if (menuInputReady()) {
            if (getButtonsPressed() & 0x1000) { result = 1; break; }
            if (getButtonsPressed() & 0x8000) { result = 0; break; }
            if (getButtonsPressed() & 0x4000) { result = (mode == 2) ? -1 : 0; break; }
        }
        if (prevSelection != selection) {
            timerStart(2, 500);
        } else if (timerExpired(2)) {
            result = 0;
            break;
        }
    }
    phase = 5;
    while (anim >= 0x33) {
        dl = beginFrameDl();
        gfxClearColorBuffer(&dl);
        runMenuDescription(&dl, menu, &phase, &selection, &anim);
        submitGfxTask(dl);
    }
    waitGfxTaskAcks();
    setMenuButtonLatch(1);
    hideMenuBlips(&descMenuBlips);
    freeMenuTasks(menu);
    return result;
}
