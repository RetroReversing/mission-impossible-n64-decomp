#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { char pad[0x12]; u8 type; } DObj;
typedef struct { DObj *obj; f32 dist; s32 unk8; } DEnt;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern void drawAnimatedObj(Gfx **, DObj *);
extern void func_80001DD0(Gfx **, DObj *);
extern void func_80001F70(Gfx **, DObj *);
extern void func_800559F0(void *, u32, s32, void *);
extern DEnt D_8009D7F0[];
extern u32 D_8009DCA0;
extern u16 D_800B994A;
extern s32 func_800630F4(void *, void *);
void func_80063134(Gfx **arg0) {
    u16 i; DEnt *e = D_8009D7F0;
    if (D_8009DCA0 != 0) {
        func_800559F0(D_8009D7F0, D_8009DCA0, 0xC, func_800630F4);
        { Gfx *_g = (*arg0)++; _g->words.w0 = 0xB7000000; _g->words.w1 = 0x1000; }
        D_800B994A = 0xFFFF;
        for (i = 0; i < D_8009DCA0; i++, e++) { switch (e->obj->type) { case 0: drawAnimatedObj(arg0, e->obj); break; case 1: func_80001DD0(arg0, e->obj); break; case 2: func_80001F70(arg0, e->obj); break; } }
    }
}

