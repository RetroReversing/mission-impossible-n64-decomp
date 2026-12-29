#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns a pointer to the script counter (a u16 offset into the code) at +0xB0 of an interactor. */
u16 *getInteractorPc(void *task) { return (u16 *)((u8 *)task + 0xB0); }
