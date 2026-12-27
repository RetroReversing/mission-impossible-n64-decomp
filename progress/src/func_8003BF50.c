extern s16 timerMinutes;
extern s16 timerSeconds;

s32 func_8003BF50(void) {
    if (timerMinutes == 0 && timerSeconds == 0) {
        return 1;
    }
    return 0;
}
