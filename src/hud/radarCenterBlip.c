#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 a; u16 b; u16 c; u16 d; } Ent;
typedef struct { u16 count; u16 flags; s32 off[1]; } Hdr;
typedef struct { Hdr *h; s32 m4; s16 m8; s16 mA; } Rec;
void setBlipPos(s16, s16, s16);
extern Rec *radarBlipSlots;
/* Recomputes a radar blip's position from its entry list and moves the blip to the middle of the summed coordinates. */ void radarCenterBlip(s16 blipIdx) {
    s16 sumX; s16 sumY; s16 i; Ent *e; s32 flag; s32 *tbl; Rec *r; Hdr *h;
    i = sumY = sumX = 0; r = &radarBlipSlots[blipIdx]; h = r->h; tbl = h->off;flag = (h->flags & 0x30) != 0; 
    for (i = 0; i < h->count; i++) {
        e = (Ent *)((u8 *)h + (&tbl[i])[flag]);
        if (e->d == 0) sumX += e->a;
        if (e->c == 0) sumY += e->b;
    }
    setBlipPos(blipIdx, sumX / 2, sumY / 2);
}

