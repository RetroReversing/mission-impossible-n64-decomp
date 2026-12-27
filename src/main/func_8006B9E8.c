#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Blk { struct Blk *next; struct Blk *prev; unsigned used:8; unsigned size:24; u32 padding; } Blk;

/* Shrinks an allocated block to arg1 bytes and gives the rest back to the heap. */
void func_8006B9E8(Blk *arg0, s32 arg1) {
    Blk *b;
    Blk *q;
    Blk tmp;
    u32 d;

    arg1 = (arg1 + 7) & ~7;
    b = arg0;
    b--;
    d = arg0[-1].size - arg1;
    q = arg0[-1].next;
    if (q != 0) {
        if (q->used != 0) {
            if (d > sizeof(Blk)) {
                b->size -= d;
                q = (Blk *)((u8 *)arg0 + b->size);
                q->next = b->next;
                q->prev = b;
                if (q->next != 0) {
                    q->next->prev = q;
                }
                q->size = d - sizeof(Blk);
                q->used = 0;
                b->next = q;
            }
        } else {
            b->size -= d;
            tmp = *q;
            q = (Blk *)((u8 *)arg0 + b->size);
            *q = tmp;
            q->size += d;
            b->next = q;
            if (q->next != 0) {
                q->next->prev = q;
            }
        }
    } else if (d >= sizeof(Blk)) {
        arg0[-1].size -= d;
        q = (Blk *)((u8 *)arg0 + arg0[-1].size);
        arg0[-1].next = q;
        q->prev = b;
        q->next = 0;
        q->size = d - sizeof(Blk);
        q->used = 0;
    }
}

