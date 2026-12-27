#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 getFrameCount(void);
s32 cacheFreeSlot(void *, s32);
typedef struct { u16 u0; u8 b2; u8 b3; u32 w4; s32 w8; s32 wC; } Ent;
typedef struct { u16 n; u32 t; Ent *e; } Pool;
void func_8000E388(void *arg0) {
    Pool *a = arg0;
    Ent *p;
    u32 d;
    u32 now;
    u16 i;
    d = 0;
    if (a->t != 0) {
        now = getFrameCount();
        if (now >= a->t) { d = now - a->t; }
    }
    for (i = 0, p = a->e; i < a->n; i++, p++) {
        if (p->b2 == 0) {
            if (p->w8 != 0) {
                if (p->b3 != 0) { p->b3++; }
                if ((a->t != 0 && p->w4 < d) || p->b3 >= 3) { cacheFreeSlot(a, i); }
            }
        } else {
            if (p->b3 != 0) { p->b3 = 1; }
            p->b2 = 0;
        }
    }
}

