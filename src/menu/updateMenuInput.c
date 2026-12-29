#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getMenuObjA(void);
s32 getMenuObjB(void);
u16 getButtonsPressed(void);
void setMenuPendingFlag2(s32);
void setMenuPendingFlag1(s32);
s32 hasMessage(void);
s32 testPlayerFlag(s32);
s32 getPlayer(void);
u8 getMenuState(void);
void setMenuState(s8);
s32 hasSlotChanged(void);
void resumeActiveInteractor(s32, u16);
void playSoundAt(s32, s32, s32);
void showMessage(void);
s32 closeMessage(void);
s32 randomU16(void);
extern u8 menuPendingFlags;

/* Per-frame menu input. Returns 1 when the selected slot changed, 2 when the menu is idle and no pending state needs handling, otherwise 0. Button 0x8000 is A. */ s32 updateMenuInput(void) {
    s32 obj;
    s32 target;
    s32 sound;
    s32 choice;

    if (testPlayerFlag(0x10) & 0xFF) {
        return 0;
    }
    if (!(getButtonsPressed() & 0x8000)) {
        return 0;
    }
    if (hasSlotChanged() & 0xFF) {
        return 1;
    }
    if (menuPendingFlags & 4) {
        setMenuState(0);
        showMessage();
        return 0;
    }
    if (hasMessage() & 0xFF) {
        if (closeMessage() & 0xFF) {
            return 0;
        }
        choice = randomU16() & 3;
        switch (choice) {
        case 0:
            sound = 0x7D;
            break;
        case 1:
            sound = 0x7E;
            break;
        case 2:
            sound = 0x5F;
            break;
        default:
            sound = 0;
            break;
        }
        target = sound & 0xFFFF;
        if (target == 0) {
            return 0;
        }
        playSoundAt(target, getPlayer(), 0);
        return 0;
    }
    if (menuPendingFlags & 2) {
        if (getMenuObjA() == 0) {
            return 0;
        }
        setMenuState(0);
        setMenuPendingFlag2(0);
        if (*(u16 *) ((s8 *) getMenuObjA() + 0x6A) == 0xFFFF) {
            return 0;
        }
        obj = getMenuObjA();
        target = getMenuObjA();
        resumeActiveInteractor(obj, *(u16 *) ((s8 *) target + 0x6A));
        return 0;
    }
    if (!(menuPendingFlags & 1)) {
        if (!(getMenuState() & 0xFF)) {
            return 2;
        }
    } else {
    if (getMenuObjB() == 0) {
        return 0;
    }
    setMenuState(0);
    setMenuPendingFlag1(0);
    if (*(u16 *) ((s8 *) getMenuObjB() + 0x6A) == 0xFFFF) {
        return 0;
    }
    obj = getMenuObjB();
    target = getMenuObjB();
    resumeActiveInteractor(obj, *(u16 *) ((s8 *) target + 0x6A));
    }
    return 0;
}

