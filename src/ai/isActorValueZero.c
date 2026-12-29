#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"

/* Returns 1 when the actor's value matches its source record: a byte-flag at 0x12 selects a negated short or an XOR of two u16 fields. */ s32 isActorValueZero(void *actor)
{
  s32 diff;
  void *valueSrc;
  valueSrc = *(s32 **)((char *)actor + 8);
  if (valueSrc == NULL)
  {
    return 0;
  }
  if ((*(u8 *)((char *)actor + 0x12)) != 1)
  {
      { long long phantom_wide = diff; }
    diff = ((u16) (*((u16 *) ((u16 *) (((char *) valueSrc) + 0x12))))) ^ (*(u16 *)((char *)valueSrc + 0x10));
  }
  else
  {
    diff = ~(*(s16 *)((char *)valueSrc + 6));
  }
  return diff == 0;
}


