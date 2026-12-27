typedef struct { u8 chan; u8 on; } Msg;
typedef struct { u8 b[0x68]; } PfsRec;
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
s32 func_800759C0(void *);
s32 func_80075830(void *);
extern u8 padSyncEnabled;
extern u8 padSyncQueue[];
extern PfsRec D_800A2F58[];
extern u8 D_800A30F8[];
extern s32 rumbleInitResult[];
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
            rumbleInitResult[request->chan] = func_800759C0(&D_800A2F58[request->chan]);
            if (rumbleInitResult[request->chan] == 0) {
                D_800A30F8[request->chan] = 1;
            } else {
                D_800A30F8[request->chan] = 0;
            }
        } else {
            rumbleInitResult[request->chan] = func_80075830(&D_800A2F58[request->chan]);
            D_800A30F8[request->chan] = 0;
        }
        if (padSyncEnabled != 0) { osSendMesg(padSyncQueue, 0, 0); }
    }
}
