#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct Rec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Rec;

typedef struct Hdr {
    u32 count;
    Rec *tab;
    u32 *aux;
    s32 base;
    s32 size;
    s32 adj;
} Hdr;

extern void *func_8006B790(s32);
extern void func_80068638(s32, void *, s32);
extern void func_80068990(void *);

Hdr *func_80068820(s32 arg0, s32 arg1) {
    u32 sp10[2];
    Hdr *h;
    s32 p2;
    s32 s1;
    s32 off;
    Rec *e;
    u32 i;

    h = func_8006B790(0x18);
    if (h == NULL) {
        return NULL;
    }
    h->base = arg0;
    h->size = arg1 - arg0;
    func_80068638(arg0, sp10, 8);
    if (sp10[0] == 0x42757270) {
        p2 = sp10[1] * 0x14;
        h->tab = func_8006B790(p2);
        if (h->tab != NULL) {
            h->count = sp10[1];
            func_80068638(arg0 + 8, h->tab, p2);
            off = h->tab->unk8;
            p2 = arg0 + off;
            if (off != 0) {
                s1 = arg1 - p2;
                h->adj = h->size - s1;
                h->aux = func_8006B790(s1);
                if (h->aux != NULL) {
                    func_80068638(p2, h->aux, s1);
                } else {
                    func_80068990(h);
                }
            } else {
                h->aux = NULL;
            }
            e = h->tab;
            for (i = 0; i < h->count; i++, e++) {
                e->unk8 += 2 + ((s32) h->aux - h->adj);
                e->unkC += h->base;
            }
        }
    }
    return h;
}
