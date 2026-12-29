#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 startVoice(void *, s32, s32, s32, s32);
extern s32 audioVoiceCount;
extern void *audioChans;
extern s32 soundPriorityTable;

/* Starts a sound on a free voice. If none is free, it takes the playing voice with the lowest time value, as long as that voice has a lower priority than this sound. Returns 0 when no voice is taken. */
s32 startVoiceForSound(s32 soundId) {
    volatile u64 scratch;
    void *voice;
    void *bestVoice;
    s32 priority;
    s32 index;
    s32 limit;
    s32 voiceTime;

    voice = audioChans;
    priority = *(s32 *)((soundId * 4) + soundPriorityTable);
    index = 0;
    limit = priority + 1;
    if (audioVoiceCount > 0) {
        do {
            if (*(s32 *)voice == 0) {
                return startVoice(voice, soundId, 0x80, 0x80, priority);
            }
            if (*(u16 *)((s8 *)voice + 0x9E) != 0) {
                voiceTime = *(s32 *)((s8 *)voice + 0x44);
                if (voiceTime < limit) {
                    limit = voiceTime;
                    bestVoice = voice;
                }
            }
            voice = (s8 *)voice + 0x130;
            index++;
        } while (index < audioVoiceCount);
    }
    if (limit < priority) {
        return startVoice(bestVoice, soundId, 0x80, 0x80, priority);
    }
    return 0;
}

