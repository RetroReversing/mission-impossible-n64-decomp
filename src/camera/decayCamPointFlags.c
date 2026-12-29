#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern void *camPathTable;
inline static int inline_fn(s32 *count, int limit)
{
  return (*count) > limit;
}

/* Lowers the 16-bit flag of each camera path point by 3 per frame while it is 5 or more. */
void decayCamPointFlags(void)
{
  char *point;
  s16 flag;
  s32 i;
  point = *((s16 **) (((char *) camPathTable) + 0xC));
  i = 0;
  if (inline_fn((s32 *) (((char *) camPathTable) + 8), 0))
  {
    do
    {
      flag = *((s16 *) point);
      if (flag >= 5)
      {
        *((s16 *) point) = flag - 3;
      }
      i += 1;
      point += 8;
    }
    while (i < (*((s32 *) (((char *) camPathTable) + 8))));
  }
}
