#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad40[0x40]; s32 voiceTag; s32 priority; u8 pad48[0x2c]; s32 voiceParam; u8 pad78[0x3c]; u8 arg1; u8 arg2; } OpState;
extern s32 pickVoiceAndStart(s32 soundId, s32 soundArg1, s32 soundArg2, s32 reuseSameSound, s32 requestedPriority);
extern u8 *audioChans;
extern s32 audioVoiceCount;

/* Plays one sound opcode from the audio script at script: the id is one byte, or two when the top bit of the first is set. It starts the sound through pickVoiceAndStart with the state's arg bytes and priority. If a voice was started, it copies voiceTag and voiceParam into every audio voice that holds that handle. Returns the script position after the opcode. */
u8 *playSoundOpcode(OpState *state, u8 *script)
{
    s32 handle, i, voiceCount, voiceLimit, soundId, lowByte, highByte, oldPriority, arg1, arg2;
    u8 *voice;
    u8 spare[8];

    soundId = *script++;
    if (soundId >= 0x80) {
        lowByte = *script++;
        highByte = (soundId & 0x7f) << 8;
        soundId = highByte + lowByte;
    }
    arg1 = state->arg1;
    oldPriority = state->priority;
    arg2 = state->arg2;
    state->priority = oldPriority + 1;
    handle = pickVoiceAndStart(soundId, arg1, arg2, 0, oldPriority);
    state->priority--;
    if (handle) {
        voiceCount = audioVoiceCount;
        voice = audioChans;
        i = 0;
        if (voiceCount > 0) {
            voiceLimit = voiceCount;
            do {
                if (*(s32 *)(voice + 0x40) == handle) {
                    *(s32 *)(voice + 0x40) = state->voiceTag;
                    *(s32 *)(voice + 0x74) = state->voiceParam;
                }
                i++;
                voice += 304;
            } while (i < voiceLimit);
        }
    }
    return script;
}

