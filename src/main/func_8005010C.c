#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Packet;
typedef struct { s32 m[4][4]; } FixMtx;
typedef struct { u8 a[8]; u8 l[16]; } Light1;
typedef struct { s16 vscale[4]; s16 vtrans[4]; } View;
typedef struct { f32 eyeX, eyeY, eyeZ; f32 atX, atY, atZ; u16 perspNorm; f32 viewF[4][4]; u32 pad5C; FixMtx proj[2]; FixMtx view[2]; u8 idx; u8 pad161[7]; } Camera;
extern Camera D_8009C470[];
extern Light1 D_800898F8;
extern View D_800899D0[];
void guLookAtF(f32 mf[4][4], f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guMtxF2L(f32 mf[4][4], FixMtx *);
void guPerspective(FixMtx *, u16 *, f32, f32, f32, f32, f32);
void osWritebackDCache(void *, s32);
#define T D_8009C470[arg1]
#define PKT(a, b) { Packet *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }
#define PHYS(p) ((u32) (p) - 0x80000000)

void func_8005010C(Packet **arg0, s16 arg1, u8 arg2, f32 *arg3, f32 arg4, f32 arg5, f32 arg6) {
    Packet *gfx = *arg0;

    PKT(0xB7000000, 0x20000);
    PKT(0xBC000002, 0x80000040);
    PKT(0x03860010, (u32) D_800898F8.l);
    PKT(0x03880010, (u32) D_800898F8.a);
    PKT(0xB6000000, 0x20000);
    PKT(0x03800010, (u32) &D_800899D0[arg1]);
    PKT(0xED000000, 0x5003C0);
    guPerspective(&T.proj[T.idx], &T.perspNorm, arg6, (f32) D_800899D0[arg1].vscale[0] / (f32) D_800899D0[arg1].vscale[1], 50.0f, 500.0f, 1.0f);
    PKT(0xBC00000E, T.perspNorm);
    PKT(0x01030040, PHYS(&T.proj[T.idx]));
    osWritebackDCache(&T.proj[T.idx], sizeof(FixMtx));
    if (arg2) {
        if (arg5 < 0.0f && T.eyeZ >= 0.0f) {
            *arg3 = -*arg3;
        }
        if (arg5 >= 0.0f && T.eyeZ < 0.0f) {
            *arg3 = -*arg3;
        }
    }
    guLookAtF(T.viewF, T.eyeX, T.eyeY, T.eyeZ, T.atX, T.atY, T.atZ, 0.0f, *arg3, 0.0f);
    guMtxF2L(T.viewF, &T.view[T.idx]);
    PKT(0x01020040, PHYS(&T.view[T.idx]));
    osWritebackDCache(&T.view[T.idx], sizeof(FixMtx));
    T.idx ^= 1;
    *arg0 = gfx;
}

