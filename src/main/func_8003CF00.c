#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
f32 func_8000EC98(void);
s32 func_8003D330(void);
s32 func_8006C364(void);
void func_800025DC(s32, s32);
void func_8003CA34(void);
void func_8006EBC8(s32);
extern s16 D_80089370;
extern s32 D_80093D50;
extern s16 D_80093D54;
extern s32 D_80093D68;
extern f32 D_80093D6C;
extern s32 D_80093D70;
extern s32 D_80093D74;
extern s32 D_80093D78;
extern f32 D_80093D84;
extern s32 D_80093D88;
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
extern s32 D_80093EE8;
extern s16 D_80093EF0;
extern s32 D_80093EF4;
extern s32 D_800A9238;

static inline u8 hasFlag(s32 f) { if (D_80093EF4 & f) { return 1; } return 0; }

void func_8003CF00(s16 arg0) {
    s32 s;

    D_80089370 = arg0;
    if (arg0 != 0) {
        s = func_8003D330();
        if (hasFlag(0x10)) {
            func_8003CA34();
        }
        func_800025DC(s, 0x200);
        D_80093D90 = 0;
        D_80093D94 = 0;
        D_80093D98 = 0;
        D_80093D9C = 0;
        D_80093D70 = 0;
        D_80093D74 = 0;
        D_80093D78 = 0;
        D_80093EF4 &= ~0x20;
        D_80093EF4 &= ~8;
        D_80093EF4 &= ~1;
        D_80093EF4 &= ~0x800;
        D_80093EF4 &= ~0x4000;
        D_80093EF4 &= ~0x200000;
        if (hasFlag(0x100000)) {
            D_80093EAC = 0;
            D_80093EB0 = 0;
            D_80093EB4 = 0;
            D_80093EBC = 0;
            D_80093EC0 = 0;
            D_80093EC4 = 0;
            D_80093EB8 = 0;
        }
        func_8006EBC8(0);
        D_80093EE8 = 0;
        D_80093EF0 = 0;
        ((u8 *) D_800A9238)[*(u16 *) (func_8003D330() + 0x78)] &= 0xFE;
    }
    D_80093D50 = 0;
    D_80093D54 = 0;
    D_80093D88 = 0;
    D_80093EF4 &= ~0x10000;
    D_80093EF4 &= ~0x20000;
    D_80093EF4 &= ~0x40000;
    D_80093D84 = func_8000EC98();
    D_80093D68 = func_8006C364();
    D_80093D6C = 1.0f;
}

