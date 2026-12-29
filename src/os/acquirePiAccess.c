#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 func_80033A90();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800A39A0;
extern char D_80067C70[];
extern char D_800677A8[];
extern char D_800B6FF8[];

extern s32 __osPiAccessQueueEnabled;
extern char __osPiAccessQueue[];
extern char piAccessMsgBuf[];

/* Waits on the PI access queue, creating it on first use, so one caller at a time uses the cartridge bus. */
void acquirePiAccess(void)
{
    s32 msg;

    if (__osPiAccessQueueEnabled == 0) {
        __osPiAccessQueueEnabled = 1;
        osCreateMesgQueue(__osPiAccessQueue, piAccessMsgBuf, 1);
        osSendMesg(__osPiAccessQueue, 0, 0);
    }
    osRecvMesg(__osPiAccessQueue, &msg, 1);
}
