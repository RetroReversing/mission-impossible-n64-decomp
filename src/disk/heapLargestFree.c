#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; struct Node *prev; unsigned flag:8; unsigned size:24; s32 extra; } Node;
extern s32 osMemSize;
extern Node *heapHead;
extern u8 heapArenaStart;

/* Sets up the heap on first use (one free block covering heapArenaStart up to the end of RAM),
 * then returns the size of the largest free block. */
u32 heapLargestFree(void) {
    Node *block;
    Node *first;
    u32 largest;
    s32 offset;

    if (heapHead == 0) {
        first = (Node *)((u32)&heapArenaStart & ~7);
        offset = (s32)first - 0x80000000;
        heapHead = first;
        first->size = (osMemSize - offset + 7) & ~7;
        first->flag = 0;
        first->prev = 0;
        first->next = 0;
        heapHead->extra = 0;
    }
    largest = 0;
    for (block = heapHead; block != 0; block = block->next) {
        if (block->flag == 0 && largest < block->size) {
            largest = block->size;
        }
    }
    return largest;
}
