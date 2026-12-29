#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getHudFont(void); /* matched callee */
extern s8 timerEnabled;
extern s16 timerMode;
extern s8 timerToggle;

/* Turns the stage timer off and resets its mode, then loads the HUD font and sets the timer to mode 2. */
void resetStageTimer(void) {
    timerEnabled = 0;
    timerMode = 0;
    timerToggle = 0;
    getHudFont();
    timerMode = 2;
}
