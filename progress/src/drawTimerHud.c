u8 func_80027778();
u8 func_80027790();
u8 func_8002779C();
s32 func_80035D64();
void setTextColor();
void setTextAlpha();
s32 drawText();
s32 func_8006E35C();
s32 memset();
s32 sprintf();
extern s16 timerMode;
extern s16 timerMinutes;
extern s16 timerSeconds;
extern s16 timerSubTicks;

/* Draws the race timer HUD text at the top-left: "MM:SS" while minutes are left, otherwise "SS.ss"; green while minutes remain, orange in the last 31 seconds and red after. */
void drawTimerHud(s32 gfxCtx) {
    char timeText[16];
    u8 textR;
    u8 textG;

    func_8006E35C(func_80035D64());
    setTextAlpha(0x80);
    memset(timeText, 0, 0xA);
    if (timerMinutes != 0) {
        if (((timerMode == 1) && (func_8002779C() & 0xFF)) || ((func_80027790() & 0xFF) && (timerMode == 0)) || ((func_80027778() & 0xFF) && (timerMode == 2))) {
            sprintf(timeText, "%02d:%02d", timerMinutes, timerSeconds);
        } else {
            sprintf(timeText, "%02d %02d", timerMinutes, timerSeconds);
        }
        textR = 0;
        textG = 0xC8;
    } else {
        if (((timerMode == 1) && (func_8002779C() & 0xFF)) || ((func_80027790() & 0xFF) && (timerMode == 0)) || ((func_80027778() & 0xFF) && (timerMode == 2))) {
            sprintf(timeText, "%02d:%02d", timerSeconds, timerSubTicks);
        } else {
            sprintf(timeText, "%02d %02d", timerSeconds, timerSubTicks);
        }
        if (timerSeconds >= 0x1F) { textR = 0xFF; textG = 0x80; } else { textR = 0xFF; textG = 0; }
    }
    setTextColor(textR, textG, 0);
    drawText(gfxCtx, 0x1D, 0x28, timeText, 0);
}
