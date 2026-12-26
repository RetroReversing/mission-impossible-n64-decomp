#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8001DA70(void *);
s32 func_8006C364(void);
void func_800025DC(void *, s32);
void func_80053B7C(s32, s32);
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8003D100_arg0;

extern s16 D_80089370;
extern s32 D_80093D50;
extern s16 D_80093D54;
extern Rec_func_8003D100_arg0 *D_80093D58;
extern s32 D_80093D5C;
extern u16 D_80093D60;
extern u16 D_80093D62;
extern s16 D_80093D64;
extern s32 D_80093D68;
extern s32 D_80093D70;
extern s32 D_80093D74;
extern s32 D_80093D78;
extern s32 D_80093D90;
extern s32 D_80093D94;
extern s32 D_80093D98;
extern s32 D_80093D9C;
extern s32 D_80093EAC;
extern s32 D_80093EB0;
extern s32 D_80093EB4;
extern s32 D_80093EB8;
extern s32 D_80093EBC;
extern s32 D_80093EC0;
extern s32 D_80093EC4;
extern s8 D_80093EE0;
extern s16 D_80093EE2;
extern s16 D_80093EE4;
extern s32 D_80093EE8;
extern s16 D_80093EF0;
extern u16 D_80093EF2;
extern s32 D_80093EF4;
extern s32 D_80093EF8;
extern s16 D_80093F0A;


void func_8003D100(Rec_func_8003D100_arg0 *arg0) {
    s32 var_a1;

    D_80093EF4 &= ~1;
    D_80093EF4 &= ~8;
    D_80093EF4 &= ~4;
    D_80093EF4 &= ~2;
    D_80093EF4 &= ~0x10;
    D_80093EF4 &= ~0x20;
    D_80093EF4 &= ~0x40;
    D_80093EF4 |= 0x80;
    D_80093EF4 |= 0x100;
    D_80093EF4 |= 0x200;
    D_80093EF4 |= 0x400;
    D_80093EF4 &= ~0x800;
    D_80093EF4 &= ~0x2000;
    D_80093EF4 &= ~0x4000;
    D_80093EF4 &= ~0x10000;
    D_80093EF4 &= ~0x20000;
    D_80093EF4 &= ~0x40000;
    D_80093EF4 &= ~0x80000;
    D_80093EF4 &= ~0x100000;
    D_80093EF4 &= ~0x200000;
    D_80093EF4 &= ~0x400000;
    func_800025DC(arg0, 0x200);
    func_8001DA70(arg0);
    D_80093F0A = 0x7FFF;
    D_80093EE0 = 0;
    D_80093D60 = 0xFFFF;
    D_80093D62 = 0xFFFF;
    D_80093EF4 |= 0x1000;
    D_80093D68 = func_8006C364();
    D_80093EE2 = 0xA0;
    D_80093EE8 = 0;
    D_80093EF0 = 0;
    D_80093D64 = 0;
    D_80093D58 = arg0;
    D_80093D90 = 0;
    D_80093D94 = 0;
    D_80093D98 = 0;
    D_80093D9C = 0;
    D_80093EE4 = 0x78;
    D_80093D70 = 0;
    D_80093D74 = 0;
    D_80093D78 = 0;
    D_80093EBC = 0;
    D_80093EC0 = 0;
    D_80093EC4 = 0;
    D_80093EAC = 0;
    D_80093EB0 = 0;
    D_80093EB4 = 0;
    D_80093EB8 = 0;
    D_80093D50 = 0;
    D_80093D54 = 0;
    D_80093EF8 = 0;
    D_80093D5C = arg0->m4;
    var_a1 = 0x11;
    if (D_80093EF2 != 0) { if (D_80093EF2 == 1) { var_a1 = 0x12; } }
    func_80053B7C(D_80093D5C, var_a1);
    D_80089370 = 1;
}

