#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 *base; u8 *cur; s32 len; s32 count; } Heap;
typedef struct Player_s { struct Player_s *next; void *clientData; void *handler; s32 callTime; s32 samplesLeft; } Player;
typedef struct { s16 priority; s16 fxBus; u8 unityPitch; } VoiceConfig;
typedef struct { s32 maxVVoices; s32 maxPVoices; s32 maxUpdates; s32 maxFXbusses; void *dmaproc; Heap *heap; s32 outputRate; u8 fxType; s32 *params; } SynConfig;
typedef struct { u32 outputRate; u32 framesPerField; u32 maxACMDSize; } AmConfig;
typedef struct {
    s32 f0; s32 channels; void *sched; s32 priority; u8 *heap; s32 heapLength; void *ptr; void *wbk; s32 f20; s32 f24;
    s32 updates; s32 rate; s32 acmd; s32 frames; s32 f38; s32 f3C;
} Config;
typedef struct { u8 b[0x1C]; } Voice;
typedef struct { u8 p0[0xC1]; u8 fC1; u8 pC2[0x130 - 0xC2]; } Chan;
void alHeapInit(void *, void *, s32);
void alSynAddPlayer(void *, void *);
s32 alSynAllocVoice(void *, void *, void *);
void setPairChannelMasks(s32, s16);
void relocateSoundBank(void *, void *);
void resetVoice(Chan *);
void memsetBytes(void *, s32, s32);
void *alHeapDBAlloc(u8 *, s32, Heap *, s32, s32);
s32 amInit(void *, SynConfig *, s32, AmConfig *, s32, s32, s32);
extern s32 osTvType;
extern Player audioPlayer;
extern Heap audioHeap;
extern s32 audioVoiceCount;
extern Voice *audioVoices;
extern Chan *audioChans;
extern s32 sampleAddrTable;
extern s32 soundPriorityTable;
extern s32 audioFrameRate;
extern s32 audioFrameUsec;
extern s32 nextVoiceId;
extern s32 randSeed;
extern void *voiceDefaultParam;
extern void *soundBankBase;
extern u8 audioSynth[];
extern s32 amDmaDisabled;
extern void updateAudioVoices();

/* Sets up the audio system from a Config: picks the frame rate from the TV type, carves voice and channel tables out of the heap, starts the synth and allocates every voice. Returns the heap bytes used. */
s32 audioInit(Config *config) {
    s32 i;
    VoiceConfig vc;
    SynConfig c;
    AmConfig amc;

    amDmaDisabled = config->f0;
    audioVoiceCount = config->channels;
    sampleAddrTable = config->f20;
    soundPriorityTable = config->f24;
    if (osTvType == 0) {
        audioFrameRate = 50;
    } else {
        audioFrameRate = 60;
    }
    audioFrameUsec = 1000000 / audioFrameRate;
    memsetBytes(config->heap, 0, config->heapLength);
    alHeapInit(&audioHeap, config->heap, config->heapLength);
    audioVoices = alHeapDBAlloc(0, 0, &audioHeap, 1, audioVoiceCount * sizeof(Voice));
    audioChans = alHeapDBAlloc(0, 0, &audioHeap, 1, audioVoiceCount * sizeof(Chan));
    memsetBytes(audioVoices, 0, audioVoiceCount * sizeof(Voice));
    memsetBytes(audioChans, 0, audioVoiceCount * sizeof(Chan));
    if (config->ptr != 0) {
        relocateSoundBank(config->ptr, config->wbk);
        soundBankBase = voiceDefaultParam = config->ptr;
    } else {
        soundBankBase = 0;
    }
    c.maxVVoices = audioVoiceCount;
    c.maxPVoices = audioVoiceCount;
    c.maxUpdates = config->updates;
    c.dmaproc = 0;
    c.fxType = 2;
    c.outputRate = 0;
    c.heap = &audioHeap;
    amc.outputRate = config->rate;
    amc.framesPerField = config->frames;
    amc.maxACMDSize = config->acmd;
    amInit(config->sched, &c, config->priority, &amc, config->f38, config->f3C, audioFrameRate);
    setPairChannelMasks(3, 0x7FFF);
    nextVoiceId = 1;
    randSeed = 0x12345678;
    audioPlayer.next = 0;
    audioPlayer.handler = updateAudioVoices;
    audioPlayer.clientData = &audioPlayer;
    alSynAddPlayer(audioSynth, &audioPlayer);
    for (i = 0; i < audioVoiceCount; i++) {
        audioChans[i].fC1 = 0;
        resetVoice(&audioChans[i]);
        vc.unityPitch = 0;
        vc.priority = config->priority;
        vc.fxBus = 0;
        alSynAllocVoice(audioSynth, &audioVoices[i], &vc);
    }
    return audioHeap.cur - audioHeap.base;
}

