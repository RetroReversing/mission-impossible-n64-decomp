#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 f0; u8 p4[0xC]; s32 f10; u8 p14[0x30]; s32 f44; u8 p48[0x56]; u16 f9E; u8 pA0[0x90]; } V;
s32 startVoice(V *, s32, s32, s32, s32);
extern s32 audioVoiceCount;
extern V *audioChans;
extern s32 *soundPriorityTable;
extern V *voiceDefaultParam;
extern V *soundBankBase;

/* Finds a voice for sound arg1: uses a free voice, or else steals the active voice with the lowest priority if it ranks below this sound. Returns the result of startVoice, or 0 if none was started. */
s32 allocVoice(V *paramOverride, s32 soundId) {
    V *voice; V *best; s32 i; s32 pri; s32 low; s32 r;
    if (paramOverride != 0 && paramOverride->f10 < 0) { voiceDefaultParam = paramOverride; }
    voice = audioChans; pri = soundPriorityTable[soundId]; low = pri + 1;
    for (i = 0; i < audioVoiceCount; i++, voice++) {
        if (voice->f0 == 0) { r = startVoice(voice, soundId, 0x80, 0x80, pri); goto out; }
        if (voice->f9E != 0 && voice->f44 < low) { low = voice->f44; best = voice; }
    }
    if (low < pri) r = startVoice(best, soundId, 0x80, 0x80, pri); else r = 0;
out:
    voiceDefaultParam = soundBankBase; return r;
}

