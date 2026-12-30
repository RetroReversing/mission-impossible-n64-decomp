#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct ALLink_s { struct ALLink_s *next; struct ALLink_s *prev; } ALLink_;
typedef struct { ALLink_ node; u32 startAddr; u32 lastFrame; s8 *ptr; } AMDMABuffer_;
typedef struct { u8 initialized; AMDMABuffer_ *firstUsed; AMDMABuffer_ *firstFree; } AMDMAState_;
typedef struct { s16 *data; s16 frameSamples; u8 task[0x6A]; s16 type; s16 pad72; void *info; u8 pad78[0x18]; } AudioInfo_;
typedef struct { s32 maxVVoices, maxPVoices, maxUpdates, maxFXbusses; void *dmaproc; void *heap; s32 outputRate; } SynConfig_;
typedef struct { u32 outputRate; u32 framesPerField; u32 maxACMDSize; } AMConfig_;
typedef struct { s32 words[6]; } Queue_;
typedef struct {
    void *ACMDList[2]; AudioInfo_ *audioInfo[3]; s32 pad14; u8 thread[0x1B0];
    Queue_ audioFrameMsgQ; s32 audioFrameMsgBuf[8]; Queue_ audioReplyMsgQ; s32 audioReplyMsgBuf[8]; u8 g[0x50];
} AMAudioMgr_;
extern void alInit();
extern s32 osAiSetFrequency();
extern void osCreateMesgQueue();
extern void osStartThread();
extern void *alHeapDBAlloc();
extern void alLink();
extern void osCreateThread();
extern s32 audioThreadMain();
extern s32 initAudioDriveAndGetLoader();
extern s32 amInitialized;
extern AMDMAState_ amDma;
extern u32 amMinFrameSamples, amSamplesPerFrame, amMaxFrameSamples, amMaxACMDSize;
extern Queue_ amDmaMesgQueue;
extern void *amSched;
extern AMDMABuffer_ *amDmaBufs;
extern void *amDmaMesgs;
extern void *amDmaMesgBuf;
extern s32 amBufLen;
extern s32 amSampleSlack;
extern AMAudioMgr_ amMgr;

/* Sets up the audio manager: stores the scheduler and buffer length, sizes the DMA and output buffers from the output rate and frame rate, initialises the synth, creates the message queues and starts the audio thread (once). */
void amInit(void *sched, SynConfig_ *c, s32 pri, AMConfig_ *amc, s32 numBufs, s32 bufLen, s32 fps) {
    u32 i;
    f32 fsize;

    amDma.initialized = 0;
    amSched = sched;
    amBufLen = bufLen;
    if (amc->outputRate < 0x5622) {
        amSampleSlack = 0x50;
    } else {
        amSampleSlack = 0xF0;
    }
    c->dmaproc = &initAudioDriveAndGetLoader;
    c->outputRate = osAiSetFrequency(amc->outputRate);
    amDmaBufs = alHeapDBAlloc(0, 0, c->heap, 1, numBufs * sizeof(AMDMABuffer_));
    amDmaMesgs = alHeapDBAlloc(0, 0, c->heap, 1, numBufs * 0x30);
    amDmaMesgBuf = alHeapDBAlloc(0, 0, c->heap, 1, numBufs * 8);
    fsize = (f32) amc->framesPerField * c->outputRate / (f32) fps;
    amSamplesPerFrame = (s32) fsize;
    if (amSamplesPerFrame < fsize) {
        amSamplesPerFrame++;
    }
    if (amSamplesPerFrame & 0xF) {
        amSamplesPerFrame = (amSamplesPerFrame & ~0xF) + 0x10;
    }
    amMinFrameSamples = amSamplesPerFrame - 0x10;
    amMaxFrameSamples = amSamplesPerFrame + amSampleSlack + 0x10;
    alInit(amMgr.g, c);
    amDmaBufs[0].node.prev = 0;
    amDmaBufs[0].node.next = 0;
    for (i = 0; i < numBufs - 1; i++) {
        alLink(&amDmaBufs[i + 1], &amDmaBufs[i]);
        amDmaBufs[i].ptr = alHeapDBAlloc(0, 0, c->heap, 1, bufLen);
    }
    amDmaBufs[i].ptr = alHeapDBAlloc(0, 0, c->heap, 1, bufLen);
    for (i = 0; i < 2; i++) {
        amMgr.ACMDList[i] = alHeapDBAlloc(0, 0, c->heap, 1, amc->maxACMDSize * 8);
    }
    amMaxACMDSize = amc->maxACMDSize;
    for (i = 0; i < 3; i++) {
        amMgr.audioInfo[i] = alHeapDBAlloc(0, 0, c->heap, 1, sizeof(AudioInfo_));
        amMgr.audioInfo[i]->type = 2;
        amMgr.audioInfo[i]->info = amMgr.audioInfo[i];
        amMgr.audioInfo[i]->data = alHeapDBAlloc(0, 0, c->heap, 1, amMaxFrameSamples * 4);
    }
    osCreateMesgQueue(&amMgr.audioReplyMsgQ, amMgr.audioReplyMsgBuf, 8);
    osCreateMesgQueue(&amMgr.audioFrameMsgQ, amMgr.audioFrameMsgBuf, 8);
    osCreateMesgQueue(&amDmaMesgQueue, amDmaMesgBuf, numBufs * 2);
    if (amInitialized == 0) {
        osCreateThread(amMgr.thread, 3, audioThreadMain, 0, &amDma, pri);
    }
    osStartThread(amMgr.thread);
    amInitialized = 1;
}
