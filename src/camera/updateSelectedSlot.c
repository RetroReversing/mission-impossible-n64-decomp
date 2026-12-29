#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x6A]; u16 id; } Obj;
typedef struct { Obj *obj; u16 kind; u8 pad6[10]; } Slot;
void resumeActiveInteractor(Obj *, u16);
u16 getCamMode(void);
void setRangeSquared(s32);
void setAimRange(f32);
void setPlayerFlag80(s32);
void radarSetCenterBody(s32);
s32 getRadarCenterBody(void);
void objClearFlags(Obj *, s32);
void objClearFlagBits(Obj *, s32);
void clearCameraMode(u16);
void setCameraTrack(s32);
extern u16 selectedSlot;
extern u16 weaponCount;
extern s16 liveSlotRingPos;
extern s16 emptySlotRingPos;
extern u16 lastActiveSlot;
extern u16 activeWeaponSlot;
extern u16 emptySlotRingLen;
extern Slot weaponRecords[];
extern u16 emptySlotRing[];
extern u16 liveSlotRing[];
extern u16 liveSlotRingLen;
extern s32 savedCamState;

/* Selects the slot holding obj, keeps the live/empty rings in step, and starts or stops the camera focus when the active slot changes. */ void updateSelectedSlot(Obj *obj) {
    s16 slotIndex;

    selectedSlot = 0;
    for (slotIndex = 0; slotIndex < weaponCount; slotIndex++) {
        if (weaponRecords[slotIndex].obj == obj) {
            selectedSlot = slotIndex;
            break;
        }
    }
    if (weaponRecords[selectedSlot].obj != NULL && weaponRecords[selectedSlot].obj->id != 0xFFFF) {
        while (liveSlotRing[liveSlotRingPos] != selectedSlot) {
            liveSlotRingPos++;
            if (liveSlotRingPos >= liveSlotRingLen) {
                liveSlotRingPos = 0;
            }
        }
    } else {
        while (emptySlotRing[emptySlotRingPos] != selectedSlot) {
            emptySlotRingPos++;
            if (emptySlotRingPos >= emptySlotRingLen) {
                emptySlotRingPos = 0;
            }
        }
    }
    if (activeWeaponSlot != selectedSlot) {
        if (weaponRecords[selectedSlot].obj != NULL && weaponRecords[selectedSlot].obj->id != 0xFFFF) {
            objClearFlags(weaponRecords[selectedSlot].obj, 0x10);
            objClearFlags(weaponRecords[selectedSlot].obj, 0x20);
            objClearFlagBits(weaponRecords[selectedSlot].obj, 0x20);
            resumeActiveInteractor(weaponRecords[selectedSlot].obj, weaponRecords[selectedSlot].obj->id);
        } else {
            activeWeaponSlot = lastActiveSlot = selectedSlot;
            if (weaponRecords[selectedSlot].kind == 0x19) {
                setRangeSquared(0);
                setAimRange(16000.0f);
                if (savedCamState == 0) {
                    savedCamState = getRadarCenterBody();
                }
                radarSetCenterBody(0);
                setCameraTrack(1);
            } else if (weaponRecords[selectedSlot].kind == 0x26) {
                setRangeSquared(0);
                setAimRange(16000.0f);
                if (savedCamState == 0) {
                    savedCamState = getRadarCenterBody();
                }
                radarSetCenterBody(0);
                setCameraTrack(2);
            } else if (getCamMode() & 0x40) {
                setPlayerFlag80(1);
                clearCameraMode(0x40);
                radarSetCenterBody(savedCamState);
                savedCamState = 0;
            }
        }
    }
}

