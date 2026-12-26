#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } FV3;
typedef struct { u32 w0, w1; } Packet;
typedef struct { f32 m[4][4]; } FMtx;
typedef struct {
    char pad0[0xA0];
    u32 mA0;
    char padA4[0xE];
    u16 mB2;
    s16 mB4;
    s8 mB6;
    s8 mB7;
} Rec;
void func_8000ED7C(FV3 *);
f32 func_80067D04(f32);
u32 func_8006C364(void);
void func_80062AD8(Rec *, s32);
f32 func_80066FAC(f32, f32);
f32 func_800671E0(f32);
f32 func_800672E0(f32);
void guLookAtF(FMtx *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guMtxCatF(FMtx *, FMtx *, FMtx *);
void guMtxIdentF(FMtx *);
extern s32 D_80093AE0;
extern u8 D_80093AE6;
extern s32 D_80093BE0;
extern s32 D_80093BE4;
extern s32 D_80093BE8;
extern Rec *D_80093BEC;
extern s32 D_80093BF0;
extern FMtx D_80093BF8;
extern FMtx D_80093C38;
extern FMtx D_80093C78;
extern s16 D_800B994C;

void func_800306A4(Packet **arg0) {
    Packet *gfx = *arg0;
    FV3 dir;
    f32 ang;
    f32 s;
    f32 c;
    Rec *p;
    s16 i;

    D_80093BF0 = 0;
    {
        Packet *g = gfx++;
        g->w0 = 0xBC003806;
        g->w1 = D_80093BE8;
    }
    if (D_80093AE6 != 0) {
        D_80093BE8 = D_80093BE0;
    } else {
        D_80093BE8 = D_80093BE4;
    }
    func_8000ED7C(&dir);
    guLookAtF(&D_80093BF8, 0.0f, 0.0f, 0.0f, -dir.x, 0.0f, dir.z, 0.0f, 1.0f, 0.0f);
    ang = func_80067D04(func_80066FAC(dir.y, __builtin_sqrtf(dir.x * dir.x + dir.z * dir.z)) * 180.0f / 3.14159265358979323846) * 3.14159265358979323846 / 180.0;
    s = func_800672E0(ang);
    c = func_800671E0(ang);
    guMtxIdentF(&D_80093C38);
    D_80093C38.m[0][0] = 1.0f;
    D_80093C38.m[1][1] = c;
    D_80093C38.m[1][2] = s;
    D_80093C38.m[2][0] = 0.0f;
    D_80093C38.m[0][2] = 0.0f;
    D_80093C38.m[2][2] = c;
    D_80093C38.m[1][0] = 0.0f;
    D_80093C38.m[0][1] = 0.0f;
    D_80093C38.m[2][1] = -s;
    guMtxCatF(&D_80093C38, &D_80093BF8, &D_80093C78);
    p = D_80093BEC;
    D_800B994C = -1;
    for (i = 0; i < D_80093AE0; p++, i++) {
        if (p->mB6 == 1) {
            if (p->mB4 > 0) {
                u32 now = func_8006C364();
                u32 dt = now - p->mA0;
                if (dt > p->mB2) {
                    dt = p->mB2;
                }
                p->mB4 -= dt;
                p->mA0 = now;
            } else {
                func_80062AD8(p, 2);
            }
        }
    }
    *arg0 = gfx;
    D_80093AE6 ^= 1;
}

