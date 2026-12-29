#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct Sub { u16 key; u8 flags; u8 pad[17]; } Sub;
typedef struct Ent { u16 key; u8 flags; u8 pad[13]; Sub *subs; } Ent;

extern Ent menuItems[];

void *getCurrentSlot(void);
void setAudioLevels(u8, u8);
void setMusicToggle(u8);
void setMenuMode(s8);
void setMenuButtonMapIndex(u8);
s8 getSoundSetting(void);
void toggleSoundSetting(s32);
void setAspectRatio(u8);

/* Push the current slot's saved options to audio, display and menu state, then clear the low 3 flag bits on every menu item and sub-item. */
void applySettingsSlot(void) {
    u8 *settings;
    s16 itemIdx;
    s16 subIdx;

    settings = getCurrentSlot();
    setAudioLevels(settings[0xC], settings[0xD]);
    setMusicToggle(settings[0xB]);
    setMenuMode(*(s8 *)(settings + 0xA));
    setMenuButtonMapIndex(settings[0x11]);
    if (settings[0x10] != getSoundSetting()) {
        toggleSoundSetting(0);
    }
    setAspectRatio(settings[0xE]);
    for (itemIdx = 0; menuItems[itemIdx].key != 0; itemIdx++) {
        menuItems[itemIdx].flags &= 0xF8;
        for (subIdx = 0; menuItems[itemIdx].subs[subIdx].key != 0; subIdx++) {
            menuItems[itemIdx].subs[subIdx].flags &= 0xF8;
        }
    }
}
