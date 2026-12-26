#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 a; u16 b; u16 c; u16 d; } Ent;
typedef struct { u16 count; u16 flags; s32 off[1]; } Hdr;
typedef struct { Hdr *h; s32 m4; s16 m8; s16 mA; } Rec;
void func_800638FC(s16, s16, s16);
extern Rec *D_8008C524;
void func_80063764(s16 arg0) {
    s16 x; s16 y; s16 k; Ent *e; s32 flag; s32 *tbl; Rec *r; Hdr *h;
    k = y = x = 0; r = &D_8008C524[arg0]; h = r->h; tbl = h->off;flag = (h->flags & 0x30) != 0; 
    for (k = 0; k < h->count; k++) {
        e = (Ent *)((u8 *)h + (&tbl[k])[flag]);
        if (e->d == 0) x += e->a;
        if (e->c == 0) y += e->b;
    }
    func_800638FC(arg0, x / 2, y / 2);
}

