#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 numControllers;
extern u8 rumblePakMask;
extern u8 rumbleMsgQ[];
extern s8 rumbleSlot;
extern u8 rumblePending;
void osSendMesg(void *mq, void *msg, s32 flags);

/* Queues a rumble start on controller `channel` if it has a rumble pak; the message goes to the rumble thread. */
void startRumble(s8 channel) {
    u32 idx;
    s8 *msg;

    idx = (u8)channel;
    if (((rumblePakMask >> idx) & 1) && (idx < numControllers)) {
        msg = &rumbleSlot;
        *msg = channel;
        rumblePending = 1;
        osSendMesg(&rumbleMsgQ, msg, 1);
    }
}
