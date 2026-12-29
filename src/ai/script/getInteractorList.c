#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Returns the word stored at offset 0xC4 of an interactor record, which holds its list value. */ int getInteractorList(char *interactor) { return *(int *)(interactor + (196)); }
