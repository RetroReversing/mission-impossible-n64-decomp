#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800166C4(void);
extern f32 viewOrigin, D_800BABA8, viewOriginZ, D_800BAB24, D_800BAB28, D_800BAB2C;
extern u16 camMode;
extern u8 D_800BAD1A;
typedef struct { s32 unk0; s32 unk4; } Act;
extern Act *D_800BAC44, *D_800BAC70;
extern s32 D_800BAC4C, D_800BAC98;
extern s16 D_800BAC68, D_800BAC94;
extern s8 D_800BAC6A;
u8 placeTwoShotCamera(void); u8 func_80011810(void); void clearCameraMode(s32);
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }
static inline void start(Act *arg0, s16 arg1) {
    if (camMode < 4 || pred_a() || pred_b()) {
        D_800BAB24 = viewOrigin;
        D_800BAB28 = D_800BABA8;
        D_800BAB2C = viewOriginZ;
    }
camMode |= 0x800;
D_800BAC44 = arg0;
D_800BAC4C = *(s32 *)((s8 *)arg0 + 4);
D_800BAC68 = arg1;
D_800BAC6A = 1;
    func_800166C4();
}
void func_80010710(void) {
    s32 *q = &D_800BAC98;
    if (!(*q & 4)) {
        D_800BAC94 = *q;
        if (placeTwoShotCamera()) { return; }
        *q = 4;
        if (func_80011810()) { return; }
        clearCameraMode(0x400); start(D_800BAC70, 0);
    } else {
        D_800BAC94 = 0;
        if (func_80011810()) { return; }
        clearCameraMode(0x400); start(D_800BAC70, 0);
    }
}

