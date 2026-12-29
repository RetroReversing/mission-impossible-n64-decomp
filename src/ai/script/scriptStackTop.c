#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void engineError(const char *msg);

/* Returns the value depth entries below the top of a script stack (depth 1 is the top entry). Stops with an engine error if depth is out of range. */ s16 scriptStackTop(void *stack, s32 depth) {
    s32 index;

    if (depth <= 0 || (*(s32 *)((u8 *)stack + 0x98) - depth) < 0) {
        engineError("SOOL Engine: Invalid stack::Top(i) parameter on a scenaric stack.");
    }
    index = *(s32 *)((u8 *)stack + 0x98) - depth;
    return ((s16 *)stack)[index];
}

