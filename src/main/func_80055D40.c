#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern s32 D_800A9274;
extern u32 D_800A9664;
extern char *D_800B9944;
extern s32 D_800B9950;
extern s32 D_800BADCC;
extern s32 D_800BADD0;

void func_80055D40(void) {
    char *base;
    s16 i;
    s32 m0;
    s32 m6;
    s32 m4;
    s32 m8;
    base = D_800B9944;
    m0 = *(s16 *)(base + 0);
    m6 = *(s16 *)(base + 6);
    m4 = *(s16 *)(base + 4);
    m8 = *(s16 *)(base + 8);
    D_800BADD0 = m0;
    D_800B9950 = m6;
    D_800BADCC = m4;
    D_800A9274 = m8;
    for (i = 1; (u32)i < D_800A9664; i++) {
        s16 *e = (s16 *)(i * 16 + (s32) base);
        if (e[0] < D_800BADD0) {
            D_800BADD0 = e[0];
        }
        if (D_800B9950 < e[3]) {
            D_800B9950 = e[3];
        }
        if (e[2] < D_800BADCC) {
            D_800BADCC = e[2];
        }
        if (D_800A9274 < e[4]) {
            D_800A9274 = e[4];
        }
    }
}
