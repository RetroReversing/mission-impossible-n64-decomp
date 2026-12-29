#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getSlotFont(void);
s32 getFrameCount(void);
void addRadarSlot(u16, s32, s32, u16, s32);
s32 isLastMenuItemSpecial(void);
void memset(void *, s32, s32);

extern u16 selectedSlot;
extern s16 weaponCount;
extern s8 menuState;
extern s16 emptySlotRingPos;
extern s16 liveSlotRingPos;
extern u16 lastActiveSlot;
extern u16 activeWeaponSlot;
extern s8 menuRestartReq;
extern s16 timedEvents;
extern s16 D_80093F22;
extern s16 D_80093F24;
extern s16 emptySlotRingLen;
extern u16 weaponRecords;
extern u16 emptySlotRing;
extern s32 menuResetFrame;
extern u16 liveSlotRing;
extern s16 liveSlotRingLen;

/* Resets the menu slot state. With fullReset == 0 the selection goes back to the
 * next empty slot in the ring. Otherwise all slots are cleared first. Then the four
 * preset entries are re-queued, skipping any that are already in use. */
void menuResetSlots(s32 fullReset) {
    s32 i;
    s32 off;
    u16 slot;

    emptySlotRingLen = 0;
    liveSlotRingLen = 0;
    liveSlotRingPos = 0;
    menuState = 0;
    menuRestartReq = 0;
    getSlotFont();
    memset(&liveSlotRing, 0, 0x14);
    if (!(fullReset & 0xFF)) {
        slot = *(u16 *)((s8 *)&emptySlotRing + (emptySlotRingPos * 2));
        lastActiveSlot = slot;
        selectedSlot = slot;
        activeWeaponSlot = slot;
    } else {
        emptySlotRingPos = 0;
        lastActiveSlot = 0;
        activeWeaponSlot = 0;
        selectedSlot = 0;
        weaponCount = 0;
        memset(&weaponRecords, 0, 0x320);
        memset(&emptySlotRing, 0, 0x14);
        addRadarSlot(0xFFFF, 0, 0, 0, 0);
    }
    i = 0;
    do {
        off = (u16)i * 6;
        if (*(s16 *)((s8 *)&timedEvents + off) != -1 && !(isLastMenuItemSpecial() & 0xFF)) {
            addRadarSlot(*(u16 *)((s8 *)&timedEvents + off), 0, 0x1E,
                          *(u16 *)((s8 *)&D_80093F22 + off), *(u16 *)((s8 *)&D_80093F24 + off));
        }
        i++;
    } while ((u16)i < 4);
    menuResetFrame = getFrameCount();
}
