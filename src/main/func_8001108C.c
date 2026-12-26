#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_800166C4(void);
extern f32 D_800BABA4, D_800BABA8, D_800BABAC, D_800BAB24, D_800BAB28, D_800BAB2C, D_800BAB60;
extern u16 D_800BAB5C;
extern u8 D_800BAD1A;
static inline u8 pred_a(void) { if (D_800BAB5C >= 0x20 && D_800BAB5C < 0x22) { return 1; } return 0; }
static inline u8 pred_b(void) { if ((D_800BAB5C & 8) && D_800BAB5C < 0x10 && D_800BAD1A == 0) { return 1; } return 0; }
typedef struct { s32 m0; s32 m4; char p8[0x10]; f32 x, y, z; char p24[0x20]; f32 m44; } Act;
void func_80002600(void *, s32); void func_80003B8C(void *, f32); s16 func_80003BE8(void *); void func_800040A0(void *, s32);
void func_80003A48(void *, void *); void func_80013650(f32, f32 *, f32 *, s32, f32); void func_80053764(s32, s32, s32, s32);
extern Act *D_800BAD20, *D_800BAD24; extern s32 D_800BAD28; extern f32 D_800BAD2C, D_800BAD30, D_800BAD34, D_800BAD38, D_800BAD3C, D_800BAD40; extern s16 D_800BAD44; extern s8 D_800BAD46;
void func_8001108C(s16 arg0, Act *arg1, Act *arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, s16 arg8) {
    f32 dx, dz;
    if (D_800BAB5C < 4 || pred_a() || pred_b()) {
        D_800BAB24 = D_800BABA4;
        D_800BAB28 = D_800BABA8;
        D_800BAB2C = D_800BABAC;
    }
    { u16 *p = &D_800BAB5C; *p |= 0x1000; }
    D_800BAD20 = arg1;
    D_800BAD24 = arg2;
    D_800BAD28 = *(s32 *) ((u8 *) arg1 + 4);
    D_800BAD2C = arg3;
    D_800BAD30 = arg4;
    D_800BAD34 = arg5;
    D_800BAD38 = arg6;
    D_800BAD3C = arg7;
    D_800BAD40 = arg8;
    D_800BAD44 = arg0;
    D_800BAD46 = 1;
    func_800040A0(arg1, 0xFF);
    func_80002600(arg1, 0x800);
    func_80002600(arg2, 0x800);
    func_800040A0(arg2, 0);
    func_80003B8C(arg2, func_80003BE8(arg1));
    func_80003A48(arg2, &arg1->x);
    func_80013650(arg1->m44, &dx, &dz, 0, 3.0f);
    arg2->x += dx;
    arg2->z += dz;
    func_80053764(arg1->m4, 0x2E, 0, 10);
    func_80053764(arg2->m4, 0x2E, 0, 10);
    func_800166C4();
}

