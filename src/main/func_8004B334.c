#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s16 a, b, c; } Tri;
typedef struct { u16 id; u8 flags; u8 pad[5]; } Item;
extern Tri D_80089CA4[];
extern Item D_8008A064[];
s32 func_8006C058(void);
void func_8006C3A4(s32 *);
void func_80063A10(s32 *, s16, s32);
void func_80052728(s32 *, s32);
s32 func_800638FC(s16, s16, s16);
void func_80052874(s32, s32 *);
void func_8006C0D8(s32);
s32 func_8002882C(s32);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
u16 func_8006CA34(s32);
void func_8006DB84(s32 *, s16, s16, s32, s32);

void func_8004B334(u16 arg0) {
    s32 gfx;

    gfx = func_8006C058();
    func_8006C3A4(&gfx);
    func_80063A10(&gfx, D_80089CA4[0].a, 0xFF);
    func_80063A10(&gfx, D_80089CA4[1].a, 0xFF);
    func_80063A10(&gfx, D_80089CA4[2].a, 0xFF);
    func_80052728(&gfx, 0x17A);
    if (arg0 == 0) {
        func_800638FC(D_80089CA4[3].a, D_80089CA4[3].b, D_80089CA4[3].c);
        func_80063A10(&gfx, D_80089CA4[3].a, 0xFF);
        func_8006C9BC(0xFF);
        func_8006C9A0(0x14, 0x14, 0x50);
        func_8006DB84(&gfx, (0x74 - func_8006CA34(func_8002882C(D_8008A064[0].id))) / 2 + 0x66, 0x6A, func_8002882C(D_8008A064[0].id), 0);
        func_8006C9BC(0xC8);
        func_8006C9A0(0x5A, 0x5A, 0x96);
        func_8006DB84(&gfx, (0x74 - func_8006CA34(func_8002882C(D_8008A064[1].id))) / 2 + 0x66, 0x8E, func_8002882C(D_8008A064[1].id), 0);
    } else {
        func_80052874(2, &gfx);
        func_800638FC(D_80089CA4[4].a, D_80089CA4[4].b, D_80089CA4[4].c);
        func_80063A10(&gfx, D_80089CA4[4].a, 0xFF);
        func_8006C9BC(0xC8);
        func_8006C9A0(0x5A, 0x5A, 0x96);
        func_8006DB84(&gfx, (0x74 - func_8006CA34(func_8002882C(D_8008A064[0].id))) / 2 + 0x66, 0x6A, func_8002882C(D_8008A064[0].id), 0);
        func_8006C9BC(0xFF);
        func_8006C9A0(0x14, 0x14, 0x50);
        func_8006DB84(&gfx, (0x74 - func_8006CA34(func_8002882C(D_8008A064[1].id))) / 2 + 0x66, 0x8E, func_8002882C(D_8008A064[1].id), 0);
    }
    func_8006C0D8(gfx);
}

