#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;

typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    void *modep;
    u32 control;
    OSMesgQueue *msgq;
    OSMesg msg;
} __OSViContext;

typedef struct {
    s32 active;
    void *thread;
    OSMesgQueue *cmdQueue;
    OSMesgQueue *evtQueue;
} OSDevMgr;

extern u16 viRetraceCountdown;
extern u32 __osViIntrCount, __osBaseCounter;
extern u64 __osCurrentTime;
void *viGetCurrentContext(void);
void __osViSwapContext(void);
u32 osGetCount(void);
void __osTimerInterrupt(void);
void osRecvMesg(OSMesgQueue *, void *, s32);
void osSendMesg(OSMesgQueue *, OSMesg, s32);

/* VI manager thread. Blocks on the event queue. Each VI retrace (message 13) swaps the VI context
 * and counts down viRetraceCountdown; when it reaches zero, the current context's message is sent
 * to its queue. Timer messages (14) go to the OS timer code. */
void viMgrMain(void *mgr_arg) {
    OSDevMgr *mgr;
    u16 *msg = NULL;
    s32 first = 0;
    u32 count;
    __OSViContext *ctx;
    OSDevMgr *q;

    mgr = mgr_arg;
    viRetraceCountdown = ((__OSViContext *) viGetCurrentContext())->retraceCount;
    if (!viRetraceCountdown) {
        viRetraceCountdown = 1;
    }
    first = 0;
    q = mgr;
    for (;;) {
        osRecvMesg(q->evtQueue, &msg, 1);
        switch (*msg) {
        case 13:
            __osViSwapContext();
            if (--viRetraceCountdown == 0) {
                ctx = viGetCurrentContext();
                if (ctx->msgq) {
                    osSendMesg(ctx->msgq, ctx->msg, 0);
                }
                viRetraceCountdown = ctx->retraceCount;
            }
            __osViIntrCount++;
            if (first) {
                first = 0;
                count = osGetCount();
                __osCurrentTime = count;
            }
            count = __osBaseCounter;
            __osBaseCounter = osGetCount();
            count = __osBaseCounter - count;
            __osCurrentTime += count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
