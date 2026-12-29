#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Packet;
typedef struct { s32 m[4][4]; } FixMtx;
typedef struct { u8 a[8]; u8 l[16]; } Light1;
typedef struct { s16 vscale[4]; s16 vtrans[4]; } View;
typedef struct { f32 eyeX, eyeY, eyeZ; f32 atX, atY, atZ; u16 perspNorm; f32 viewF[4][4]; u32 pad5C; FixMtx proj[2]; FixMtx view[2]; u8 idx; u8 pad161[7]; } Camera;
extern Camera cameras[];
extern Light1 ambientLight;
extern View viewports[];
void guLookAtF(f32 mf[4][4], f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guMtxF2L(f32 mf[4][4], FixMtx *);
void guPerspective(FixMtx *, u16 *, f32, f32, f32, f32, f32);
void osWritebackDCache(void *, s32);
#define CAM cameras[camIdx]
#define PKT(a, b) { Packet *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }
#define PHYS(p) ((u32) (p) - 0x80000000)

/* Appends the projection and view matrix setup for camera camIdx to the display list at *dlPtr,
 * double-buffering the matrices (CAM.idx selects the slot). The heading is flipped when refZ
 * disagrees in sign with the camera's eyeZ and flipHeading is set. */
void emitCameraMatrices(Packet **dlPtr, s16 camIdx, u8 flipHeading, f32 *heading, f32 unusedF, f32 refZ, f32 fov) {
    Packet *gfx = *dlPtr;

    PKT(0xB7000000, 0x20000);
    PKT(0xBC000002, 0x80000040);
    PKT(0x03860010, (u32) ambientLight.l);
    PKT(0x03880010, (u32) ambientLight.a);
    PKT(0xB6000000, 0x20000);
    PKT(0x03800010, (u32) &viewports[camIdx]);
    PKT(0xED000000, 0x5003C0);
    guPerspective(&CAM.proj[CAM.idx], &CAM.perspNorm, fov, (f32) viewports[camIdx].vscale[0] / (f32) viewports[camIdx].vscale[1], 50.0f, 500.0f, 1.0f);
    PKT(0xBC00000E, CAM.perspNorm);
    PKT(0x01030040, PHYS(&CAM.proj[CAM.idx]));
    osWritebackDCache(&CAM.proj[CAM.idx], sizeof(FixMtx));
    if (flipHeading) {
        if (refZ < 0.0f && CAM.eyeZ >= 0.0f) {
            *heading = -*heading;
        }
        if (refZ >= 0.0f && CAM.eyeZ < 0.0f) {
            *heading = -*heading;
        }
    }
    guLookAtF(CAM.viewF, CAM.eyeX, CAM.eyeY, CAM.eyeZ, CAM.atX, CAM.atY, CAM.atZ, 0.0f, *heading, 0.0f);
    guMtxF2L(CAM.viewF, &CAM.view[CAM.idx]);
    PKT(0x01020040, PHYS(&CAM.view[CAM.idx]));
    osWritebackDCache(&CAM.view[CAM.idx], sizeof(FixMtx));
    CAM.idx ^= 1;
    *dlPtr = gfx;
}
