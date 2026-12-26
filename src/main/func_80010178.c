#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800166C4(void);
extern f32 D_800BABA4, D_800BABA8, D_800BABAC, D_800BAB24, D_800BAB28, D_800BAB2C, D_800BAB60;
extern u16 D_800BAB5C;
extern u8 D_800BAD1A;
static inline u8 pred_a(void) { if (D_800BAB5C >= 0x20 && D_800BAB5C < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((D_800BAB5C & 8) && D_800BAB5C < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }
void func_80055B60(s16, s16, s32); void func_8003A658(s32);
extern s16 D_800BAB96; typedef struct { u8 p[8]; f32 m0; } R68; extern R68 D_800BAB60_r;
typedef struct { f32 x, y, z; u8 pc[0x10]; s32 w; u8 p20[0xC]; } T; extern T D_800BAC50[];
void func_80010178(s16 arg0) {
    D_800BAB96 = arg0 + 5;
    if (arg0 == 6) {
        func_80055B60(D_800BAC50[D_800BAB96].x, D_800BAC50[D_800BAB96].z, 3);
    } else {
        func_80055B60(D_800BAC50[D_800BAB96].x, D_800BAC50[D_800BAB96].z, 2);
    }
    if (D_800BAB5C < 4 || pred_a() || pred_b()) {
        D_800BAB24 = D_800BABA4;
        D_800BAB28 = D_800BABA8;
        D_800BAB2C = D_800BABAC;
    }
    {
        u16 *p = &D_800BAB5C;
        if (*p < 0x40) {
            func_8003A658(1);
        }
        *p |= 0x40;
    }
    (*(R68 *)&D_800BAB60).m0 = D_800BAC50[D_800BAB96].w >> 16;
    (*(R68 *)&D_800BAB60).m0 = ((*(R68 *)&D_800BAB60).m0 - (D_800BAC50[D_800BAB96].w - ((s32) (*(R68 *)&D_800BAB60).m0 << 16))) / 2.0f;
    func_800166C4();
}

