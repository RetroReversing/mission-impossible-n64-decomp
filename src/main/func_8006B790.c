#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Blk { struct Blk *next; struct Blk *prev; unsigned used:8; unsigned size:24; u32 padding; } Blk;
u32 func_8006BD28(void);
extern Blk *D_8008E6B0;

void *func_8006B790(s32 n) {
    Blk *p;
    Blk *best;
    Blk *b;
    Blk *q;
    Blk *next;
    s32 rem;

    if (n == -1) {
        return (void *)func_8006BD28();
    }
    if (n == 0) {
        return 0;
    }
    n = (n + 7) & ~7;
    best = 0;
    for (p = D_8008E6B0; p != 0; p = p->next) {
        if (p->used == 0 && p->size >= n && (best == 0 || p->size < best->size)) {
            best = p;
        }
    }
    b = best;
    if (b != 0) {
        if (b->size >= n + sizeof(Blk)) {
            rem = b->size - n - sizeof(Blk);
            next = b->next;
            q = (Blk *)((u8 *)b + n + sizeof(Blk));
            if (next != 0) {
                if (next->used == 0) {
                    b->next = next->next;
                    if (next->next != 0) {
                        next->next->prev = b;
                    }
                    rem += next->size + sizeof(Blk);
                } else {
                    next->prev = q;
                }
            }
            q->next = next;
            q->prev = b;
            q->size = rem;
            q->used = 0;
            b->next = q;
            b->size = n;
        }
        b->used = 1;
        b++;
    }
    return b;
}

