#include "common.h"

extern s32 playerFlags;
s32 func_8003C6FC(void){ s32 t = playerFlags & 0x40; if (t) { t = 1; return t; } t = 0; return t; }
