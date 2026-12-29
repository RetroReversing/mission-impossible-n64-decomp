#include "common.h"

/* Returns the anim slot index of an object (byte at +0x5D); 0xFF means no slot is set. */ int getObjAnimSlot(char *obj) { return *(unsigned char *)(obj + (93)); }
