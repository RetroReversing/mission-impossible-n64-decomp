#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Blk { struct Blk *next; struct Blk *prev; unsigned used:8; unsigned size:24; u32 padding; } Blk;
s32 func_8006B8F8(Blk *arg0) {
    Blk *a2, *a3, *t0, *v0;
    if (arg0 == 0) return 0;
    arg0--;
    a2 = arg0;
    if (a2->used == 0) return 0;
    v0 = a2->prev;
    if (v0 && v0->next != a2) return 0;
    a3 = a2->next;
    t0 = a2->prev;
    a2->used = 0;
    if (a3 && !a3->used) {
        a2->size += 0x10 + a3->size;
        a3 = a3->next;
        a2->next = a3;
        if (a3) a3->prev = a2;
    }
    if (t0 && !t0->used) {
        t0->size += 0x10 + a2->size;
        t0->next = a3;
        if (a3) a3->prev = t0;
    }
    return 1;
}
