#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
void func_8000D4B4(void);
void func_80035E04(void);
void func_80035E6C(void);
void func_80048CBC(s8);
void func_80048CD4(s8);
void func_80049074(void);
s32 func_80027324(void);
s32 func_80047CF8(s32, s32, s32);
s32 func_800526AC(s32);
s32 func_8006C2F0(void);
extern s32 menuHeaderIcon;
extern s32 menuItemIcons[];
extern s32 D_8008AB38;

void func_80048B00(s16 arg0, s16 arg1) {
    s16 i;
    s32 off0;
    s32 off1;

    func_80048CBC((s8)arg0);
    func_80048CD4((s8)arg1);
    i = 0;
    func_8006C2F0();
    func_800526AC((s32)&menuHeaderIcon);
    for (i = 0; i < 5; i++) {
        func_800526AC(menuItemIcons[i]);
    }
    func_80035E6C();
    func_80035E04();
    off0 = arg0 * 0x14;
    off1 = arg1 * 0x14;
loop_3:
    func_8000D4B4();
    func_80049074();
    func_80027324();
    func_80047CF8(*(s32 *)((s8 *)&D_8008AB38 + off0) + off1, 1, 1);
    goto loop_3;
}

