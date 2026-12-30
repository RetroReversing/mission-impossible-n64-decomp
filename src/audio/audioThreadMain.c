#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s16 type; } GenMsg_;
typedef struct { s16 type; void *info; } DoneMsg_;
typedef union { GenMsg_ gen; DoneMsg_ done; } AudioMsg_;
typedef struct { void *info[3]; s32 pad; u8 thread[0x1B0]; s32 frameQ[14]; s32 replyQ[14]; s32 g[4]; } AM_;
extern AM_ D_800A9288;
s32 osRecvMesg();
void osScAddClient();
s32 amBuildFrame();
void handleAudioUnderrun();
void alClose();
extern void *amSched;
extern u32 amFrameCount;
extern void *amPrevFrameInfo;

/* Audio thread entry: registers with the scheduler, then services frame messages (build and queue the next audio frame, or wait for an underrun reply) until it gets the shutdown message, and closes the audio library. */ void audioThreadMain(void *threadArg) {
    s32 done = 0;
    AudioMsg_ *msg;
    s32 client[2];

    osScAddClient(amSched, client, &D_800A9288.frameQ);
    while (!done) {
        osRecvMesg(&D_800A9288.frameQ, &msg, 1);
        switch (msg->gen.type) {
        case 1:
            if (amBuildFrame(D_800A9288.info[amFrameCount % 3], amPrevFrameInfo)) {
                osRecvMesg(&D_800A9288.replyQ, &msg, 1);
                handleAudioUnderrun(msg->done.info);
                amPrevFrameInfo = msg->done.info;
            }
            break;
        case 4:
            break;
        case 10:
            done = 1;
            break;
        }
    }
    alClose(&D_800A9288.g);
}

