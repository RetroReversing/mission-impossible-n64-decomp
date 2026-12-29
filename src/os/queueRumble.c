#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern void osSendMesg(void *, s8 *, s32);
extern u8 numControllers;
extern u8 rumblePakMask;
extern void *rumbleMsgQ;
extern s8 rumbleSlot;
extern s8 D_800A312D;

/* Queues a rumble request for controller pad: only if that controller has a rumble pak (bit set in rumblePakMask) and exists. The pad index goes to the rumble thread through rumbleMsgQ. */
void queueRumble(s8 pad) {
    u32 temp_v1;
    s8 *buf;

    temp_v1 = (u8)pad;
    if ((((s32) rumblePakMask >> temp_v1) & 1) && (temp_v1 < numControllers)) {
        buf = &rumbleSlot;
        *buf = pad;
        D_800A312D = 0;
        osSendMesg(&rumbleMsgQ, buf, 1);
    }
}

