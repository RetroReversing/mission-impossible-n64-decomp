#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern void engineError(void *);
extern int sScriptStackOverflowMsg;

/* Pushes value onto a script stack (count at +0x98, 75 entries of s16). Fails with an engine error when full. */
s32 scriptStackPush(void *stack, s16 value) {
    s32 count;

    if ((*(s32 *)((u8 *)stack + 0x98) ^ 0x4B) == 0) {
        engineError(&sScriptStackOverflowMsg);
    }
    count = *(s32 *)((u8 *)stack + 0x98);
    *(s32 *)((u8 *)stack + 0x98) = count + 1;
    *(s16 *)((u8 *)stack + count * 2) = value;
    return 1;
}
