/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 timerEnabled;
extern s16 timerMinutes;
extern s16 timerSeconds;
extern s16 timerSubTicks;
extern s16 timerState;

void func_8003BEC4(s16 arg0, s16 arg1, s16 arg2) {
    if (arg2 == 2) {
        timerEnabled = 1;
        timerMinutes = arg0;
        timerSeconds = arg1;
        timerSubTicks = 0;
        *(s16 *)((u8 *)&timerMinutes + 6) = arg2;
        return;
    }
    if (arg2 == 1) {
        timerEnabled = 1;
        timerMinutes = 0;
        timerSeconds = 0;
        timerSubTicks = 0;
    } else {
        timerEnabled = 0;
    }
    timerState = arg2;
}

