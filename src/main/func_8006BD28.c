#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; struct Node *prev; unsigned flag:8; unsigned size:24; s32 extra; } Node;
extern s32 D_80000318;
extern Node *D_8008E6B0;
extern u8 D_800BB247;
u32 func_8006BD28(void) {
    Node *p;
    Node *q;
    u32 best;
    s32 a;

    if (D_8008E6B0 == 0) {
        q = (Node *)((u32)&D_800BB247 & ~7);
        a = (s32)q - 0x80000000;
        D_8008E6B0 = q;
        q->size = (D_80000318 - a + 7) & ~7;
        q->flag = 0;
        q->prev = 0;
        q->next = 0;
        D_8008E6B0->extra = 0;
    }
    best = 0;
    for (p = D_8008E6B0; p != 0; p = p->next) {
        if (p->flag == 0 && best < p->size) {
            best = p->size;
        }
    }
    return best;
}

