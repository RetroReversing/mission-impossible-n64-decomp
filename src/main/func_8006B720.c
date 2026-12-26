#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Blk { struct Blk *a; struct Blk *b; u32 used:8; u32 size:24; s32 c; } Blk;
extern s32 D_80000318;
extern Blk *D_8008E6B0;
extern u8 D_800BB247[];
void func_8006B720(void) {
    Blk *p;
    s32 a;

    p = (Blk *)((u32)D_800BB247 & ~7);
    a = (s32)p - 0x80000000;
    D_8008E6B0 = p;
    p->size = (D_80000318 - a + 7) & ~7;
    p->used = 0;
    p->b = 0;
    p->a = 0;
    D_8008E6B0->c = 0;
}

