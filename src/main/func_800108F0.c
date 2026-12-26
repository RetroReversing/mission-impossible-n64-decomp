#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800166C4(void);
extern f32 D_800BABA4, D_800BABA8, D_800BABAC, D_800BAB24, D_800BAB28, D_800BAB2C, D_800BAB60;
extern u16 D_800BAB5C;
extern u8 D_800BAD1A;
static inline u8 pred_a(void) { if (D_800BAB5C >= 0x20 && D_800BAB5C < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((D_800BAB5C & 8) && D_800BAB5C < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }
typedef struct { s32 m0; s32 m4; } Act;
void func_800040A0(void *, s32); void func_8003A6A0(void); void func_8000F0F0(s32);
typedef struct { Act *a, *b; s32 c; } R70; extern R70 D_800BAC70; extern s32 D_800BAC98; extern s8 D_800BAC96;
void func_800108F0(s16 arg0, Act *arg1, Act *arg2) {
    u16 *q;
    if (D_800BAB5C < 4 || pred_a() || pred_b()) {
        D_800BAB24 = D_800BABA4;
        D_800BAB28 = D_800BABA8;
        D_800BAB2C = D_800BABAC;
    }
    if ((D_800BAB5C & 0x40) && D_800BAB5C < 0x80) {
        func_8003A6A0();
    }
    q = &D_800BAB5C;
    if (*q & 0x800) {
        arg0 &= ~2;
        func_8000F0F0(0x800);
    }
    if ((*q & 0x400) && *q < 0x800) {
        func_800040A0(D_800BAC70.a, 0xFF);
        func_800040A0(D_800BAC70.b, 0xFF);
        if (D_800BAC98 & 8) {
            s32 v = arg0;
            if (v == 4) {
                D_800BAC98 = 0xC;
            } else {
                D_800BAC98 = v & ~2;
            }
        } else {
            D_800BAC98 = arg0;
        }
    } else {
        D_800BAC98 = arg0;
    }
    D_800BAC70.a = arg1;
    { u16 *p = &D_800BAB5C; *p |= 0x400; }
    D_800BAC70.c = arg1->m4;
    D_800BAC70.b = arg2;

    func_800040A0(arg1, 0xFF);
    func_800040A0(arg2, 0xFF);
    D_800BAC96 = 1;
    func_800166C4();
}

