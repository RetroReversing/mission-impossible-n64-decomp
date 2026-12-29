#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 objHasFlagBits(void *, s32);
s32 getActorList(void);
s16 getActorCount(void);
void setObjLinkedSlot(void *, s32);
extern s8 camIdleSweepPending;
/* Clears camIdleSweepPending, then for each actor with byte +0x12 zero, byte +0x13 set and no flag bit 2, calls setObjLinkedSlot with 0xFF. */ void resetIdleActors(void)
{
  s32 i;
  s32 listPtr;
  void *actor;
 do { camIdleSweepPending = 0; } while (0);
  /*__repair_loop_weight*/do {do {do { i = 0; } while (0);} while (0);} while (0);
  listPtr = getActorList();
  loop_1:
  if (i < getActorCount())
  {
    actor = *((s32 *) listPtr);
    if ((((*((u8 *) (((char *) actor) + 0x12))) == 0) && ((*((u8 *) (((char *) actor) + 0x13))) != 0)) && (!(objHasFlagBits(actor, 2) & 0xFF)))
    {
      setObjLinkedSlot(actor, 0xFF);
    }
    listPtr += 4;
    i += 1;
    goto loop_1;
  }

}

