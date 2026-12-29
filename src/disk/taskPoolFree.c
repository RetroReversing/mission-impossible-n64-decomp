#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct HeapBlock {
    struct HeapBlock *next;
    struct HeapBlock *prev;
    unsigned used : 8;
    unsigned size : 24;
    u32 padding;
} HeapBlock;

/* Frees a block returned by the task pool allocator and merges it with a free neighbour before and after it.
 * Returns 1 when the block was freed, 0 for NULL, an already free block or a corrupt link. */
s32 taskPoolFree(HeapBlock *ptr) {
    HeapBlock *block, *nextBlock, *prevBlock, *prevCheck;
    if (ptr == 0) return 0;
    ptr--;
    block = ptr;
    if (block->used == 0) return 0;
    prevCheck = block->prev;
    if (prevCheck && prevCheck->next != block) return 0;
    nextBlock = block->next;
    prevBlock = block->prev;
    block->used = 0;
    if (nextBlock && !nextBlock->used) {
        block->size += 0x10 + nextBlock->size;
        nextBlock = nextBlock->next;
        block->next = nextBlock;
        if (nextBlock) nextBlock->prev = block;
    }
    if (prevBlock && !prevBlock->used) {
        prevBlock->size += 0x10 + block->size;
        prevBlock->next = nextBlock;
        if (nextBlock) nextBlock->prev = prevBlock;
    }
    return 1;
}
