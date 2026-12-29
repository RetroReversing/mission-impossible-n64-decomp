#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern void *heapHead;

/* Sums the sizes of the free blocks in the heap list (a block is free when the flag byte at +8 is 0) and returns the total in bytes. */ s32 heapFreeBytes(void) {
    s32 freeBytes;
    void *head;
    void *block;

    head = heapHead;
    if (head == NULL) {
        return 0;
    }
    freeBytes = 0;
    block = head;
    do {
        if (*(u8 *)((u8 *)block + 8) == 0) {
            freeBytes += *(s32 *)((u8 *)block + 8) & 0xFFFFFF;
        }
        block = *(void **)block;
    } while (block != NULL);
    return freeBytes;
}

