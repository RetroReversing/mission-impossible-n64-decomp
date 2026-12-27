#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Slot {
    u16 n;
    u8 f;
    u8 pad[13];
    struct Slot *sub;
} Slot;
extern Slot menuItems[];
void func_8004F4B4(void) { s16 i; s16 j;
 for (i = 0; menuItems[i].n != 0; i++) { menuItems[i].f &= 0xF8;
  for (j = 0; menuItems[i].sub[j].n != 0; j++) { menuItems[i].sub[j].f &= 0xF8; } } }

