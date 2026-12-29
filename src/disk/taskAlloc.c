#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Blk { struct Blk *next; struct Blk *prev; unsigned used:8; unsigned size:24; u32 padding; } Blk;
u32 heapLargestFree(void);
extern Blk *heapHead;

/* Best-fit allocator over the task heap: takes the smallest free block that fits n bytes (rounded up to 8), splits off the remainder when it is big enough, and returns the usable area after the block header. n == -1 is forwarded to heapLargestFree; n == 0 returns NULL. */
void *taskAlloc(s32 n) {
    Blk *cur;
    Blk *bestFit;
    Blk *blk;
    Blk *split;
    Blk *next;
    s32 remSize;

    if (n == -1) {
        return (void *)heapLargestFree();
    }
    if (n == 0) {
        return 0;
    }
    n = (n + 7) & ~7;
    bestFit = 0;
    for (cur = heapHead; cur != 0; cur = cur->next) {
        if (cur->used == 0 && cur->size >= n && (bestFit == 0 || cur->size < bestFit->size)) {
            bestFit = cur;
        }
    }
    blk = bestFit;
    if (blk != 0) {
        if (blk->size >= n + sizeof(Blk)) {
            remSize = blk->size - n - sizeof(Blk);
            next = blk->next;
            split = (Blk *)((u8 *)blk + n + sizeof(Blk));
            if (next != 0) {
                if (next->used == 0) {
                    blk->next = next->next;
                    if (next->next != 0) {
                        next->next->prev = blk;
                    }
                    remSize += next->size + sizeof(Blk);
                } else {
                    next->prev = split;
                }
            }
            split->next = next;
            split->prev = blk;
            split->size = remSize;
            split->used = 0;
            blk->next = split;
            blk->size = n;
        }
        blk->used = 1;
        blk++;
    }
    return blk;
}
