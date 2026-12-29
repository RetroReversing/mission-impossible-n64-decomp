#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern s32 playerFlags;
/* Returns 1 if player flag 0x80 is set in playerFlags, otherwise 0. */ s32 isPlayerFlag80Set(void){ s32 flagSet = playerFlags & 0x80; if (flagSet) { flagSet = 1; return flagSet; } flagSet = 0; return flagSet; }

