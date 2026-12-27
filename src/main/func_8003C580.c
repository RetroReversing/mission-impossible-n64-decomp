#include "common.h"

extern s32 playerFlags;
s32 func_8003C580(void){ s32 t = playerFlags & 0x100; if (t) { t = 1; return t; } t = 0; return t; }
