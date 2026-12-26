#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800166C4(void);
extern f32 D_800BABA4, D_800BABA8, D_800BABAC, D_800BAB24, D_800BAB28, D_800BAB2C;
extern u16 D_800BAB5C;
extern u8 D_800BAD1A;
typedef struct { s32 unk0; s32 unk4; } Act;
extern Act *D_800BAC44;
extern s32 D_800BAC4C;
extern s16 D_800BAC68;
extern s8 D_800BAC6A;
static inline u8 pred_a(void) { if (D_800BAB5C >= 0x20 && D_800BAB5C < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((D_800BAB5C & 8) && D_800BAB5C < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }
void func_8000F4A0(Act *arg0, s16 arg1) {
    if (D_800BAB5C < 4 || pred_a() || pred_b()) {
        D_800BAB24 = D_800BABA4;
        D_800BAB28 = D_800BABA8;
        D_800BAB2C = D_800BABAC;
    }
{ u16 *p = &D_800BAB5C; *p |= 0x800; }
D_800BAC44 = arg0;
D_800BAC4C = *(s32 *)((s8 *)arg0 + 4);
D_800BAC68 = arg1;
D_800BAC6A = 1;
    func_800166C4();
}

