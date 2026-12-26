#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 id; u8 b2; u8 b3; u32 time; void *ptr; s32 fC; } Ent;
typedef struct { u16 n; u32 t; Ent *e; } Tab;
typedef struct { s32 p0; s32 p4; s32 p8; } Bank;
typedef struct { s32 size; } Info;
s32 func_8000E498(Tab *, u16);
s32 func_8000E580(Tab *);
void func_8000E6B8(Tab *, u16);
Bank *func_80068CF0(void *, u32);
void func_80076B40(void *, s32);
Info *func_800689E0(void *, u32);
s32 func_8006C364(void);
extern Tab *D_8009C740;
extern void *D_800BA8E0;

static inline Bank *load(u32 id) {
    Bank *b;
    b = func_80068CF0(D_800BA8E0, id);
    if (b != NULL) {
        b->p0 = (b->p0 & 0xFFFFFF) + (s32) b;
        b->p4 = (b->p4 & 0xFFFFFF) + (s32) b;
        b->p8 = (b->p8 & 0xFFFFFF) + (s32) b;
        func_80076B40(b, func_800689E0(D_800BA8E0, id)->size);
    }
    return b;
}

u16 func_80053388(u32 arg0) {
    u16 s;

    s = func_8000E498(D_8009C740, arg0);
    if (s != 0xFFFF) {
        if (D_8009C740->e[s].ptr != NULL) {
            if (D_8009C740->e[s].id != arg0) {
                func_8000E6B8(D_8009C740, s);
            }
        }
        if (D_8009C740->e[s].ptr == NULL) {
            D_8009C740->e[s].ptr = load(arg0);
            while (s != 0xFFFF && D_8009C740->e[s].ptr == NULL) {
                if ((u16) func_8000E580(D_8009C740) == 0xFFFF) {
                    s = 0xFFFF;
                } else {
                    D_8009C740->e[s].ptr = load(arg0);
                }
            }
            if (s != 0xFFFF) {
                D_8009C740->e[s].id = arg0;
                D_8009C740->e[s].b2 = 1;
                D_8009C740->e[s].b3 = 0;
                D_8009C740->e[s].time = func_8006C364();
                D_8009C740->e[s].fC = func_800689E0(D_800BA8E0, arg0)->size;
            }
        } else {
            D_8009C740->e[s].b2 = 1;
        }
    }
    return s;
}

