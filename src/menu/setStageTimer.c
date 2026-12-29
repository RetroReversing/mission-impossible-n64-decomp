#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s8 timerEnabled;
extern s16 timerMinutes;
extern s16 timerSeconds;
extern s16 timerSubTicks;
extern s16 timerState;
/* Sets the stage timer's mode: 2 starts a countdown from minutes:seconds, 1 starts from 0:00, anything else turns the timer off. timerState keeps the mode. */
/* Sets the stage timer mode: 2 loads minutes:seconds, 1 resets it to 0:00, anything else turns it off. timerState keeps the mode. */ void setStageTimer(s16 minutes, s16 seconds, s16 mode) {
    if (mode == 2) {
        timerEnabled = 1;
        timerMinutes = minutes;
        timerSeconds = seconds;
        timerSubTicks = 0;
        *(s16 *)((u8 *)&timerMinutes + 6) = mode;
        return;
    }
    if (mode == 1) {
        timerEnabled = 1;
        timerMinutes = 0;
        timerSeconds = 0;
        timerSubTicks = 0;
    } else {
        timerEnabled = 0;
    }
    timerState = mode;
}
