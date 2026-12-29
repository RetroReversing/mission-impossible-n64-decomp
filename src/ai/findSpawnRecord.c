#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s16 spawnTable;
/* Finds the 18-byte record in spawnTable whose leading 16-bit id matches. The table ends at a -1 id. Returns a pointer to the record, or (void *)-1 if there is none. */ void *findSpawnRecord(s16 id) {
 s16 index;
 s32 nextOffset;
 s32 offset;
 index=0;
 if (spawnTable == -1) goto end;
 do {
  offset=index*18;
  if (*(s16 *)((u8 *)&spawnTable+offset) != id) goto next;
  return (u8 *)&spawnTable+offset;
next:
  index++;
  nextOffset = index * 18;
 } while (*(s16 *)((u8 *)&spawnTable + nextOffset) != -1);
end:
 return (void *)-1;
}
