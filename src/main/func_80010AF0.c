#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { s32 unk0; s32 unk4; } Act;
typedef struct { u8 p0[0x14]; s16 *paths[1]; } PathSet;
extern s16 *D_800939E0; extern f32 D_800939E4, D_800939E8, D_800939EC; extern s16 D_800939F0;
extern u16 D_800BAB5C; extern f32 D_800BAB60; extern Act *D_800BAB7C; extern s32 D_800BAB80; extern PathSet *D_800BAB98;
extern V D_800BABA4, D_800BABB0;
#define ABS(x) ((x) < 0 ? -(x) : (x))
void func_80010AF0(Act *arg0, s16 arg1) {
    s16 *p;
    s16 x0, y0, z0, x1, y1, z1;
    s16 d0, d1;
    { u16 *q = &D_800BAB5C; *q |= 4; }
    p = *(s16 **)((s8 *)&D_800BAB98->paths[arg1] + 0);
    D_800BAB7C = arg0;
    D_800BAB80 = *(s32 *)((s8 *)arg0 + 4);
    D_800BAB60 = 55.0f;
    D_800939E4 = *p;
    p += 2;
    D_800939E0 = p;
    x0 = *p++; y0 = *p++; z0 = *p++;
    x1 = *p++; y1 = *p++; z1 = *p++;
    if (ABS(x1 - x0) < ABS(z1 - z0)) {
        D_800939E8 = (f32)(y1 - y0) / (f32)(z1 - z0);
        D_800939F0 = 1;
        D_800939EC = y0;
    } else {
        D_800939E8 = (f32)(y1 - y0) / (f32)(x1 - x0);
        D_800939F0 = 0;
        D_800939EC = y0;
    }
    d0 = (D_800BABA4.x - x0) * (D_800BABA4.x - x0) + (D_800BABA4.z - z0) * (D_800BABA4.z - z0);
    d1 = (D_800BABA4.x - x1) * (D_800BABA4.x - x1) + (D_800BABA4.z - z1) * (D_800BABA4.z - z1);
    if (d0 < d1) {
        D_800BABB0.x = x0; D_800BABB0.y = y0; D_800BABB0.z = z0;
    } else {
        D_800BABB0.x = x1; D_800BABB0.y = y1; D_800BABB0.z = z1;
    }
}

