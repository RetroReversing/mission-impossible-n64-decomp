#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 chan; u8 on; } Msg;
typedef struct { u8 b[0x68]; } PfsRec;
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
s32 func_800759C0(void *);
s32 func_80075830(void *);
extern u8 padSyncEnabled;
extern u8 padSyncQueue[];
extern PfsRec padSlots[];
extern u8 rumbleChannels[];
extern s32 rumblePakInitResult[];
extern u8 rumbleMsgQ[];
static inline void lockPads(void) {
    s32 dummy;

    if (padSyncEnabled != 0) {
        osRecvMesg(padSyncQueue, &dummy, 1);
    }
}

/* Thread body: waits for a pak request per channel (on = check pak, off = stop it), records the result, and releases the pad lock when the game is waiting on it. */ void pakStatusThread(void *unusedArg) {
    Msg *request;

    request = 0;
    while (1) {
        osRecvMesg(rumbleMsgQ, &request, 1);
        lockPads();
        if (request->on == 1) {
            rumblePakInitResult[request->chan] = func_800759C0(&padSlots[request->chan]);
            if (rumblePakInitResult[request->chan] == 0) {
                rumbleChannels[request->chan] = 1;
            } else {
                rumbleChannels[request->chan] = 0;
            }
        } else {
            rumblePakInitResult[request->chan] = func_80075830(&padSlots[request->chan]);
            rumbleChannels[request->chan] = 0;
        }
        if (padSyncEnabled != 0) { osSendMesg(padSyncQueue, 0, 0); }
    }
}

