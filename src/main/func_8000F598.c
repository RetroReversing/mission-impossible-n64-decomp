#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800166C4(void);
extern f32 viewOrigin, D_800BABA8, viewOriginZ, D_800BAB24, D_800BAB28, D_800BAB2C, D_800BAB60;
extern u16 camMode;
extern u8 D_800BAD1A;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }
extern f32 D_800BAD00, D_800BAD04, D_800BAD08; extern s16 D_800BAD18; extern s32 D_800BACFC, D_800BAD1C; extern void *D_800BACF4;
typedef struct { s16 a, x, y, z; } Pt; typedef struct { u8 p[0xC]; Pt *pts; } PtSet; extern PtSet *D_800BAB98;
void *getPlayer(void);
void func_8000F598(void *arg0, s16 arg1, s16 arg2, u8 arg3) {
    Pt *pt;
    if (camMode < 4 || pred_a() || pred_b()) {
        D_800BAB24 = viewOrigin;
        D_800BAB28 = D_800BABA8;
        D_800BAB2C = viewOriginZ;
    }
    { u16 *p = &camMode; *p |= 8; }
    pt = &D_800BAB98->pts[arg1];
    D_800BAD00 = *(s16 *)((s8 *)pt + 2);
    D_800BAD04 = *(s16 *)((s8 *)pt + 4);
    D_800BAD08 = *(s16 *)((s8 *)pt + 6);
    if (arg3) {
        D_800BAD18 = arg2;
    } else {
        D_800BAD18 = *(s16 *)pt;
    }
    { s16 *q = &D_800BAD18; if (*q & 4) { D_800BAD1C = 1; *q = 3; } else { D_800BAD1C = 0; } }
    { void **r = &D_800BACF4; *r = arg0;
    if (((u8 *) arg0)[0x12] == 0) {
        D_800BACFC = *(s32 *) ((s8 *) D_800BACF4 + 4);
    }
    D_800BAD1A = arg3;
    if (!((camMode & 0x20) && camMode < 0x40 && *r == getPlayer())) {
        D_800BAB60 = 55.0f;
    } }
    func_800166C4();
}

