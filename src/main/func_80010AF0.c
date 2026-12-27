#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V;
typedef struct { s32 unk0; s32 unk4; } Act;
typedef struct { u8 p0[0x14]; s16 *paths[1]; } PathSet;
extern s16 *camRail; extern f32 D_800939E4, D_800939E8, D_800939EC; extern s16 D_800939F0;
extern u16 camMode; extern f32 D_800BAB60; extern Act *camTarget; extern s32 D_800BAB80; extern PathSet *D_800BAB98;
extern V viewOrigin, camSnapX;
#define ABS(x) ((x) < 0 ? -(x) : (x))
void func_80010AF0(Act *arg0, s16 arg1) {
    s16 *p;
    s16 x0, y0, z0, x1, y1, z1;
    s16 d0, d1;
    { u16 *q = &camMode; *q |= 4; }
    p = *(s16 **)((s8 *)&D_800BAB98->paths[arg1] + 0);
    camTarget = arg0;
    D_800BAB80 = *(s32 *)((s8 *)arg0 + 4);
    D_800BAB60 = 55.0f;
    D_800939E4 = *p;
    p += 2;
    camRail = p;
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
    d0 = (viewOrigin.x - x0) * (viewOrigin.x - x0) + (viewOrigin.z - z0) * (viewOrigin.z - z0);
    d1 = (viewOrigin.x - x1) * (viewOrigin.x - x1) + (viewOrigin.z - z1) * (viewOrigin.z - z1);
    if (d0 < d1) {
        camSnapX.x = x0; camSnapX.y = y0; camSnapX.z = z0;
    } else {
        camSnapX.x = x1; camSnapX.y = y1; camSnapX.z = z1;
    }
}

