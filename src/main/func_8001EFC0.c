#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct {f32 pad[3]; f32 x0,y0,z0,x1,y1,z1;} B; typedef struct {f32 x,y,z;} V; typedef struct {s16 x0,y0,z0,x1,y1,z1;} S;
s32 func_8001EFC0(B *p, S *s, V *v) { s32 a; s32 b;
 a = p->x0 + v->x; b = p->x1 + v->x;
 if (s->x0 >= b) return 0; if (a >= s->x1) return 0;
 a = p->z0 + v->z; b = p->z1 + v->z;
 if (s->z0 >= b) return 0; if (a >= s->z1) return 0; return 1;
}

