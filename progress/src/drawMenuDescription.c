typedef struct { s32 pad0[3]; u16 text; u16 padE; s32 pad10; } Item;
typedef struct { Item *items; s32 pad4[4]; } Menu;
typedef struct { u16 title; u16 pad2[2]; } Title;
extern Menu D_8008AB38[];
extern Title menuTitles[];
extern u8 lastMenuPart;
extern u8 lastMenuSel;
s32 func_80028820(s32, s32);
void setTextColor(u8, u8, u8);
void setTextAlpha(u8);
void setTextBoxRect(s16, s16, s16, s16);
void func_80027870(s32);
void func_800527D4(s32, s32);
s16 drawWrappedText(s32, s32, s16, s32);
void getPadStick(s8 *, s8 *);

static inline u16 itemText(s32 menu, s32 item) {
    return D_8008AB38[menu].items[item].text;
}

static inline u8 hasText(u8 menu, u8 item) {
    return D_8008AB38[menu].items[item].text != 0;
}

/* Draws the current menu's title and the selected item's description in a scrolling box; the stick scrolls the box when the text is taller than it. Returns 0 while the text overflows, 1 otherwise. */ s32 drawMenuDescription(s32 posX, s32 textBase, s16 *scroll, u8 alpha) {
    s8 stickX;
    s8 stickY;
    s32 text;
    s16 textHeight;
    s16 boxHeight;
    s32 menu;
    s32 item;

    func_800527D4(posX, func_80028820(textBase, menuTitles[lastMenuSel].title));
    setTextColor(0x86, 0x9A, 0xFE);
    setTextAlpha(alpha);
    func_80027870(func_80028820(textBase, itemText(lastMenuSel, lastMenuPart)));
    menu = lastMenuSel;
    item = lastMenuPart;
    if (hasText(menu, item)) {
        text = func_80028820(textBase, itemText(menu, item));
        getPadStick(&stickX, &stickY);
        setTextBoxRect(0x26, 0x44, 0xF6, 0x79);
        textHeight = drawWrappedText(posX, 0, -*scroll, text);
        boxHeight = 0x79;
        if (textHeight > boxHeight) {
            if (stickY < -8) {
                *scroll += 1;
                if (*scroll > textHeight - (boxHeight - 0xA)) {
                    *scroll = textHeight - (boxHeight - 0xA);
                }
            } else if (stickY > 8) {
                *scroll -= 1;
                if (*scroll < 0) {
                    *scroll = 0;
                }
            }
            return 0;
        }
    }
    return 1;
}
