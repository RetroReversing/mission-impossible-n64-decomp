#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 initAudioObj(void *a0, void *fn2, void *fn3, s32 n4);
s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void *alEnvmixerPull;
extern void *alEnvmixerParam;
/* Sets up an envmixer unit: registers its pull and param handlers, allocates nVoices
 * voice records of 0x50 bytes, and resets the unit's state fields to idle values. */
void alEnvmixerNew(AlEnvmix *envmix, s32 nVoices) {
    initAudioObj(envmix, &alEnvmixerPull, &alEnvmixerParam, 4);
    envmix->voices = alHeapDBAlloc(0, 0, nVoices, 1, 0x50);
    envmix->unk38 = 1;
    envmix->unk48 = 0;
    envmix->unk1A = 1;
    envmix->unk28 = 1;
    envmix->unk2E = 1;
    envmix->unk1C = 1;
    envmix->unk1E = 1;
    envmix->unk20 = 0;
    envmix->unk22 = 0;
    envmix->unk26 = 1;
    envmix->unk24 = 0;
    envmix->unk26 = 1;
    envmix->unk24 = 0;
    envmix->unk30 = 0;
    envmix->unk34 = 0;
    envmix->unk18 = 0;
    envmix->unk3C = 0;
    envmix->unk40 = 0;
    envmix->unk44 = 0;
}

