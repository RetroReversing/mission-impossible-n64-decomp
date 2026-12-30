#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
void silenceIdleVoices(void);
void freeMenuDataBlock(void);
void freeMenuTaskHandle(void);
void setLastMenuSel(s8);
void setLastMenuPart(s8);
void runMenuStage(void);
s32 resetMenuCursor(void);
s32 runStage(s32, s32, s32);
s32 hideMenuBlips(s32);
s32 waitGfxTaskAcks(void);
extern s32 menuHeaderIcons;
extern s32 menuItemIcons[];
extern s32 menuDefs;

/* Sets up a menu screen from the given menu and item indices: hides the header and item
 * icons, then runs the menu frame loop (which does not return). */
void menuRunScreen(s16 menuIndex, s16 itemIndex) {
    s16 i;
    s32 off0;
    s32 off1;

    setLastMenuSel((s8)menuIndex);
    setLastMenuPart((s8)itemIndex);
    i = 0;
    waitGfxTaskAcks();
    hideMenuBlips((s32)&menuHeaderIcons);
    for (i = 0; i < 5; i++) {
        hideMenuBlips(menuItemIcons[i]);
    }
    freeMenuTaskHandle();
    freeMenuDataBlock();
    off0 = menuIndex * 0x14;
    off1 = itemIndex * 0x14;
loop_3:
    silenceIdleVoices();
    runMenuStage();
    resetMenuCursor();
    runStage(*(s32 *)((s8 *)&menuDefs + off0) + off1, 1, 1);
    goto loop_3;
}

