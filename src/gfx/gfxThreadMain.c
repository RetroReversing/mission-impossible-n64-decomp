#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void *getScheduler(void);
s32 osRecvMesg(void *, void *, s32);
void osScAddClient(void *, void *, s32);
extern void (*gfxDoneCallback)();
extern s8 gfxFrameDone;
extern volatile u8 gfxTaskAck0[];
extern u8 gfxTaskAck1;
extern volatile s32 gfxFrameCount;
extern s32 gfxSchedClient;
extern s32 gfxMsgQueue;

/* GFX thread entry point: registers with the scheduler, then handles graphics
 * messages forever (frame count, task acknowledgements and the done callback). */
void gfxThreadMain(void) {
    s16 *msg = NULL;
    osScAddClient(getScheduler(), &gfxSchedClient, (s32) &gfxMsgQueue);
    for (;;) {
        osRecvMesg(&gfxMsgQueue, &msg, 1);
        switch (*msg) {
        case 1:
            gfxFrameCount++;
            break;
        case 0x64:
            gfxTaskAck0[0] = 0;
            break;
        case 0x65:
            gfxTaskAck1 = 0;
            break;
        case 4:
            gfxFrameDone = 1;
            if (gfxDoneCallback != NULL) {
                gfxDoneCallback();
            }
            break;
        }
    }
}

