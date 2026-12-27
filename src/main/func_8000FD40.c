#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800166C4(void);
extern f32 viewOrigin;
extern f32 D_800BABA8;
extern f32 viewOriginZ;
extern f32 D_800BAB24;
extern f32 D_800BAB28;
extern f32 D_800BAB2C;
extern u16 camMode;
extern f32 D_800BACD4;
extern f32 D_800BACD8;
extern f32 D_800BACDC;
extern f32 D_800BACE0;
extern f32 D_800BACE4;
extern f32 D_800BACE8;
extern s16 D_800BACEC;
extern s8 D_800BACEE;
extern s32 D_800BACC8;
extern s32 D_800BACF0;
extern u8 D_800BAD1A;

static inline u8 pred_a(void) {
    if (camMode >= 0x20 && camMode < 0x22) {
        return 1;
    }
    return 0;
}
static inline u8 pred_b(void) {
    if ((camMode & 8) && camMode < 0x10 && D_800BAD1A == 0) {
        return 1;
    }
    return 0;
}
void func_8000FD40(s16 arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s32 arg8) {
    if (camMode < 4 || pred_a() || pred_b()) {
    D_800BAB24 = viewOrigin;
    D_800BAB28 = D_800BABA8;
    D_800BAB2C = viewOriginZ;
    }
    D_800BACD4 = (f32)arg2;
    D_800BACD8 = (f32)arg3;
    D_800BACDC = (f32)arg4;
    D_800BACE0 = (f32)arg5;
    D_800BACE4 = (f32)arg6;
    D_800BACC8 = arg1;
    D_800BACE8 = (f32)arg7;
    D_800BACF0 = arg8;
    D_800BACEC = arg0;
    D_800BACEE = 1;
    camMode |= 0x80;
    func_800166C4();
}

