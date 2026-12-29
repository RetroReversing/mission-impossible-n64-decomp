#include "common.h"

/* Returns the unsigned byte stored at offset 0x6F of an object. */ int getObjByte6F(char *obj) { return *(unsigned char *)(obj + (111)); }
