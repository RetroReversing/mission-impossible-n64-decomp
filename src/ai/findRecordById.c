#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s16 recordTable;
/* Searches the 18-byte records of recordTable for one whose s16 key at offset 16 equals id; returns that record, or (void *)-1. The list ends at a record whose first s16 is -1. */
void *findRecordById(s16 id) {
 s16 index;
 s32 nextOff;
 s32 recOff;
 index=0;
 if (recordTable == -1) goto notFound;
 do {
  recOff=index*18;
  if (*(s16 *)((u8 *)&recordTable+16+recOff) != id) goto next;
  return (u8 *)&recordTable+recOff;
next:
  index++;
  nextOff = index * 18;
 } while (*(s16 *)((u8 *)&recordTable + nextOff) != -1);
notFound:
 return (void *)-1;
}
