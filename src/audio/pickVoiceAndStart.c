#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008C540 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to soundPickVoice in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 startVoice(u8 *arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4);
#define startVoice ((s32 (*)(u8 *, s32, s32, s32, s32))startVoice)
extern s32 *soundPriorityTable;
extern u8 *audioChans;
extern s32 audioVoiceCount;

/* Picks a voice in the audioChans pool (0x134-byte entries, active flag at +0, voice id at +0x9E,
 * age at +0x44) for sound id, then starts the sound on it. If steal is set, a voice already
 * playing id is reused first. Otherwise a free voice is used, or else the oldest voice whose
 * priority is below the threshold. */
/* Picks an audioChans voice for soundId and starts the sound on it: reuses a voice already playing it when reuseSameSound is set, else a free voice, else the oldest voice below the priority threshold. */ s32 pickVoiceAndStart(s32 soundId, s32 soundArg1, s32 soundArg2, s32 reuseSameSound, s32 requestedPriority)
{
  s32 bestPriority;
  s32 voiceLimit2;
  s32 minVal;
  s32 voiceIdx;
  s32 voiceLimit;
  u8 *nameField;
  s32 spare[4];
  u8 *voice;
  u8 *oldestVoice;
  u8 *unusedPtr1;
  u8 *unusedPtr2;
  s32 voiceAge;
  s32 voiceCount;
  bestPriority = requestedPriority;
  if (bestPriority == (-1))
  {
    bestPriority = soundPriorityTable[soundId];
  }
  minVal = bestPriority + 1;
  if (reuseSameSound)
  {
    voiceCount = audioVoiceCount;
    voice = audioChans;
    voiceIdx = 0;
    nameField = voice + 0x9e;
    if (voiceCount > 0)
    {
      voiceLimit = voiceCount;
      do
      {
        minVal = *((u16 *) (voice + 0x9e));
        if ((u16)minVal == soundId)
        {
          goto found;
        }
        voiceIdx++;
        voice += 0x130;
      }
      while (voiceIdx < voiceLimit);
      minVal = bestPriority + 1;
    }
  }
  voiceCount = audioVoiceCount;
  voice = audioChans;
  voiceIdx = 0;
  if (voiceCount > 0)
  {
    voiceLimit = voiceCount;
    voiceLimit2 = voiceLimit;
    do
    {
      voiceCount = *((s32 *) voice);
      if (!voiceCount)
      {
        goto found;
      }
      if ((*((u16 *) (voice + 0x9e))) != 0)
      {
        voiceAge = *((s32 *) (voice + 0x44));
        if (voiceAge < minVal)
        {
          minVal = voiceAge;
          oldestVoice = voice;
        }
      }
      voiceIdx++;
      voice += 0x130;
    }
    while (voiceIdx < voiceLimit2);
  }
  if (minVal >= bestPriority)
  {
    do { return 0; found: return startVoice(voice, soundId, soundArg1, soundArg2, bestPriority); } while (0);
  }
  return startVoice(oldestVoice, soundId, soundArg1, soundArg2, bestPriority);
  unusedPtr2 = voice;
}
