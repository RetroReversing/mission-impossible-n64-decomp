#include "common.h"

extern s32 playerFlags;
/* Nonzero when player flag 0x400 is set in playerFlags. */ s32 isPlayerFlag400Set(void){ s32 masked = playerFlags & 0x400; if (masked) { masked = 1; return masked; } masked = 0; return masked; }
