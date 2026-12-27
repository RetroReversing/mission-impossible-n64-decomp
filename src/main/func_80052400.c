#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { s32 pad0[3]; u16 text; u16 padE; s32 pad10; } Item;
typedef struct { Item *items; s32 pad4[4]; } Menu;
typedef struct { u16 title; u16 pad2[2]; } Title;
extern Menu D_8008AB38[];
extern Title menuTitles[];
extern u8 lastMenuPart;
extern u8 lastMenuSel;
s32 func_80028820(s32, s32);
void func_8006C9A0(u8, u8, u8);
void func_8006C9BC(u8);
void func_8006CA10(s16, s16, s16, s16);
void func_80027870(s32);
void func_800527D4(s32, s32);
s16 func_8006CFA8(s32, s32, s16, s32);
void func_8006E5CC(s8 *, s8 *);

static inline u16 itemText(s32 menu, s32 item) {
    return D_8008AB38[menu].items[item].text;
}

static inline u8 hasText(u8 menu, u8 item) {
    return D_8008AB38[menu].items[item].text != 0;
}

s32 func_80052400(s32 arg0, s32 arg1, s16 *arg2, u8 arg3) {
    s8 x;
    s8 y;
    s32 text;
    s16 height;
    s16 max;
    s32 menu;
    s32 item;

    func_800527D4(arg0, func_80028820(arg1, menuTitles[lastMenuSel].title));
    func_8006C9A0(0x86, 0x9A, 0xFE);
    func_8006C9BC(arg3);
    func_80027870(func_80028820(arg1, itemText(lastMenuSel, lastMenuPart)));
    menu = lastMenuSel;
    item = lastMenuPart;
    if (hasText(menu, item)) {
        text = func_80028820(arg1, itemText(menu, item));
        func_8006E5CC(&x, &y);
        func_8006CA10(0x26, 0x44, 0xF6, 0x79);
        height = func_8006CFA8(arg0, 0, -*arg2, text);
        max = 0x79;
        if (height > max) {
            if (y < -8) {
                *arg2 += 1;
                if (*arg2 > height - (max - 0xA)) {
                    *arg2 = height - (max - 0xA);
                }
            } else if (y > 8) {
                *arg2 -= 1;
                if (*arg2 < 0) {
                    *arg2 = 0;
                }
            }
            return 0;
        }
    }
    return 1;
}

