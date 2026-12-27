#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 id; u8 b2; u8 b3; u32 time; void *ptr; s32 fC; } Ent;
typedef struct { u16 n; u32 t; Ent *e; } Tab;
typedef struct { s32 name; s32 pad4; u32 n; s32 *list; } Bank;
typedef struct { s32 size; } Info;
s32 cacheFindSlot(Tab *, u16);
s32 cacheEvictOldest(Tab *);
void cacheFreeSlot(Tab *, u16);
Bank *loadBank(void *, u32);
void func_80076B40(void *, s32);
Info *getBankInfo(void *, u32);
s32 getFrameCount(void);
extern Tab *D_8009C750;
extern void *D_800BA8E4;

typedef struct { s32 f0; s32 f4; void *ptr; } Slot;
extern Slot *animInfos;

static inline void *load(u32 id) {
    void *p;

    p = loadBank(D_800BA8E4, id);
    animInfos[id].ptr = p;
    return p;
}

u16 func_8005480C(u32 arg0) {
    u16 s;

    s = cacheFindSlot(D_8009C750, arg0);
    if (s != 0xFFFF) {
        if (D_8009C750->e[s].ptr != NULL) {
            if (D_8009C750->e[s].id != arg0) {
                cacheFreeSlot(D_8009C750, s);
            }
        }
        if (D_8009C750->e[s].ptr == NULL) {
            D_8009C750->e[s].ptr = load(arg0);
            while (s != 0xFFFF && D_8009C750->e[s].ptr == NULL) {
                if ((u16) cacheEvictOldest(D_8009C750) == 0xFFFF) {
                    s = 0xFFFF;
                } else {
                    D_8009C750->e[s].ptr = load(arg0);
                }
            }
            if (s != 0xFFFF) {
                D_8009C750->e[s].id = arg0;
                D_8009C750->e[s].time = getFrameCount();
                D_8009C750->e[s].fC = getBankInfo(D_800BA8E4, arg0)->size;
            }
        }
    }
    return s;
}

