#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s16 D_8008A0F8;
extern s16 D_8008A108;
void *func_80050828(s16 arg0) {
 s16 i;
 s32 off;
 s32 off_own;
 i=0;
 if (D_8008A0F8 == -1) goto end;
 do {
  off_own=i*18;
  if (*(s16 *)((u8 *)&D_8008A108+off_own) != arg0) goto next;
  return (u8 *)&D_8008A0F8+off_own;
next:
  i++;
  off = i * 18;
 } while (*(s16 *)((u8 *)&D_8008A0F8 + off) != -1);
end:
 return (void *)-1;
}
