#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Packet;
typedef struct { s32 m[4][4]; } FixMtx;
typedef struct { u16 perspNorm; u8 pad2[6]; FixMtx proj[2]; f32 projF[4][4]; f32 viewF[4][4]; FixMtx view[2]; u32 pad188; f32 lookX, lookY, lookZ; u8 p198[0x1E0-0x198]; f32 fovy; u8 p1E4[12]; f32 scale; u8 p1F4[0x10]; u8 idx; u8 p205[0x1F]; f32 eyeX, eyeY, eyeZ; } CamMtx;
extern CamMtx cameraTrail;
extern Packet screenViewport[];
extern f32 aspectRatios[];
extern u8 aspectRatioIdx;
extern s8 camResetFlag;
void updateCameraShake(void);
u16 getSplitTolerance(void);
u16 getSplitWidth(void);
void updateCameraByMode(void);
void guLookAtF(f32 mf[4][4], f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guMtxF2L(f32 mf[4][4], FixMtx *);
void guPerspectiveF(f32 mf[4][4], u16 *, f32, f32, f32, f32, f32);
void osWritebackDCache(void *, s32);
#define T cameraTrail
#define SQ(x) ((x) * (x))
#define PKT(a, b) { Packet *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }
#define PHYS(p) ((u32) ((char *) (p) - 0x80000000))

/* Writes the projection and view matrices for the camera into the display list: builds both as fixed-point matrices, flushes them from the cache, and sets the flag for whether the eye is above the look point. */
/* Writes the projection and view matrices for the camera into the display list, flushing each from the cache, and sets aspect-independent flag camResetFlag unless the eye is steeper than 45 degrees above the look point. */ void updateCameraMatrices(Packet **arg0) {
    Packet *gfx = *arg0;
    f32 farPlane;
    f32 nearPlane;

    PKT(0xED000000, 0x5003C0);
    PKT(0x03800010, (u32) screenViewport);
    farPlane = getSplitTolerance();
    nearPlane = getSplitWidth();
    guPerspectiveF(T.projF, &T.perspNorm, T.fovy, aspectRatios[aspectRatioIdx], nearPlane, farPlane, T.scale);
    PKT(0xBC00000E, T.perspNorm);
    guMtxF2L(T.projF, &T.proj[T.idx]);
    PKT(0x01030040, PHYS(&T.proj[T.idx]));
    osWritebackDCache(&T.proj[T.idx], sizeof(FixMtx));
    updateCameraByMode();
    updateCameraShake();
    if (SQ(T.eyeX - T.lookX) + SQ(T.eyeZ - T.lookZ) - SQ(T.lookY - T.eyeY) < 0.0f) {
        camResetFlag = 0;
    } else {
        camResetFlag = 1;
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

