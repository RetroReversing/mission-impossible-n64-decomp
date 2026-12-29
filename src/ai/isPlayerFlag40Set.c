#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 playerFlags;
/* Nonzero when player flag 0x40 is set in playerFlags. */ s32 isPlayerFlag40Set(void){ s32 masked = playerFlags & 0x40; if (masked) { masked = 1; return masked; } masked = 0; return masked; }

