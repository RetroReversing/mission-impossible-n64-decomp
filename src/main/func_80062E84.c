#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { struct { u32 w0; u32 w1; } words; } PGfx;
typedef struct { u8 p0[0x12]; u8 type; } PObj;
typedef struct { PObj *obj; f32 z; u16 kind; } PEnt;
s32 func_800559F0(void *, s32, s32, void *);
s32 func_80062E44();
void drawAnimatedObj(PGfx **, PObj *);
void func_80001DD0(PGfx **, PObj *);
void func_80001F70(PGfx **, PObj *);
void func_800474A4(PGfx **, PObj *);
void func_80030978(PGfx **, PObj *);
void func_800378B8(PGfx **, PObj *);
void func_8002A8A8(PGfx **, PObj *);
extern PEnt depthSortList[];
extern u32 depthSortCount;
extern u16 D_800B994A;
void func_80062E84(PGfx **arg0) {
    u16 i;
    PEnt *e = depthSortList;
    if (depthSortCount != 0) {
        func_800559F0(depthSortList, depthSortCount, 0xC, func_80062E44);
        { PGfx *_g = (*arg0)++; _g->words.w0 = 0xB7000000; _g->words.w1 = 0x1000; }
        D_800B994A = 0xFFFF;
        for (i = 0; i < depthSortCount; i++, e++) {
            switch (e->kind) {
            case 0:
                switch (e->obj->type) {
                case 0: drawAnimatedObj(arg0, e->obj); break;
                case 1: func_80001DD0(arg0, e->obj); break;
                case 2: func_80001F70(arg0, e->obj); break;
                }
                break;
            case 1: func_800474A4(arg0, e->obj); break;
            case 2: func_80030978(arg0, e->obj); break;
            case 3: func_800378B8(arg0, e->obj); break;
            case 4: func_8002A8A8(arg0, e->obj); break;
            }
            D_800B994A = e->kind;
        }
    }
}

