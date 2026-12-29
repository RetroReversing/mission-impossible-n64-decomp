#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
int getBankEntryCount(char *);
s32 cacheCreateTable(u16, s32);
void *getSceneBase(void);
s32 findNamedEntry(s8 *, void *);
s32 loadBank(s8 *, s32);
s32 taskAlloc(s32);
extern s8 *bankArchive;
extern u16 itemCount;
extern s32 itemBankIds;
extern s32 bankCache;
extern s32 objBoundsTable;
struct __rows_D_80093AC8_4
{
  struct 
  {
    s32 m0;
  } e[1];
};

/* Loads the item bounds for the current menu: counts its items (0x2C bytes each), loads the bounds
   bank, and allocates and fills one bounds entry per item. */
void initItemBounds(void)
{
  s32 idx;
  s32 i;
  u16 count;
  u8 *items;
  items = *((u8 **) (((u8 *) getSceneBase()) + 4));
  itemCount = 0;
  if ((*items) != 0)
  {
    do
    {
      count = itemCount + 1;
      itemCount = count;
    }
    while ((*(items + ((count & 0xFFFF) * 0x2C))) != 0);
  }
  if (itemCount != 0)
  {
    bankCache = cacheCreateTable(itemCount, 0);
    i = 0;
    objBoundsTable = loadBank(bankArchive, getBankEntryCount(bankArchive) - 1);
    itemBankIds = taskAlloc(itemCount * 4);
    if (itemCount != 0)
    {
      do
      {
        idx = i & 0xFFFF;
        ;
        (&((struct __rows_D_80093AC8_4 *) itemBankIds)->e[idx])->m0 = findNamedEntry(bankArchive, items + (idx * 0x2C));
        i += 1;
      }
      while (((u32) (i & 0xFFFF)) < ((u16) itemCount));
    }
  }
}

