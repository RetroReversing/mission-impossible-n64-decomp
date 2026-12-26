#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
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
void func_8006F568(s32, s16);
void func_8007112C(void *, void *);
void func_80071358(Chan *);
void func_8007160C(void *, s32, s32);
void *alHeapDBAlloc(u8 *, s32, Heap *, s32, s32);
s32 func_80072180(void *, SynConfig *, s32, AmConfig *, s32, s32, s32);
extern s32 D_80000300;
extern Player D_800A3130;
extern Heap D_800A3148;
extern s32 D_800A3158;
extern Voice *D_800A315C;
extern Chan *D_800A3160;
extern s32 D_800A3164;
extern s32 D_800A3168;
extern s32 D_800A316C;
extern s32 D_800A3170;
extern s32 D_800A3178;
extern s32 D_800A317C;
extern void *D_800A3180;
extern void *D_800A3184;
extern u8 D_800A94B8[];
extern s32 D_800BA8EC;
extern void func_8006FF6C();

s32 func_8006F218(Config *config) {
    s32 i;
    VoiceConfig vc;
    SynConfig c;
    AmConfig amc;

    D_800BA8EC = config->f0;
    D_800A3158 = config->channels;
    D_800A3164 = config->f20;
    D_800A3168 = config->f24;
    if (D_80000300 == 0) {
        D_800A316C = 50;
    } else {
        D_800A316C = 60;
    }
    D_800A3170 = 1000000 / D_800A316C;
    func_8007160C(config->heap, 0, config->heapLength);
    alHeapInit(&D_800A3148, config->heap, config->heapLength);
    D_800A315C = alHeapDBAlloc(0, 0, &D_800A3148, 1, D_800A3158 * sizeof(Voice));
    D_800A3160 = alHeapDBAlloc(0, 0, &D_800A3148, 1, D_800A3158 * sizeof(Chan));
    func_8007160C(D_800A315C, 0, D_800A3158 * sizeof(Voice));
    func_8007160C(D_800A3160, 0, D_800A3158 * sizeof(Chan));
    if (config->ptr != 0) {
        func_8007112C(config->ptr, config->wbk);
        D_800A3184 = D_800A3180 = config->ptr;
    } else {
        D_800A3184 = 0;
    }
    c.maxVVoices = D_800A3158;
    c.maxPVoices = D_800A3158;
    c.maxUpdates = config->updates;
    c.dmaproc = 0;
    c.fxType = 2;
    c.outputRate = 0;
    c.heap = &D_800A3148;
    amc.outputRate = config->rate;
    amc.framesPerField = config->frames;
    amc.maxACMDSize = config->acmd;
    func_80072180(config->sched, &c, config->priority, &amc, config->f38, config->f3C, D_800A316C);
    func_8006F568(3, 0x7FFF);
    D_800A3178 = 1;
    D_800A317C = 0x12345678;
    D_800A3130.next = 0;
    D_800A3130.handler = func_8006FF6C;
    D_800A3130.clientData = &D_800A3130;
    alSynAddPlayer(D_800A94B8, &D_800A3130);
for (i = 0; i < D_800A3158; i++) {
D_800A3160[i].fC1 = 0;
 func_80071358(&D_800A3160[i]);
vc.unityPitch = 0;
vc.priority = config->priority;
vc.fxBus = 0;
alSynAllocVoice(D_800A94B8, &D_800A315C[i], &vc);
}
    return D_800A3148.cur - D_800A3148.base;
}

