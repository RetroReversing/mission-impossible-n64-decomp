#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad0[0xC]; u16 *out; u16 n; u8 pad12[6]; s32 f18; } Path;
s32 func_80009444(s32, s32, s32, s32, u8, s8);
s32 func_80007418(s32, s32, s32, s32);
extern s32 D_800861B0;
extern u8 D_800A9204;
extern s32 D_800A98C0;

void func_80009200(Path *p, u16 *pts) {
    s32 i;
    s32 j;
    s32 x0, y0, x1, y1;

    p->out[0] = pts[0];
    y0 = pts[0] / D_800861B0;
    x0 = pts[0] % D_800861B0;
    j = 1;
    if (p->f18 != 0 || p->n == 0) {
        p->n = (p->n < D_800A98C0) ? p->n : D_800A98C0;
        for (i = 0; i < p->n; i++) {
            p->out[i] = pts[i];
        }
    } else {
        for (i = 1; i < p->n - 1; i++) {
            y1 = pts[i] / D_800861B0;
            x1 = pts[i] % D_800861B0;
            if (func_80009444(x0, y0, x1, y1, D_800A9204, 1) || func_80007418(x0, y0, x1, y1)) {
                p->out[j++] = pts[i - 1];
                p->out[j++] = pts[i];
                if (j >= D_800A98C0 - 2) {
                    break;
                }
                x0 = x1;
                y0 = y1;
            }
        }
        p->out[j++] = pts[i];
        p->n = j;
    }
}

