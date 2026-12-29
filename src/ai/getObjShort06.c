#include "common.h"

/* Returns the signed 16-bit value stored at offset 0x06 of an object. */ int getObjShort06(char *obj) { return *(short *)(obj + (6)); }
