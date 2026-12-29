#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getFrameCount(void);
extern s32 osTvType;
extern u8 timerBlinkPhase;
extern s8 stageTimerFlag;
extern u8 timerColonFlag0;
extern s8 stageTimerTickFlag;
extern s8 timerColonFlag1;
extern u32 timerBlinkDeadline;
extern u32 stageTimerDeadline;
extern u32 timerTickDeadline;
extern u32 timerColonFlag1Deadline;

/* Advances four frame timers. Each timer's flag is 1 on the frame it fires and 0 otherwise; when a timer
 * fires, its next deadline is set a period ahead, shorter on PAL (osTvType 0) than on NTSC. The first two
 * timers also toggle a blink flag (timerBlinkPhase, timerColonFlag0) each time they fire. */
void updateBlinkTimers(void) {
    s32 once_0, once_1, once_2, once_3;
    u32 temp_v0;
    u32 var_v0;
    u32 var_v0_2;
    u32 var_v1;
    u32 var_v1_2;

    temp_v0 = getFrameCount();
    if ((u32) timerBlinkDeadline < temp_v0)
    {
        var_v1 = temp_v0 + 0x3C;
        if (osTvType == 0)
        {
            var_v1 = temp_v0 + 0x32;
        }
join_0:
        timerBlinkDeadline = var_v1;
        if (timerBlinkPhase != 0)
        {
            timerBlinkPhase = 0;
        }
        else
        {
            timerBlinkPhase = 1;
        }
    do { once_0 = 0; } while (0); if (once_0) goto join_0;
    }
    if ((u32) stageTimerDeadline < temp_v0)
    {
        if (osTvType == 0)
        {
            var_v0 = temp_v0 + 0x32;
        }
        else
        {
          var_v0 = temp_v0 + 0x3C;
        }
join_1:
        stageTimerDeadline = var_v0;
        do { stageTimerFlag = 1; once_1 = 0; } while (0); if (once_1) goto join_1;
    }
    else
    {
        stageTimerFlag = 0;
    }
    if ((u32) timerTickDeadline < temp_v0)
    {
        stageTimerTickFlag = 1;
        if (osTvType == 0)
        {
            var_v1_2 = temp_v0 + 0x19;
        }
        else
        {
          var_v1_2 = temp_v0 + 0x1E;
        }
join_2:
        timerTickDeadline = var_v1_2;
        if (timerColonFlag0 == 0)
        {
            timerColonFlag0 = 1;
        }
        else
        {
            timerColonFlag0 = 0;
        }
    do { once_2 = 0; } while (0); if (once_2) goto join_2;
    }
    else
    {
        stageTimerTickFlag = 0;
    }
    if ((u32) timerColonFlag1Deadline < temp_v0)
    {
        timerColonFlag1 = 1;
        if (osTvType == 0)
        {
            var_v0_2 = temp_v0 + 0xC;
        }
        else
        {
          var_v0_2 = temp_v0 + 0xF;
        }
join_3:
        timerColonFlag1Deadline = var_v0_2;
        do { once_3 = 0; } while (0); if (once_3) goto join_3;
        return;
    }
    timerColonFlag1 = 0;
}

