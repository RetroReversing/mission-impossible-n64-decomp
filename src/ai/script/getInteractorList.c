#include "common.h"

/* Returns the word stored at offset 0xC4 of an interactor record, which holds its list value. */ int getInteractorList(char *interactor) { return *(int *)(interactor + (196)); }
