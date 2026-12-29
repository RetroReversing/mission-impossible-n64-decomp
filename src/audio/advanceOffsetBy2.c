#include "common.h"

/* Steps a read position past a 2-byte field: returns offset + 2. Reached through a function table, so the caller is not known. */
unsigned int advanceOffsetBy2(unsigned int unused0, unsigned int offset, unsigned int unused2, unsigned int unused3) { return offset + (2); }
