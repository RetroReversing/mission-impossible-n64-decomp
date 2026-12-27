#include "common.h"

s32 func_8003C348(s32);
s32 func_80059AEC(void) { if (func_8003C348(0x20000) & 255) goto yes; if (func_8003C348(0x10000) & 255) goto yes; return 0; yes: return 1; }
