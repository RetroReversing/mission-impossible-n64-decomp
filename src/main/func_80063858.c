#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 count; u16 flags; s32 off[1]; } Hdr;
typedef struct { Hdr *h; s32 p4; s32 p8; } Rec;
extern Rec *radarBlips;
void func_80063858(s16 arg0, s32 arg1, void **arg2) {
 Rec *r; Hdr *h; u16 n; s32 *t;
 r = &radarBlips[arg0]; h = r->h;
 n = arg1; if (h->flags & 0x30) n++; t = h->off; if (h->count >= n) *arg2 = (u8 *)h + t[n]; else *arg2 = NULL;
}

