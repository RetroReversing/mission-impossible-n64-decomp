#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to func_80000D0C in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #283467842286 in project #66; rechecked locally. */
/* adapted from similar verified C in huft_free in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 taskPoolFree(void *);
/* Frees a singly linked chain of heap blocks, starting at head. */ /* Frees a singly linked chain of heap blocks (link at +4, block header 8 bytes before the pointer) starting at head. */ s32 huft_free(void *head) {
    register void *nextBlock;
    void *block = head;
    if (block != 0) {
        do {
            block = (void *)((u8 *)block - 8);
            nextBlock = *(void **)((u8 *)block + 4);
            taskPoolFree(block);
            block = nextBlock;
        } while (block != 0);
    }
    return 0;
}

