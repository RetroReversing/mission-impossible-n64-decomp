#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800166C4(void);
extern f32 D_800BABA4, D_800BABA8, D_800BABAC, D_800BAB24, D_800BAB28, D_800BAB2C;
extern u16 D_800BAB5C;
extern u8 D_800BAD1A;
typedef struct { s32 unk0; s32 unk4; } Act;
extern Act *D_800BAC44, *D_800BAC70;
extern s32 D_800BAC4C, D_800BAC98;
extern s16 D_800BAC68, D_800BAC94;
extern s8 D_800BAC6A;
u8 func_80011338(void); u8 func_80011810(void); void func_8000F0F0(s32);
static inline u8 pred_a(void) { if (D_800BAB5C >= 0x20 && D_800BAB5C < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((D_800BAB5C & 8) && D_800BAB5C < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }
static inline void start(Act *arg0, s16 arg1) {
    if (D_800BAB5C < 4 || pred_a() || pred_b()) {
        D_800BAB24 = D_800BABA4;
        D_800BAB28 = D_800BABA8;
        D_800BAB2C = D_800BABAC;
    }
D_800BAB5C |= 0x800;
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
        if (func_80011338()) { return; }
        *q = 4;
        if (func_80011810()) { return; }
        func_8000F0F0(0x400); start(D_800BAC70, 0);
    } else {
        D_800BAC94 = 0;
        if (func_80011810()) { return; }
        func_8000F0F0(0x400); start(D_800BAC70, 0);
    }
}

