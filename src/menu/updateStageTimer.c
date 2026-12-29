#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 timerEnabled;
extern s16 timerMode;
extern u8 timerToggle;
extern s16 timerMinutes;
extern s16 timerSeconds;
extern s16 timerSubTicks;
extern s16 timerState;
u8 getStageTimerFlag(void);
u8 getStageTimerFlag2(void);
s32 randomU16(void);

static inline u8 isZero(void) {
    if (timerMinutes == 0 && timerSeconds == 0) { return 1; }
    return 0;
}

/* Advances the stage timer once per frame: counts down (state 2) or up (state 1) in seconds and minutes. */
void updateStageTimer(void) {
    if (timerEnabled == 0) { return; }
    if (timerState == 2) {
        if (!isZero()) {
            if ((timerMode == 1 && getStageTimerFlag2()) || (getStageTimerFlag() && timerMode != 1)) {
                s16 *q = &timerMinutes;
                if (*q > 0 && timerSeconds <= 0) {
                    timerSeconds = 0x3B;
                    (*q)--;
                } else {
                    if (timerMode == 2) {
                        if (timerToggle == 0) {
                            timerToggle = 1;
                            goto o;
                        }
                        timerToggle = 0;
                    }
                    {
                        s16 *p = &timerSeconds;
                        *p -= 1;
                    }
                    o:;
                }
            }
            {
                s32 x = (randomU16() & 1) + 2;
                s16 *p = &timerSubTicks;
                *p -= x;
                if (*p <= 0) { *p = 0x63; }
            }
        } else {
            timerSeconds = 0;
            timerMinutes = 0;
            timerSubTicks = 0;
        }
    } else if (timerState == 1) {
        if (getStageTimerFlag()) {
            timerSeconds++;
            if (timerSeconds >= 0x3C) {
                timerSeconds = 0;
                timerMinutes++;
            }
            if (timerMinutes >= 0x3C) {
                timerMinutes = 0;
                timerSeconds = 0;
            }
        }
        {
            s32 x = (randomU16() & 1) + 2;
            s16 *p = &timerSubTicks;
            *p += x;
            if (*p >= 0x63) { *p = 0; }
        }
    }
}

