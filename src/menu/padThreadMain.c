#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void *getScheduler(void);
void osContGetReadData(void *);
s32 osContStartReadData(s32);
void osCreateMesgQueue(void *, s32, s32);
s32 osRecvMesg(void *, void *, s32);
void osScAddClient(void *, void *, s32);
s32 osSendMesg(void *, s32, s32);
extern u8 padSyncEnabled;
extern s32 padMsgQueue;
extern s32 padSchedClient;
extern s32 padData;
extern s32 padSyncQueue;

/* Pad thread: registers with the scheduler, then loops reading controller data. When padSyncEnabled is
 * set, it waits on padSyncQueue before each read and signals it afterwards. */
void padThreadMain(void) {
    u8 frameQueue[0x18];
    s32 frameMsgs[2];
    u8 syncMsg[0x8];

    frameMsgs[1] = 0;
    osCreateMesgQueue(frameQueue, (s32) &frameMsgs[0], 1);
    osScAddClient(getScheduler(), &padSchedClient, (s32) frameQueue);
    for (;;) {
        osRecvMesg(frameQueue, &frameMsgs[1], 1);
        if (padSyncEnabled != 0) {
            osRecvMesg(&padSyncQueue, syncMsg, 1);
        }
        osContStartReadData((s32) &padMsgQueue);
        osRecvMesg(&padMsgQueue, &frameMsgs[1], 1);
        osContGetReadData(&padData);
        if (padSyncEnabled != 0) {
            osSendMesg(&padSyncQueue, 0, 0);
        }
    }
}
