#include "common.h"

extern s32 playerFlags;
/* Returns 1 if player flag 0x100 is set in playerFlags, else 0. */ s32 isPlayerFlag100Set(void){ s32 flagSet = playerFlags & 0x100; if (flagSet) { flagSet = 1; return flagSet; } flagSet = 0; return flagSet; }
