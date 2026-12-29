#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getFrameCount(void);
extern s32 osTvType;
extern s32 timerDeadlines[];

/* Starts timer slot to expire after ticks ticks: stores the frame number it will reach, using 5 frames per tick on NTSC and 6 on PAL. */ void timerStart(s16 slot, s16 ticks) {
    timerDeadlines[slot] = ticks * (osTvType != 0 ? 6 : 5) + getFrameCount();
}

