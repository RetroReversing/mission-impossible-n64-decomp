#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Blk { struct Blk *next; struct Blk *prev; unsigned used:8; unsigned size:24; u32 padding; } Blk;
void *taskAlloc(s32);
void *memcpy(void *, const void *, u32);
void heapTrimBlock(Blk *, s32);

/* Frees a block back to the heap (the taskPoolFree logic), merging it with free neighbours. */
static inline s32 blockFree(Blk *ptr) {
    Blk *b;
    Blk *next;
    Blk *prev;

    if (ptr == 0) {
        return 0;
    }
    b = ptr - 1;
    if (b->used == 0) {
        return 0;
    }
    if (b->prev != 0 && b->prev->next != b) {
        return 0;
    }
    b->used = 0;
    next = b->next;
    prev = b->prev;
    if (next != 0 && next->used == 0) {
        b->size += sizeof(Blk) + next->size;
        next = next->next;
        b->next = next;
        if (next != 0) {
            next->prev = b;
        }
    }
    if (prev != 0 && prev->used == 0) {
        prev->size += sizeof(Blk) + b->size;
        prev->next = next;
        if (next != 0) {
            next->prev = prev;
        }
    }
    return 1;
}

/* Resizes an allocated block to size bytes. Shrinks it in place, grows it by moving the data to
 * a new block, or returns the original pointer when the size is unchanged. Returns NULL on failure. */
void *taskRealloc(Blk *ptr, u32 size) {
    Blk *b;
    void *result;

    if (ptr == 0) {
        return 0;
    }
    b = ptr - 1;
    size = (size + 7) & ~7;
    if (b->used == 0) {
        return 0;
    }
    if (b->prev != 0 && b->prev->next != b) {
        return 0;
    }
    if (size != b->size) {
        if (b->size < size) {
            result = taskAlloc(size);
            if (result != 0) {
                memcpy(result, ptr, b->size);
                blockFree(ptr);
            }
        } else {
            heapTrimBlock(ptr, size);
            result = ptr;
        }
    } else {
        result = ptr;
    }
    return result;
}
