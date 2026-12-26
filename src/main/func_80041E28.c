#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
s32 func_80035E9C(void);
s32 func_8006C364(void);
void func_80041970(u16, s32, s32, u16, s32);
s32 func_80048C28(void);
void func_80082DC0(void *, s32, s32);

extern u16 D_80089410;
extern s16 D_80089412;
extern s8 D_80089414;
extern s16 D_80089416;
extern s16 D_80089418;
extern u16 D_8008941A;
extern u16 D_80093F10;
extern s8 D_80093F1E;
extern s16 D_80093F20;
extern s16 D_80093F22;
extern s16 D_80093F24;
extern s16 D_800A7640;
extern u16 D_800A8E90;
extern u16 D_800A9668;
extern s32 D_800A9854;
extern u16 D_800B9958;
extern s16 D_800BAF58;

void func_80041E28(s32 arg0) {
    s32 i;
    s32 off;
    u16 temp_v0;

    D_800A7640 = 0;
    D_800BAF58 = 0;
    D_80089418 = 0;
    D_80089414 = 0;
    D_80093F1E = 0;
    func_80035E9C();
    func_80082DC0(&D_800B9958, 0, 0x14);
    if (!(arg0 & 0xFF)) {
        temp_v0 = *(u16 *)((s8 *)&D_800A9668 + (D_80089416 * 2));
        D_8008941A = temp_v0;
        D_80089410 = temp_v0;
        D_80093F10 = temp_v0;
    } else {
        D_80089416 = 0;
        D_8008941A = 0;
        D_80093F10 = 0;
        D_80089410 = 0;
        D_80089412 = 0;
        func_80082DC0(&D_800A8E90, 0, 0x320);
        func_80082DC0(&D_800A9668, 0, 0x14);
        func_80041970(0xFFFF, 0, 0, 0, 0);
    }
    i = 0;
    do {
        off = (u16)i * 6;
        if (*(s16 *)((s8 *)&D_80093F20 + off) != -1 && !(func_80048C28() & 0xFF)) {
            func_80041970(*(u16 *)((s8 *)&D_80093F20 + off), 0, 0x1E,
                          *(u16 *)((s8 *)&D_80093F22 + off), *(u16 *)((s8 *)&D_80093F24 + off));
        }
        i++;
    } while ((u16)i < 4);
    D_800A9854 = func_8006C364();
}

