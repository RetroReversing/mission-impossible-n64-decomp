#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Blk { struct Blk *next; struct Blk *prev; unsigned used:8; unsigned size:24; u32 padding; } Blk;

/* Shrinks an allocated block to size bytes and gives the rest back to the heap as a free block,
 * merging it into the following block when that one is already free. */
void heapTrimBlock(Blk *ptr, s32 size) {
    Blk *blk;
    Blk *rest;
    Blk saved;
    u32 excess;

    size = (size + 7) & ~7;
    blk = ptr;
    blk--;
    excess = ptr[-1].size - size;
    rest = ptr[-1].next;
    if (rest != 0) {
        if (rest->used != 0) {
            if (excess > sizeof(Blk)) {
                blk->size -= excess;
                rest = (Blk *)((u8 *)ptr + blk->size);
                rest->next = blk->next;
                rest->prev = blk;
                if (rest->next != 0) {
                    rest->next->prev = rest;
                }
                rest->size = excess - sizeof(Blk);
                rest->used = 0;
                blk->next = rest;
            }
        } else {
            blk->size -= excess;
            saved = *rest;
            rest = (Blk *)((u8 *)ptr + blk->size);
            *rest = saved;
            rest->size += excess;
            blk->next = rest;
            if (rest->next != 0) {
                rest->next->prev = rest;
            }
        }
    } else if (excess >= sizeof(Blk)) {
        ptr[-1].size -= excess;
        rest = (Blk *)((u8 *)ptr + ptr[-1].size);
        ptr[-1].next = rest;
        rest->prev = blk;
        rest->next = 0;
        rest->size = excess - sizeof(Blk);
        rest->used = 0;
    }
}
