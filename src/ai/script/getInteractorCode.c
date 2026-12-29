#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns the script code pointer (at +0xB8) of an interactor. */
u8 *getInteractorCode(void *task) { return *(u8 **)((u8 *)task + 0xB8); }
