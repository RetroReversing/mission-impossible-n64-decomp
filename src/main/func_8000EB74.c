#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern f32 D_800BAB24;
extern f32 D_800BAB28;
extern f32 D_800BAB2C;
extern u16 D_800BAB5C;
extern f32 D_800BABA4;
extern f32 D_800BABA8;
extern f32 D_800BABAC;
extern u8 D_800BAD1A;

static inline u8 pred_a(void) { if (D_800BAB5C >= 0x20 && D_800BAB5C < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((D_800BAB5C & 8) && D_800BAB5C < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }

void func_8000EB74(void) {
    u16 *flags = &D_800BAB5C;

    if (*flags < 4 || pred_a() || pred_b()) {
        D_800BAB24 = D_800BABA4;
        D_800BAB28 = D_800BABA8;
        D_800BAB2C = D_800BABAC;
    }
}

