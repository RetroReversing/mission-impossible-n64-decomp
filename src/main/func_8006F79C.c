#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008C540 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to soundPickVoice in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_80071670(u8 *arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4);
#define func_80071670 ((s32 (*)(u8 *, s32, s32, s32, s32))func_80071670)
extern s32 *D_800A3168;
extern u8 *audioChans;
extern s32 audioVoiceCount;

/* Picks a voice in the audioChans pool (0x134-byte entries, active flag at +0, voice id at +0x9E,
 * age at +0x44) for sound id, then starts the sound on it. If steal is set, a voice already
 * playing id is reused first. Otherwise a free voice is used, or else the oldest voice whose
 * priority is below the threshold. */
s32 func_8006F79C(s32 id, s32 param1, s32 param2, s32 steal, s32 priority)
{
  s32 bestPriority;
  s32 limit2;
  s32 minVal;
  s32 i;
  s32 limit;
  u8 *nameField;
  s32 spare[4];
  u8 *p;
  u8 *selected;
  u8 *unusedPtr1;
  u8 *unusedPtr2;
  s32 age;
  s32 count;
  bestPriority = priority;
  if (bestPriority == (-1))
  {
    bestPriority = D_800A3168[id];
  }
  minVal = bestPriority + 1;
  if (steal)
  {
    count = audioVoiceCount;
    p = audioChans;
    i = 0;
    nameField = p + 0x9e;
    if (count > 0)
    {
      limit = count;
      do
      {
        minVal = *((u16 *) (p + 0x9e));
        if ((u16)minVal == id)
        {
          goto found;
        }
        i++;
        p += 0x130;
      }
      while (i < limit);
      minVal = bestPriority + 1;
    }
  }
  count = audioVoiceCount;
  p = audioChans;
  i = 0;
  if (count > 0)
  {
    limit = count;
    limit2 = limit;
    do
    {
      count = *((s32 *) p);
      if (!count)
      {
        goto found;
      }
      if ((*((u16 *) (p + 0x9e))) != 0)
      {
        age = *((s32 *) (p + 0x44));
        if (age < minVal)
        {
          minVal = age;
          selected = p;
        }
      }
      i++;
      p += 0x130;
    }
    while (i < limit2);
  }
  if (minVal >= bestPriority)
  {
    do { return 0; found: return func_80071670(p, id, param1, param2, bestPriority); } while (0);
  }
  return func_80071670(selected, id, param1, param2, bestPriority);
  unusedPtr2 = p;
}
