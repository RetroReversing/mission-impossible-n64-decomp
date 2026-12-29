#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns the anim slot index of an object (byte at +0x5D); 0xFF means no slot is set. */ int getObjAnimSlot(char *obj) { return *(unsigned char *)(obj + (93)); }
