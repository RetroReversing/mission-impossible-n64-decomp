#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s32 f0; u8 p4[0xC]; s32 f10; u8 p14[0x30]; s32 f44; u8 p48[0x56]; u16 f9E; u8 pA0[0x90]; } AudioVoice;
s32 startVoice(AudioVoice *, s32, s32, s32, s32);
extern s32 audioVoiceCount;
extern AudioVoice *audioChans;
extern s32 *soundPriorityTable;
extern AudioVoice *voiceDefaultParam;
extern AudioVoice *soundBankBase;

/* Starts sample sampleIndex on a voice: reuses a voice already playing it when reuse is set, otherwise
 * takes a free voice, or steals the lowest-priority voice if that is below the new priority. Returns the
 * new voice id, or 0 if no voice was available. A non-null newDefaults becomes the default voice parameters
 * for this call. */
s32 allocAudioVoice(AudioVoice *newDefaults, s32 sampleIndex, s32 volume, s32 pan, s32 reuse, s32 priority) {
    AudioVoice *voice;
    AudioVoice *best;
    s32 i;
    s32 victimPriority;
    s32 result;
    s32 pri;

    if (newDefaults != 0 && newDefaults->f10 < 0) {
        voiceDefaultParam = newDefaults;
    }
    pri = priority;
    if (pri == -1) {
        pri = soundPriorityTable[sampleIndex];
    }
    if (reuse != 0) {
        for (i = 0, voice = audioChans; i < audioVoiceCount; i++, voice++) {
            if (voice->f9E == sampleIndex) {
                result = startVoice(voice, sampleIndex, volume, pan, pri);
                goto done;
            }
        }
    }
    victimPriority = pri + 1;
    for (i = 0, voice = audioChans; i < audioVoiceCount; i++, voice++) {
        if (voice->f0 == 0) {
            result = startVoice(voice, sampleIndex, volume, pan, pri);
            goto done;
        }
        if (voice->f9E != 0 && voice->f44 < victimPriority) {
            victimPriority = voice->f44;
            best = voice;
        }
    }
    if (victimPriority < pri) {
        result = startVoice(best, sampleIndex, volume, pan, pri);
    } else {
        result = 0;
    }
done:
    voiceDefaultParam = soundBankBase;
    return result;
}

