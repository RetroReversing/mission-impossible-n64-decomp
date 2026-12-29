#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 audioFrameRate;
extern AudioParamVoice *audioChans;
extern s32 audioVoiceCount;

/* Reads one parameter byte at cur and applies it to group: the level goes to the group
 * itself when its flags are set, or else to every voice in audioChans that belongs to it.
 * Returns the byte after the parameter. */
u8 *audioApplyGroupParam(AudioParamGroup *group, u8 *cur)
{
  s32 pad[1];
  s32 value;
  s32 scaled;
  s32 i;
  AudioParamVoice *voice;
  value = ((*cur * 0x6000) / 120) / audioFrameRate;
  scaled = (value * group->scale) >> 7;
  cur++;
  if (group->flags != 0)
  {
    group->level = value;
  }
  else
  {
    voice = audioChans;
    for (i = 0; i < audioVoiceCount; i++, voice++)
    {
      if (voice->groupId == group->id)
      {
        voice->level = value;
        voice->scaledLevel = scaled;
      }
    }
  }
  return cur;
}
