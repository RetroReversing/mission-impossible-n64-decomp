#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 id; u8 b2; u8 b3; u32 time; s32 ptr; s32 c; } Ent; typedef struct { u16 n; s32 w4; Ent *e; } Tab;
void func_8000E6B8(void *, s32); s32 func_8006C364(void);

void func_8000E61C(Tab *t) { u16 i; u32 lim; Ent *e;
 lim = func_8006C364() - 10; e = t->e;
 for (i = 0; i < t->n; i++, e++) { if (e->ptr != 0 && e->b2 == 0 && e->time < lim) func_8000E6B8(t, i); } }

