#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* Stores the flags byte of track 0 in a model (offset 0x6F, Track.f7). */ /* Stores the flags byte of track 0 in a model (offset 0x6F, Track.f7). */ void setModelTrack0Flags(char *model, int flags) { *(char *)(model + (111)) = flags; }
