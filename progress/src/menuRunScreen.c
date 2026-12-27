void silenceIdleVoices(void);
void func_80035E04(void);
void func_80035E6C(void);
void func_80048CBC(s8);
void func_80048CD4(s8);
void func_80049074(void);
s32 resetMenuCursor(void);
s32 func_80047CF8(s32, s32, s32);
s32 hideMenuBlips(s32);
s32 waitGfxTaskAcks(void);
extern s32 menuHeaderIcon;
extern s32 menuItemIcons[];
extern s32 menuDefs;

/* Sets up a menu screen from the given menu and item indices: hides the header and item
 * icons, then runs the menu frame loop (which does not return). */
void menuRunScreen(s16 menuIndex, s16 itemIndex) {
    s16 i;
    s32 off0;
    s32 off1;

    func_80048CBC((s8)menuIndex);
    func_80048CD4((s8)itemIndex);
    i = 0;
    waitGfxTaskAcks();
    hideMenuBlips((s32)&menuHeaderIcon);
    for (i = 0; i < 5; i++) {
        hideMenuBlips(menuItemIcons[i]);
    }
    func_80035E6C();
    func_80035E04();
    off0 = menuIndex * 0x14;
    off1 = itemIndex * 0x14;
loop_3:
    silenceIdleVoices();
    func_80049074();
    resetMenuCursor();
    func_80047CF8(*(s32 *)((s8 *)&menuDefs + off0) + off1, 1, 1);
    goto loop_3;
}
