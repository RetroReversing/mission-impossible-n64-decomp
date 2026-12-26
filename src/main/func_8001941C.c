#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Packet;
typedef struct { s32 m[4][4]; } FixMtx;
typedef struct { u16 perspNorm; u8 pad2[6]; FixMtx proj[2]; f32 projF[4][4]; f32 viewF[4][4]; FixMtx view[2]; u32 pad188; f32 lookX, lookY, lookZ; u8 p198[0x1E0-0x198]; f32 fovy; u8 p1E4[12]; f32 scale; u8 p1F4[0x10]; u8 idx; u8 p205[0x1F]; f32 eyeX, eyeY, eyeZ; } CamMtx;
extern CamMtx D_800BA980;
extern Packet D_80086288[];
extern f32 D_80086298[];
extern u8 D_800862A0;
extern s8 D_800A9852;
void func_80014E74(void);
u16 func_80046B44(void);
u16 func_80046B50(void);
void func_800178D0(void);
void guLookAtF(f32 mf[4][4], f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guMtxF2L(f32 mf[4][4], FixMtx *);
void guPerspectiveF(f32 mf[4][4], u16 *, f32, f32, f32, f32, f32);
void osWritebackDCache(void *, s32);
#define T D_800BA980
#define SQ(x) ((x) * (x))
#define PKT(a, b) { Packet *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }
#define PHYS(p) ((u32) ((char *) (p) - 0x80000000))

void func_8001941C(Packet **arg0) {
    Packet *gfx = *arg0;
    f32 far;
    f32 near;

    PKT(0xED000000, 0x5003C0);
    PKT(0x03800010, (u32) D_80086288);
    far = func_80046B44();
    near = func_80046B50();
    guPerspectiveF(T.projF, &T.perspNorm, T.fovy, D_80086298[D_800862A0], near, far, T.scale);
    PKT(0xBC00000E, T.perspNorm);
    guMtxF2L(T.projF, &T.proj[T.idx]);
    PKT(0x01030040, PHYS(&T.proj[T.idx]));
    osWritebackDCache(&T.proj[T.idx], sizeof(FixMtx));
    func_800178D0();
    func_80014E74();
    if (SQ(T.eyeX - T.lookX) + SQ(T.eyeZ - T.lookZ) - SQ(T.lookY - T.eyeY) < 0.0f) {
        D_800A9852 = 0;
    } else {
        D_800A9852 = 1;
    }
    if ((s16) T.eyeX == (s16) T.lookX && (s16) T.eyeZ == (s16) T.lookZ) {
        T.lookX = T.eyeX + 10.0f;
    }
    guLookAtF(T.viewF, T.eyeX, T.eyeY, T.eyeZ, T.lookX, T.lookY, T.lookZ, 0.0f, 1.0f, 0.0f);
    guMtxF2L(T.viewF, &T.view[T.idx]);
    osWritebackDCache(&T.view[T.idx], sizeof(FixMtx));
    PKT(0x01020040, PHYS(&T.view[T.idx]));
    *arg0 = gfx;
}

