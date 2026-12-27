#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800166C4(void);
extern f32 viewOrigin, D_800BABA8, viewOriginZ, D_800BAB24, D_800BAB28, D_800BAB2C, D_800BAB60;
extern u16 camMode;
extern u8 D_800BAD1A;
static inline u8 pred_a(void) { if (camMode >= 0x20 && camMode < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((camMode & 8) && camMode < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }
extern f32 D_800BACA8, D_800BACAC, D_800BACB0, D_800BACB4, D_800BACB8, D_800BACBC; extern s16 D_800BACC0; extern s8 D_800BACC2;
typedef struct { s16 id, x, y, z; } Pt; typedef struct { s32 pad[3]; Pt *pts; } Map; extern Map *D_800BAB98; void func_8003A6A0(void);
void func_8000F974(s16 arg0, s16 arg1, s16 arg2) {
    s16 *p;
    s16 *q;
    if (camMode < 4 || pred_a() || pred_b()) {
        D_800BAB24 = viewOrigin;
        D_800BAB28 = D_800BABA8;
        D_800BAB2C = viewOriginZ;
    }
    if ((camMode & 0x40) && camMode < 0x80) {
        func_8003A6A0();
    }
    { u16 *p = &camMode; *p |= 0x200; }
    p = (s16 *) &D_800BAB98->pts[arg1];
    q = (s16 *) &D_800BAB98->pts[arg2];
    D_800BACA8 = *(s16 *) ((s8 *) p + 2);
    D_800BACAC = *(s16 *) ((s8 *) p + 4);
    D_800BACB0 = *(s16 *) ((s8 *) p + 6);
    D_800BACB4 = *(s16 *) ((s8 *) q + 2);
    D_800BACB8 = *(s16 *) ((s8 *) q + 4);
    D_800BACBC = *(s16 *) ((s8 *) q + 6);
    D_800BACC0 = arg0;
    D_800BACC2 = 1;
    D_800BAB60 = 55.0f;
    func_800166C4();
}

