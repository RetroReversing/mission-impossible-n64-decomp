#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s8 selectMenuState;
extern u8 selectMenuSlide;
u8 timerExpired(s32);
u16 playSoundAt(u16, void *, u16);
void timerStart(s16, s16);
u8 runSelectMenuTitle(void *);
void drawFillRect(void *, s16, s16, s16, s16, u8, u8, u8, u8);
void drawMenuBox(void *, s16, s16, s16, s16, u8, u8, u8, u8);
void drawBlip(void *, s16, u8);
extern s16 menuBlipTable;
extern s16 selectMenuIntroBlipA;
extern s16 D_80089F44;
extern s16 D_80089F4A;
extern s16 D_80089F50;
#define MAX(a, b) ((a) > (b) ? (a) : (b))

/* Runs the select-menu intro: state 1 slides the panel up, state 2 draws the full panel and waits for input, then the menu goes live. Returns 1 when the intro has finished and resets the state. */
s32 runSelectMenuIntro(void *dl) {
    switch (selectMenuState) {
    case 1:
        drawMenuBox(dl, 0, 0, 0x140, 0xF0, 0, 0, MAX(0xC8 - selectMenuSlide, 0), selectMenuSlide);
        selectMenuSlide += 0xA;
        drawBlip(dl, selectMenuIntroBlipA, 0xFF);
        drawBlip(dl, D_80089F44, 0xFF);
        drawBlip(dl, D_80089F4A, 0xFF);
        drawBlip(dl, D_80089F50, 0xFF);
        if (selectMenuSlide >= 0xF0) {
            timerStart(0, 5);
            selectMenuState++;
        }
        break;
    case 2:
        drawFillRect(dl, 0, 0, 0x140, 0xF0, 0, 0, 0, 0xFF);
        drawBlip(dl, selectMenuIntroBlipA, 0xFF);
        drawBlip(dl, D_80089F44, 0xFF);
        drawBlip(dl, D_80089F4A, 0xFF);
        drawBlip(dl, D_80089F50, 0xFF);
        if (timerExpired(0)) {
            drawBlip(dl, menuBlipTable, 0xFF);
            playSoundAt(0x49, 0, 0);
            timerStart(0, 0xA);
            selectMenuState++;
        }
        break;
    case 3:
        drawFillRect(dl, 0, 0, 0x140, 0xF0, 0, 0, 0, 0xFF);
        drawBlip(dl, menuBlipTable, 0xFF);
        drawBlip(dl, selectMenuIntroBlipA, 0xFF);
        drawBlip(dl, D_80089F44, 0xFF);
        drawBlip(dl, D_80089F4A, 0xFF);
        drawBlip(dl, D_80089F50, 0xFF);
    case 0:
        if (timerExpired(0)) {
            selectMenuState++;
        }
        break;
    default:
        drawFillRect(dl, 0, 0, 0x140, 0xF0, 0, 0, 0, 0xFF);
        drawBlip(dl, menuBlipTable, 0xFF);
        if (runSelectMenuTitle(dl)) {
            drawBlip(dl, selectMenuIntroBlipA, 0xFF);
            drawBlip(dl, D_80089F44, 0xFF);
            drawBlip(dl, D_80089F4A, 0xFF);
            drawBlip(dl, D_80089F50, 0xFF);
            selectMenuState = 0;
            selectMenuSlide = 0x60;
            return 1;
        }
        drawBlip(dl, selectMenuIntroBlipA, 0xFF);
        drawBlip(dl, D_80089F44, 0xFF);
        drawBlip(dl, D_80089F4A, 0xFF);
        drawBlip(dl, D_80089F50, 0xFF);
        break;
    }
    return 0;
}
