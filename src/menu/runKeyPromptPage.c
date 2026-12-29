#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 id; s16 x; s16 y; } Icon;
typedef struct { u8 keys[10]; u16 title; s32 on; s32 pad; } Page;
extern Icon keyPageIcons[];
extern Page cheatCodes[];
extern u8 menuButtonLatch;
void pollPadButtons(void);
u16 getButtonsPressed(void);
char *getString(s32);
void encodeFontText(char *);
s32 scrollTextBox(s32 *, char *, s16 *, u16, u16, u16, s16);
void showMenuBlips(Icon *);
void hideMenuBlips(Icon *);
void drawTitleText(s32 *, s32);
void drawFillRect(s32 *, s16, s16, s16, s16, u8, u8, u8, u8);
void setBlipPos(s16, s16, s16);
void drawBlip(s32 *, s16, u8);
s32 beginFrameDl(void);
void submitGfxTask(s32);
void waitGfxTaskAcks(void);
void gfxClearColorBuffer(s32 *);
u16 textWidth(char *);
u16 getFirstPadButtons(void);
char *strcat(char *, const char *);
char *strcpy(char *, const char *);

static inline u8 buttonReleased(void) {
    if (menuButtonLatch != 0) {
        if (!(getFirstPadButtons() & 0xD000)) {
            menuButtonLatch = 0;
            return 1;
        }
        return 0;
    }
    return 1;
}

/* Shows a key-prompt page: a centered title line and a row of button icons for
 * the page's key sequence, with the sequence's keys lit up as they are reached.
 * Waits until A or B is pressed. */
void runKeyPromptPage(s16 page) {
    char titleLine[256];
    s32 dl;
    s16 scrollPos;
    u16 i;
    u16 pad;

    if (cheatCodes[page].on == 0) {
        return;
    }
    showMenuBlips(keyPageIcons);
    scrollPos = 0;
    strcpy(titleLine, getString(0x8BE));
    pad = (0xDA - textWidth(getString(cheatCodes[page].title))) / 2;
    pad /= 7;
    while (pad != 0) {
        strcat(titleLine, " ");
        pad--;
    }
    strcat(titleLine, getString(cheatCodes[page].title));
    strcat(titleLine, getString(0x941));
    encodeFontText(titleLine);
    while (1) {
        pollPadButtons();
        if (buttonReleased() && (getButtonsPressed() & 0x9000)) {
            break;
        }
        i = 0;
        dl = beginFrameDl();
        gfxClearColorBuffer(&dl);
        drawBlip(&dl, keyPageIcons[0].id, 0xFF);
        drawBlip(&dl, keyPageIcons[1].id, 0xFF);
        drawBlip(&dl, keyPageIcons[2].id, 0xFF);
        drawFillRect(&dl, 0x32, 0x64, 0x10C, 0xB6, 0, 0, 0, 0xAA);
        for (; i < 5; i++) {
            switch ((s8) (cheatCodes[page].keys[i] - 'B')) {
            case 'D' - 'B':
                setBlipPos(keyPageIcons[3].id, keyPageIcons[3].x + i * 30, keyPageIcons[3].y);
                drawBlip(&dl, keyPageIcons[3].id, 0xFF);
                break;
            case 'G' - 'B':
                setBlipPos(keyPageIcons[4].id, keyPageIcons[4].x + i * 30, keyPageIcons[4].y);
                drawBlip(&dl, keyPageIcons[4].id, 0xFF);
                break;
            case 'H' - 'B':
                setBlipPos(keyPageIcons[5].id, keyPageIcons[5].x + i * 30, keyPageIcons[5].y);
                drawBlip(&dl, keyPageIcons[5].id, 0xFF);
                break;
            case 0:
                setBlipPos(keyPageIcons[6].id, keyPageIcons[6].x + i * 30, keyPageIcons[6].y);
                drawBlip(&dl, keyPageIcons[6].id, 0xFF);
                break;
            case 'R' - 'B':
                setBlipPos(keyPageIcons[7].id, keyPageIcons[8].x + i * 30, keyPageIcons[7].y);
                drawBlip(&dl, keyPageIcons[7].id, 0xFF);
                break;
            case 'L' - 'B':
                setBlipPos(keyPageIcons[8].id, keyPageIcons[8].x + i * 30, keyPageIcons[8].y);
                drawBlip(&dl, keyPageIcons[8].id, 0xFF);
                break;
            }
        }
        drawTitleText(&dl, 0x8B0);
        scrollTextBox(&dl, titleLine, &scrollPos, 0x32, 0x64, 0xDA, 0x52);
        submitGfxTask(dl);
    }
    menuButtonLatch = 1;
    waitGfxTaskAcks();
    hideMenuBlips(keyPageIcons);
}

