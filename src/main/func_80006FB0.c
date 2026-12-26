#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x0; f32 x4; f32 x8; f32 xC; f32 x10; f32 x14; s32 w; s32 h; s32 size; s32 count; void *cells; } Grid;
void *func_80068CF0(s32, s32);
void *func_8006B790(s32);
s32 func_8006B8F8(void *);
void *memcpy(void *, const void *, u32);
extern s32 D_800861B0;
extern s32 D_800861B4;
extern void *D_800861BC;
extern void *D_800861C0;
extern s32 D_800A8E8C;
extern s8 D_800A9204;
extern Grid D_800A9210;
extern s32 D_800B9928;
extern s32 D_800B992C;
void func_80006FB0(s32 a0) {
    Grid *base;
    base = func_80068CF0(a0, 5);
    D_800A9210 = *base;
    D_800B9928 = D_800A9210.count;
    D_800A9210.cells = func_8006B790(D_800A9210.w * D_800A9210.h);
    D_800861BC = func_8006B790(D_800B9928 * 0x18);
    D_800861C0 = func_8006B790(D_800A9210.w * (D_800A9210.h << 1));
    memcpy(D_800A9210.cells, (u8 *)base + 0x28, D_800A9210.w * D_800A9210.h);
    D_800861B0 = D_800A9210.w;
    D_800861B4 = D_800A9210.h;
    D_800A8E8C = D_800A9210.size * D_800A9210.size;
    D_800A9204 = 0x2A;
    if (D_800A9210.size >= 0x3D) D_800B992C = 4; else D_800B992C = 8;
    func_8006B8F8(base);
}

