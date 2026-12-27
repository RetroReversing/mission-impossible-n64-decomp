#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
extern f32 D_800BAB24;
extern f32 D_800BAB28;
extern f32 D_800BAB2C;
extern u16 camMode;
extern f32 viewOrigin;
extern f32 D_800BABA8;
extern f32 viewOriginZ;
extern u8 D_800BAD1A;

static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }

void func_8000EB74(void) {
    u16 *flags = &camMode;

    if (*flags < 4 || pred_a() || pred_b()) {
        D_800BAB24 = viewOrigin;
        D_800BAB28 = D_800BABA8;
        D_800BAB2C = viewOriginZ;
    }
}

