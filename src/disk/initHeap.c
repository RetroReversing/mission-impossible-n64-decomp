#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Blk { struct Blk *a; struct Blk *b; u32 used:8; u32 size:24; s32 c; } Blk;
extern s32 osMemSize;
extern Blk *heapHead;
extern u8 heapArenaStart[];
/* Sets up the heap as one free block covering the aligned arena up to the end of RAM. */
void initHeap(void) {
    Blk *first;
    s32 physStart;

    first = (Blk *)((u32)heapArenaStart & ~7);
    physStart = (s32)first - 0x80000000;
    heapHead = first;
    first->size = (osMemSize - physStart + 7) & ~7;
    first->used = 0;
    first->b = 0;
    first->a = 0;
    heapHead->c = 0;
}
