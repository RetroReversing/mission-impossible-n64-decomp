#include "common.h"

/* Returns the script code pointer (at +0xB8) of an interactor. */
u8 *getInteractorCode(void *task) { return *(u8 **)((u8 *)task + 0xB8); }
