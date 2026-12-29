#include "common.h"

/* Returns the command message queue of a scheduler, which sits at +0x78. */ unsigned int schedGetCmdQueue(unsigned int sched, unsigned int b, unsigned int c, unsigned int d) { return sched + (120); }
