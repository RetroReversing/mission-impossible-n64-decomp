#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 v[0x4C]; s32 n; } Stk;
extern void func_80057130(void *); extern char D_800929B8[];
static inline s8 emp(Stk *p) { if (p->n <= 0) return 1; return 0; }
s16 func_80062924(Stk *arg0) { s32 f; if (emp(arg0)) func_80057130(D_800929B8); arg0->n--; return arg0->v[arg0->n]; }

