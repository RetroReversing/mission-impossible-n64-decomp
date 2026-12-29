#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern void guMtxIdentF(float mf[4][4]);
extern float cosf(float angle);
extern float sinf(float angle);

/* Builds a perspective projection matrix (scaled by scale) and stores the 16-bit perspective normalisation in *perspNorm when it is given. */
void guPerspectiveF(float mf[4][4], u16 *perspNorm, float fovy, float aspect, float nearDist, float farDist, float scale) {
    float cot;
    int i, j;

    guMtxIdentF(mf);

    fovy *= 3.1415926 / 180.0;
    cot = cosf(fovy / 2) / sinf(fovy / 2);

    mf[0][0] = cot / aspect;
    mf[1][1] = cot;
    mf[2][2] = (nearDist + farDist) / (nearDist - farDist);
    mf[2][3] = -1;
    mf[3][2] = (2 * nearDist * farDist) / (nearDist - farDist);
    mf[3][3] = 0;

    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            mf[i][j] *= scale;

    if (perspNorm != (u16 *)NULL) {
        if (nearDist + farDist <= 2.0) {
            *perspNorm = (u16)0xFFFF;
        } else {
            *perspNorm = (u16)((2.0 * 65536.0) / (nearDist + farDist));
            if (*perspNorm <= 0)
                *perspNorm = (u16)0x0001;
        }
    }
}

