#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 (*fn)(s32); u16 text; } Entry;
typedef struct { s16 id; s16 pad[2]; } Item;
extern Entry entryMenuItems[];
extern Item D_80089B98[];
extern u8 menuButtonLatch;
s32 func_80035E34(void);
s32 func_80035DCC(void);
void func_8006E35C(s32);
void func_8006C9BC(u8);
void func_8006C9C8(u8, u8, u8, u8);
void func_80052618(void *);
void func_800526AC(void *);
s32 func_80028694(void);
void func_800286B8(s32);
void func_80035E6C(void);
void func_80035E04(void);
void func_8006C2F0(void);
s32 func_8006E530(void);
u16 func_8000E2E0(void);
s8 func_800508B8(s32);
void func_8004C3FC(void *, s16, s32, s16, s32);

static inline u8 ready(void) {
    if (menuButtonLatch != 0) {
        if (func_8006E530() & 0xD000) {
            return 0;
        }
        menuButtonLatch = 0;
    }
    return 1;
}

/* Runs a list of text-labelled entries; a confirm press on an entry with no action opens a Yes/No sub-choice. Returns 1 if the sub-choice confirmed, 0 when the menu is backed out of or an action reports done. */ s32 runEntryMenu(void) {
    u8 inSubmenu = 0;
    u16 entryCount;
    s16 stick;
    s16 selIndex;
    s16 subChoice;
    s32 textId;
    u8 (*action)(s32);

    menuButtonLatch = 1;
    for (entryCount = 0; entryMenuItems[entryCount].text != 0; entryCount++) {
    }
    subChoice = 1; func_8006E35C(func_80035E34());  func_8006E35C(func_80035DCC());
    func_8006C9BC(0xFF);
    func_8006C9C8(0xA, 0xA, 0xA, 1);
    func_80052618(D_80089B98);
    selIndex = 0;
    textId = func_80028694();
    while (1) {
        if (!inSubmenu) {
            if (ready()) {
                if ((func_8006E530() & 0x1000) || (func_8006E530() & 0x4000)) {
                    func_8006C2F0();
                    func_800526AC(D_80089B98);
                    func_800286B8(textId);
                    func_80035E6C();
                    func_80035E04();
                    menuButtonLatch = 1;
                    return 0;
                }
                if (func_8000E2E0() & 0x8000) {
                    action = entryMenuItems[selIndex].fn;
                    menuButtonLatch = 1;
                    if (action != NULL) {
                        func_8006C2F0();
                        func_800286B8(textId);
                        func_800526AC(D_80089B98);
                        if (action(0)) {
                            func_80035E6C();
                            func_80035E04();
                            return 0;
                        }
                        func_80052618(D_80089B98);
                        textId = func_80028694();
                    } else {
                        inSubmenu = 1;
                    }
                }
            }
            { s16 next; stick = func_800508B8(0); next = selIndex + stick;
            selIndex = next < 0 ? entryCount - 1 : (next < entryCount ? next : 0); }
        } else {
            { s16 next; stick = func_800508B8(0); next = subChoice + stick;
            if (next < 0) { subChoice = 1; } else { subChoice = next < 2 ? next : 0; } }
            if (ready()) {
                if ((func_8006E530() & 0x1000) || (func_8006E530() & 0x8000)) {
                    
                    if (subChoice == 0) {
                        func_8006C2F0();
                        func_800526AC(D_80089B98);
                        func_800286B8(textId);
                        func_80035E6C();
                        func_80035E04();
                        menuButtonLatch = 1;
                        return 1;
                    } 
                    inSubmenu = 0; menuButtonLatch = 1;
                     
                }
                if (func_8006E530() & 0x4000) {
                    subChoice = 1; inSubmenu = 0; menuButtonLatch = 1;
                }
            }
        }
        func_8004C3FC(entryMenuItems, selIndex, inSubmenu, subChoice, textId);
    }
}
