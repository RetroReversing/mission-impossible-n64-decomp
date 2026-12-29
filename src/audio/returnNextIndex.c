#include "common.h"

/* Callback from a function table: returns the second argument plus one; the other arguments are unused. */ unsigned int returnNextIndex(unsigned int a, unsigned int index, unsigned int c, unsigned int d) { return index + (1); }
