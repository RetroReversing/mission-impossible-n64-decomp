#include "common.h"

/* Returns the int stored at offset 0x10 of an object. */ int getObjField10(char *obj) { return *(int *)(obj + (16)); }
