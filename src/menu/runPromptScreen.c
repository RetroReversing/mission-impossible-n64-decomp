#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void silenceIdleVoices();
s32 timerExpired();
void resetMessageState();
void freeMessageFonts();
s32 getString();
s32 getDefaultFont();
s32 getTitleFont();
void setTextColor();
void setTextAlpha();
void setTextColorRgba();
s32 playSoundAt();
s32 timerStart();
s32 runStage();
s32 runSlideInText();
s32 showMenuBlips();
s32 hideMenuBlips();
s32 drawBlip();
s32 beginFrameDl();
s32 submitGfxTask();
s32 waitGfxTaskAcks();
s32 gfxClearColorBuffer();
s32 textWidth();
s32 drawText();
s32 setCurFont();
s32 getFirstPadButtons();
extern char promptScreenBlips[];
extern char promptScreenHandlers[];
extern char menuStageRef[];
extern s8 menuButtonLatch;

/* Runs a blinking prompt until the timer ends or a button is pressed, then calls the matching entry of the callback table. */
void runPromptScreen(void) {
    s32 dl;
    s32 x;
    s32 temp_v0;
    u8 alpha;
    u8 textVisible;
    s32 choice;
    u32 temp_s0;
    u32 var_v0;

    setCurFont(getTitleFont());
    textVisible = 1;
    setCurFont(getDefaultFont());
    alpha = 0x50;
    runSlideInText();
    choice = 0;
    silenceIdleVoices();
    resetMessageState();
    runStage(menuStageRef, 1, 0);
    freeMessageFonts();
    silenceIdleVoices();
    setTextAlpha(0xFF);
    setTextColorRgba(0xA, 0xA, 0xA, 1);
    timerStart(2, 0x1F4);
    timerStart(1, 5);
    showMenuBlips(promptScreenBlips);
loop_1:
    setCurFont(getTitleFont());
    setCurFont(getDefaultFont());
    if (timerExpired(1) & 0xFF) {
        temp_v0 = textVisible;
        textVisible = 0;
        if (temp_v0 != 0) {
            timerStart(1, 5);
            var_v0 = alpha;
        } else {
            textVisible = 1;
            timerStart(1, 0xA);
            alpha = 0x50;
            goto block_5;
        }
    } else {
block_5:
        var_v0 = alpha;
    }
    if (var_v0 < 0xFFU) {
        alpha += 1;
    }
    if (getFirstPadButtons() & 0x9000) {
        playSoundAt(7, 0, 0);
        waitGfxTaskAcks();
        hideMenuBlips(promptScreenBlips);
        menuButtonLatch = 1;
        if (*(s32 (**)())(promptScreenHandlers + choice) != NULL) {
            (*(s32 (**)())(promptScreenHandlers + choice))();
        }
        alpha = 0x50;
        silenceIdleVoices();
        timerStart(2, 0x1F4);
        timerStart(1, 0xA);
        textVisible = 1;
    }
    dl = beginFrameDl();
    gfxClearColorBuffer(&dl);
    drawBlip(&dl, 0x34, 0xFF);
    setTextColor(0xFF, 0xFF, 0xFF);
    if (textVisible) {
        setTextAlpha(alpha);
        temp_s0 = 0x140 - (textWidth(getString(0x29B)) & 0xFFFF);
        x = (s32) ((temp_s0 + (temp_s0 >> 0x1F)) << 0xF) >> 0x10;
        drawText(&dl, x, 0xAF, getString(0x29B), 0);
    }
    submitGfxTask(dl);
    if (!(timerExpired(2) & 0xFF)) {
        goto loop_1;
    }
    alpha = 0x50;
    resetMessageState();
    runStage(menuStageRef, 1, 0);
    textVisible = 1;
    freeMessageFonts();
    silenceIdleVoices();
    timerStart(2, 0x1F4);
    timerStart(1, 0xA);
    goto loop_1;
}
