#include "common.h"

/* Returns the int stored at offset 0x18 of an object. */ int getObjField18(char *obj) { return *(int *)(obj + (24)); }
