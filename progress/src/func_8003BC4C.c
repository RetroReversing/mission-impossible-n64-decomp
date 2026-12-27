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

void func_8003BC4C(s32 arg0) {
    char sp18[16];
    u8 var_a0;
    u8 var_a1_2;

    func_8006E35C(func_80035D64());
    setTextAlpha(0x80);
    memset(sp18, 0, 0xA);
    if (timerMinutes != 0) {
        if (((timerMode == 1) && (func_8002779C() & 0xFF)) || ((func_80027790() & 0xFF) && (timerMode == 0)) || ((func_80027778() & 0xFF) && (timerMode == 2))) {
            sprintf(sp18, "%02d:%02d", timerMinutes, timerSeconds);
        } else {
            sprintf(sp18, "%02d %02d", timerMinutes, timerSeconds);
        }
        var_a0 = 0;
        var_a1_2 = 0xC8;
    } else {
        if (((timerMode == 1) && (func_8002779C() & 0xFF)) || ((func_80027790() & 0xFF) && (timerMode == 0)) || ((func_80027778() & 0xFF) && (timerMode == 2))) {
            sprintf(sp18, "%02d:%02d", timerSeconds, timerSubTicks);
        } else {
            sprintf(sp18, "%02d %02d", timerSeconds, timerSubTicks);
        }
        if (timerSeconds >= 0x1F) { var_a0 = 0xFF; var_a1_2 = 0x80; } else { var_a0 = 0xFF; var_a1_2 = 0; }
    }
    setTextColor(var_a0, var_a1_2, 0);
    drawText(arg0, 0x1D, 0x28, sp18, 0);
}
