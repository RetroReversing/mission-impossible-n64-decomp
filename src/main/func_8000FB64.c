#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800166C4(void);
extern f32 viewOrigin, D_800BABA8, viewOriginZ, D_800BAB24, D_800BAB28, D_800BAB2C, D_800BAB60;
extern u16 camMode;
extern u8 D_800BAD1A;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }
extern f32 D_800BACA8, D_800BACAC, D_800BACB0, D_800BACB4, D_800BACB8, D_800BACBC; extern s16 D_800BACC0; extern s8 D_800BACC2;
f32 sinRad(f32); f32 cosRad(f32);
void func_8000FB64(s16 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    f32 ang;
    f32 x, y, z;
    if (camMode < 4 || pred_a() || pred_b()) {
        D_800BAB24 = viewOrigin;
        D_800BAB28 = D_800BABA8;
        D_800BAB2C = viewOriginZ;
    }
    { u16 *p = &camMode; *p |= 0x200; }
    ang = (f32) arg4 * 3.14159265358979323846 / 180.0;
    x = arg1;
    y = arg2;
    z = arg3;
    D_800BACA8 = x;
    D_800BACAC = y;
    D_800BACB0 = z;
    D_800BACB4 = x + sinRad(ang);
    D_800BACB8 = y;
    D_800BACBC = z + cosRad(ang);
    D_800BACC0 = arg0;
    D_800BACC2 = 1;
    D_800BAB60 = 55.0f;
    func_800166C4();
}

