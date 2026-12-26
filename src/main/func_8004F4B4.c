#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Slot {
    u16 n;
    u8 f;
    u8 pad[13];
    struct Slot *sub;
} Slot;
extern Slot D_8008AB28[];
void func_8004F4B4(void) { s16 i; s16 j;
 for (i = 0; D_8008AB28[i].n != 0; i++) { D_8008AB28[i].f &= 0xF8;
  for (j = 0; D_8008AB28[i].sub[j].n != 0; j++) { D_8008AB28[i].sub[j].f &= 0xF8; } } }

