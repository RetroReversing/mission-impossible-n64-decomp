#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 off; s32 len; } Ent;
typedef struct { u8 a; u8 b; u8 n; u8 d; s32 e; u32 data; Ent *ents; } Hdr;
extern Hdr *D_800A2774;

void func_8006E35C(Hdr *h) {
    u16 i;
    Ent *p;
    D_800A2774 = h;
    if ((h->data & 0x80000000) == 0) {
        h->data = (u32)h + h->data;
        h->ents = (Ent *)((u32)h + (s32)h->ents);
        p = h->ents;
        for (i = 0; i < h->n; i++) {
            p->off = (u32)h + p->off;
            p++;
        }
    }
}

