#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 alLink();
s32 alUnlink();

/* Picks a voice for a new note from the pool. A free voice from freeVoices, or else one from
 * reserveVoices, is moved onto activeVoices and returned in *voiceOut. If both are empty, scans
 * activeVoices for an idle voice whose wave priority is no greater than prio and returns the one
 * with the lowest priority. Returns 1 when a voice was picked from the active list, 0 otherwise. */
s32 _allocatePVoice(SynVoicePool *pool, SynVoice **voiceOut, s16 prio)
{
    s32 found = 0;
    SynVoice *voice;

    voice = pool->freeVoices;
    if (voice == NULL) {
        voice = pool->reserveVoices;
    }
    if (voice != NULL) {
        *voiceOut = voice;
        alUnlink(voice);
        alLink(voice, &pool->activeVoices);
    } else {
        voice = pool->activeVoices;
        while (voice != NULL) {
            if (prio >= *(s16 *)((u8 *)voice->wave + 0x16) && voice->idle == 0) {
                *voiceOut = voice;
                found = 1;
                prio = *(u16 *)((u8 *)voice->wave + 0x16);
            }
            voice = voice->next;
        }
    }
    return found;
}
