#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 id; u8 b2; u8 b3; u32 time; void *ptr; s32 fC; } Ent;
typedef struct { u16 n; u32 t; Ent *e; } Tab;
typedef struct { s32 name; s32 pad4; u32 n; s32 *list; } Bank;
typedef struct { s32 size; } Info;
s32 func_8000E498(Tab *, u16);
s32 func_8000E580(Tab *);
void func_8000E6B8(Tab *, u16);
Bank *func_80068CF0(void *, u32);
void osWritebackDCache(void *, s32);
Info *func_800689E0(void *, u32);
s32 func_8006C364(void);
extern Tab *D_80093ACC;
extern void *D_80093AC0;

static inline Bank *load(u32 id) {
    Bank *b;
    u16 i;
    b = func_80068CF0(D_80093AC0, id);
    if (b != NULL) {
        osWritebackDCache(b, func_800689E0(D_80093AC0, id)->size);
        b->name = (b->name & 0xFFFFFF) + (s32) b;
        if (b->n != 0) {
            b->list = (s32 *) (((s32) b->list & 0xFFFFFF) + (s32) b);
            for (i = 0; i < b->n; i++) {
                b->list[i] = (b->list[i] & 0xFFFFFF) + (s32) b;
            }
        }
    }
    return b;
}

u16 func_80028D84(u32 arg0) {
    u16 s;

    s = func_8000E498(D_80093ACC, arg0);
    if (s != 0xFFFF) {
        if (D_80093ACC->e[s].ptr != NULL) {
            if (D_80093ACC->e[s].id != arg0) {
                func_8000E6B8(D_80093ACC, s);
            }
        }
        if (D_80093ACC->e[s].ptr == NULL) {
            D_80093ACC->e[s].ptr = load(arg0);
            while (s != 0xFFFF && D_80093ACC->e[s].ptr == NULL) {
                if ((u16) func_8000E580(D_80093ACC) == 0xFFFF) {
                    s = 0xFFFF;
                } else {
                    D_80093ACC->e[s].ptr = load(arg0);
                }
            }
            if (s != 0xFFFF) {
                D_80093ACC->e[s].id = arg0;
                D_80093ACC->e[s].b2 = 1;
                D_80093ACC->e[s].b3 = 0;
                D_80093ACC->e[s].time = func_8006C364();
                D_80093ACC->e[s].fC = func_800689E0(D_80093AC0, arg0)->size;
            }
        } else {
            D_80093ACC->e[s].b2 = 1;
        }
    }
    return s;
}

