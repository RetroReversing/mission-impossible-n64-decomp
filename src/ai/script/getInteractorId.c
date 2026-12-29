#include "common.h"

/* Returns the u16 id stored at offset 0xA4 of an interactor. */ int getInteractorId(char *interactor) { return *(unsigned short *)(interactor + (164)); }
