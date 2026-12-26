#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Blk { struct Blk *next; struct Blk *prev; unsigned used:8; unsigned size:24; u32 padding; } Blk;
void *func_8006B790(s32);
void *memcpy(void *, const void *, u32);
void func_8006B9E8(Blk *, s32);

/* func_8006B8F8, inlined here */
static inline s32 heap_free(Blk *arg0) {
    Blk *b;
    Blk *next;
    Blk *prev;

    if (arg0 == 0) {
        return 0;
    }
    b = arg0 - 1;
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

/* realloc */
void *func_8006BB88(Blk *arg0, u32 arg1) {
    Blk *b;
    void *p;

    if (arg0 == 0) {
        return 0;
    }
    b = arg0 - 1;
    arg1 = (arg1 + 7) & ~7;
    if (b->used == 0) {
        return 0;
    }
    if (b->prev != 0 && b->prev->next != b) {
        return 0;
    }
    if (arg1 != b->size) {
        if (b->size < arg1) {
            p = func_8006B790(arg1);
            if (p != 0) {
                memcpy(p, arg0, b->size);
                heap_free(arg0);
            }
        } else {
            func_8006B9E8(arg0, arg1);
            p = arg0;
        }
    } else {
        p = arg0;
    }
    return p;
}

