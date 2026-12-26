#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 m0; u16 m2; u16 m4; s16 m6; s16 m8; s16 mA; s16 mC; u16 mE; s16 m10; } Info;
typedef struct { s16 m0; u16 m2; u16 m4; s16 m6; s16 m8; s16 mA; s16 mC; u16 mE; u16 m10; } Info2;
extern Info2 D_8008A0F8[];
extern Info2 D_8008A284[];
extern s16 D_8008ABC4[][10];
extern s16 (*D_8008AB14[])[10];
extern u8 D_800A9868;
extern u8 D_800BADD8;
void func_8000E100(void);
void func_8000E1D4(void);
u16 func_8000E2E0(void);
u16 func_8000D014(u16, void *, u16);

static inline Info2 *findA(s16 id) {
    s16 i;
    for (i = 0; D_8008A0F8[i].m0 != -1; i++) {
        if ((s16) D_8008A0F8[i].m10 == id) {
            return &D_8008A0F8[i];
        }
    }
    return (Info2 *) -1;
}
static inline Info2 *findB(s16 id) {
    s16 i;
    for (i = 0; D_8008A284[i].m0 != -1; i++) {
        if (D_8008A284[i].m0 == id) {
            return &D_8008A284[i];
        }
    }
    return (Info2 *) -1;
}

s32 func_80050A0C(s16 *arg0, Info2 **arg1, u8 arg2, u8 arg3) {
    s8 step;
    u16 keys;

    if (arg2) {
        step = 1;
        *arg0 = -1;
        func_8000E100();
    } else {
        func_8000E1D4();
        keys = func_8000E2E0();
        if (keys & 0x200) {
            func_8000D014(0x53, 0, 0);
            step = -1;
        } else if (keys & 0x100) {
            func_8000D014(0x53, 0, 0);
            step = 1;
        } else {
            step = 0;
        }
    }
    if (step == 1) {
        if (arg3) {
            if (D_8008ABC4[D_800BADD8][*arg0 + 1] != -1) {
                *arg0 += 1;
                *arg1 = findA(D_8008ABC4[D_800BADD8][*arg0]);
                return 1;
            }
        } else {
            s32 k = D_800A9868;
            if (D_8008AB14[D_800BADD8][k][*arg0 + 1] != -1) {
                *arg0 += 1;
                *arg1 = findB(D_8008AB14[D_800BADD8][D_800A9868][*arg0]);
                return 1;
            }
        }
    } else if (step == -1) {
        *arg0 -= 1;
        if (*arg0 < 0) {
            *arg0 = 0;
            return 0;
        }
        if (arg3) {
            *arg1 = findA(D_8008ABC4[D_800BADD8][*arg0]);
        } else {
            *arg1 = findB(D_8008AB14[D_800BADD8][D_800A9868][*arg0]);
        }
        return 1;
    }
    return 0;
}

