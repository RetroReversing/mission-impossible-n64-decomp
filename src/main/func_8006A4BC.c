#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80069274();
s32 func_80069954();
extern char D_8008E58C[];
extern char D_8008E5CC[];
extern char D_8008E60C[];
extern char D_8008E648[];
extern s32 D_8008E6A8;
extern s32 D_8009E180[];
extern s32 D_8009EB10;
extern s32 D_8009EB14;
extern s32 D_8009EB18;

s32 func_8006A4BC(void) {
    s32 i;

    if (D_8008E6A8 == 0) {
        for (i = 0; i < 144; i++) {
            D_8009E180[i] = 8;
        }
        for (; i < 256; i++) {
            D_8009E180[i] = 9;
        }
        for (; i < 280; i++) {
            D_8009E180[i] = 7;
        }
        for (; i < 288; i++) {
            D_8009E180[i] = 8;
        }
        D_8009EB14 = 7;
        if ((i = func_80069274(D_8009E180, 288, 257, D_8008E58C, D_8008E5CC, &D_8008E6A8, &D_8009EB14, 1)) != 0) {
            D_8008E6A8 = 0;
            return i;
        }
        for (i = 0; i < 30; i++) {
            D_8009E180[i] = 5;
        }
        D_8009EB18 = 5;
        if ((i = func_80069274(D_8009E180, 30, 0, D_8008E60C, D_8008E648, &D_8009EB10, &D_8009EB18, 1)) > 1) {
            D_8008E6A8 = 0;
            return i;
        }
    }
    return func_80069954(D_8008E6A8, D_8009EB10, D_8009EB14, D_8009EB18) != 0;
}

