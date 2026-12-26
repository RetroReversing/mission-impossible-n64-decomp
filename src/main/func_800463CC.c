#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 id; s16 y; } Ent;
extern Ent D_800A9870[];
void func_8000E1D4(void);
u16 func_8000E2E0(void);
u8 func_80027828(s32);
void *func_8002882C(u16);
void func_80063520(s32);
void func_800638FC(s16, s16, s16);
void func_8006C9A0(s32, s32, s32);
void func_8006C9BC(s32);
void func_800277B4(s16, s16);
void func_80063480(s32);
void func_80063A10(s32 *, s32, s32);
s32 func_8006C058(void);
void func_8006C0D8(s32);
void func_8006C2F0(void);
void func_8006C3A4(s32 *);
u16 func_8006CA34(void *);
void func_8006DB84(s32 *, s16, s16, void *, s32);
u16 func_8006E530(void);

void func_800463CC(s16 arg0, u8 arg1, s16 arg2) {
    s32 gfx;
    s16 i;
    s16 half;

    func_8006C9BC(0xFF);
    func_8006C9A0(0xFF, 0xFF, 0xFF);
    half = arg0 / 2;
    for (i = 0; i < arg0; i++) {
        D_800A9870[i].y = (i - half) * 14 + 0x78;
    }
    if (arg2 != 0) {
        func_800277B4(0, arg2);
    }
    if (arg1) {
        func_80063480(0xED);
        func_800638FC(0xED, 0, 0);
    }
    for (;;) {
        func_8000E1D4();
        gfx = func_8006C058();
        func_8006C3A4(&gfx);
        if (arg1) {
            func_80063A10(&gfx, 0xED, 0xFF);
        }
        for (i = 0; i < arg0; i++) {
            func_8006DB84(&gfx, (0x140 - func_8006CA34(func_8002882C(D_800A9870[i].id))) / 2, D_800A9870[i].y, func_8002882C(D_800A9870[i].id), 0);
        }
        func_8006DB84(&gfx, (0x140 - func_8006CA34(func_8002882C(0x29B))) / 2, 0xB4, func_8002882C(0x29B), 0);
        if ((func_8000E2E0() & 0x1000) || (func_80027828(0) && arg2 != 0)) {
            func_8006C0D8(gfx);
            break;
        }
        func_8006C0D8(gfx);
    }
    while (func_8006E530() & 0xD000) {
    }
    func_8006C2F0();
    if (arg1) {
        func_80063520(0xED);
    }
}

