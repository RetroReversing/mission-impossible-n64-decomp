#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Sub { u16 key; u8 flags; u8 pad[17]; } Sub;
typedef struct Ent { u16 key; u8 flags; u8 pad[13]; Sub *subs; } Ent;

extern Ent menuItems[];

void *getCurrentSlot(void);
void setAudioLevels(u8, u8);
void setMusicToggle(u8);
u8 getMusicToggle(void);
u8 getPairSecondSetting(void);
u8 getPairFirstSetting(void);
void setMenuMode(s8);
u8 getMenuMode(void);
void setAspectRatio(u8);
u8 getAspectRatioIdx(void);
void setMenuButtonMapIndex(u8);
s8 getSoundSetting(void);
void toggleSoundSetting(s32);

typedef struct B4 { u16 a; u16 b; } B4;
extern B4 sMenuStateDefaultTag;
/* Clears the flags on every menu item and sub-item, then resets the menu state block to its defaults. */ void resetMenuState(void) {
    u8 *menuState;
    s16 i;
    s16 j;

    menuState = getCurrentSlot();
    for (i = 0; menuItems[i].key != 0; i++) {
        menuItems[i].flags &= 0xF8;
        for (j = 0; menuItems[i].subs[j].key != 0; j++) {
            menuItems[i].subs[j].flags &= 0xF8;
        }
    }
    setAudioLevels(7, 7);
    setMusicToggle(0);
    menuState[0xB] = getMusicToggle();
    menuState[0xD] = getPairSecondSetting();
    menuState[0xC] = getPairFirstSetting();
    setMenuMode(1);
    menuState[5] = 0;
    menuState[8] = 0;
    setMenuMode(0);
    menuState[4] = 0;
    menuState[7] = 0;
    menuState[0xA] = getMenuMode();
    setAspectRatio(0);
    menuState[0xE] = getAspectRatioIdx();
    if (menuState[0x11]) {
        setMenuButtonMapIndex(0);
    }
    menuState[0x11] = 0;
    if (getSoundSetting() != 1) {
        toggleSoundSetting(0);
    }
    menuState[0x10] = getSoundSetting();
    *(B4 *)(menuState + 0x12) = sMenuStateDefaultTag;
}

