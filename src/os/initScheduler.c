#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void osCreateScheduler(void *arg0, void *arg1, s32 arg2, u8 arg3, u8 arg4);
u32 schedGetCmdQueue(void *arg0);
extern u8 scheduler[];
extern u8 gfxDoneCallback[];
extern u32 schedCmdQueue;

/* Creates the OS scheduler (priority 25) with the given video mode and retrace count, and records its command queue in schedCmdQueue. */
void initScheduler(s32 videoMode, s32 retraceCount) {
    osCreateScheduler(scheduler, gfxDoneCallback, 0x19, videoMode & 0xFF, retraceCount & 0xFF);
    schedCmdQueue = schedGetCmdQueue(scheduler);
}

