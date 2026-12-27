#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 id; u8 b2; u8 b3; u32 time; void *ptr; s32 fC; } Ent;
typedef struct { u16 n; u32 t; Ent *e; } Tab;
typedef struct { s32 p0; s32 p4; s32 p8; } Bank;
typedef struct { s32 size; } Info;
s32 cacheFindSlot(Tab *, u16);
s32 cacheEvictOldest(Tab *);
void cacheFreeSlot(Tab *, u16);
Bank *loadBank(void *, u32);
void func_80076B40(void *, s32);
Info *getBankInfo(void *, u32);
s32 getFrameCount(void);
extern Tab *D_8009C740;
extern void *D_800BA8E0;

static inline Bank *load(u32 id) {
    Bank *b;
    b = loadBank(D_800BA8E0, id);
    if (b != NULL) {
        b->p0 = (b->p0 & 0xFFFFFF) + (s32) b;
        b->p4 = (b->p4 & 0xFFFFFF) + (s32) b;
        b->p8 = (b->p8 & 0xFFFFFF) + (s32) b;
        func_80076B40(b, getBankInfo(D_800BA8E0, id)->size);
    }
    return b;
}

u16 func_80053388(u32 arg0) {
    u16 s;

    s = cacheFindSlot(D_8009C740, arg0);
    if (s != 0xFFFF) {
        if (D_8009C740->e[s].ptr != NULL) {
            if (D_8009C740->e[s].id != arg0) {
                cacheFreeSlot(D_8009C740, s);
            }
        }
        if (D_8009C740->e[s].ptr == NULL) {
            D_8009C740->e[s].ptr = load(arg0);
            while (s != 0xFFFF && D_8009C740->e[s].ptr == NULL) {
                if ((u16) cacheEvictOldest(D_8009C740) == 0xFFFF) {
                    s = 0xFFFF;
                } else {
                    D_8009C740->e[s].ptr = load(arg0);
                }
            }
            if (s != 0xFFFF) {
                D_8009C740->e[s].id = arg0;
                D_8009C740->e[s].b2 = 1;
                D_8009C740->e[s].b3 = 0;
                D_8009C740->e[s].time = getFrameCount();
                D_8009C740->e[s].fC = getBankInfo(D_800BA8E0, arg0)->size;
            }
        } else {
            D_8009C740->e[s].b2 = 1;
        }
    }
    return s;
}

