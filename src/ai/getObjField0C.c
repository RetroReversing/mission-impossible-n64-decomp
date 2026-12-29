#include "common.h"

/* Returns the int field at offset 0x0C of an object (used by collectVisibleActors and scriptNextActorTask). */ int getObjField0C(char *obj) { return *(int *)(obj + (12)); }
