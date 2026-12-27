typedef struct { char pad[0x12]; u8 type; } DObj;
typedef struct { DObj *obj; f32 dist; s32 unk8; } DEnt;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
extern void drawAnimatedObj(Gfx **, DObj *);
extern void drawModelObj(Gfx **, DObj *);
extern void appendObjDisplayList(Gfx **, DObj *);
extern void shellSort(void *, u32, s32, void *);
extern DEnt D_8009D7F0[];
extern u32 D_8009DCA0;
extern u16 lastDepthKind;
extern s32 func_800630F4(void *, void *);
void func_80063134(Gfx **arg0) {
    u16 i; DEnt *e = D_8009D7F0;
    if (D_8009DCA0 != 0) {
        shellSort(D_8009D7F0, D_8009DCA0, 0xC, func_800630F4);
        { Gfx *_g = (*arg0)++; _g->words.w0 = 0xB7000000; _g->words.w1 = 0x1000; }
        lastDepthKind = 0xFFFF;
        for (i = 0; i < D_8009DCA0; i++, e++) { switch (e->obj->type) { case 0: drawAnimatedObj(arg0, e->obj); break; case 1: drawModelObj(arg0, e->obj); break; case 2: appendObjDisplayList(arg0, e->obj); break; } }
    }
}
