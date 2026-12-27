#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x6A]; u16 id; } Obj;
typedef struct { Obj *obj; u16 kind; u8 pad6[10]; } Slot;
void func_80004244(Obj *, u16);
u16 func_8000EB20(void);
void func_80023670(s32);
void func_80023684(f32);
void func_8003C4EC(s32);
void func_80055B7C(s32);
s32 func_80055B88(void);
void objClearFlags(Obj *, s32);
void func_80002610(Obj *, s32);
void clearCameraMode(u16);
void func_80010178(s32);
extern u16 selectedSlot;
extern u16 slotCount;
extern s16 liveSlotRingPos;
extern s16 emptySlotRingPos;
extern u16 lastActiveSlot;
extern u16 activeSlot;
extern u16 emptySlotRingLen;
extern Slot slotTable[];
extern u16 emptySlotRing[];
extern u16 liveSlotRing[];
extern u16 liveSlotRingLen;
extern s32 savedCamState;

/* Selects the slot holding obj, keeps the live/empty rings in step, and starts or stops the camera focus when the active slot changes. */ void updateSelectedSlot(Obj *obj) {
    s16 slotIndex;

    selectedSlot = 0;
    for (slotIndex = 0; slotIndex < slotCount; slotIndex++) {
        if (slotTable[slotIndex].obj == obj) {
            selectedSlot = slotIndex;
            break;
        }
    }
    if (slotTable[selectedSlot].obj != NULL && slotTable[selectedSlot].obj->id != 0xFFFF) {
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
    if (activeSlot != selectedSlot) {
        if (slotTable[selectedSlot].obj != NULL && slotTable[selectedSlot].obj->id != 0xFFFF) {
            objClearFlags(slotTable[selectedSlot].obj, 0x10);
            objClearFlags(slotTable[selectedSlot].obj, 0x20);
            func_80002610(slotTable[selectedSlot].obj, 0x20);
            func_80004244(slotTable[selectedSlot].obj, slotTable[selectedSlot].obj->id);
        } else {
            activeSlot = lastActiveSlot = selectedSlot;
            if (slotTable[selectedSlot].kind == 0x19) {
                func_80023670(0);
                func_80023684(16000.0f);
                if (savedCamState == 0) {
                    savedCamState = func_80055B88();
                }
                func_80055B7C(0);
                func_80010178(1);
            } else if (slotTable[selectedSlot].kind == 0x26) {
                func_80023670(0);
                func_80023684(16000.0f);
                if (savedCamState == 0) {
                    savedCamState = func_80055B88();
                }
                func_80055B7C(0);
                func_80010178(2);
            } else if (func_8000EB20() & 0x40) {
                func_8003C4EC(1);
                clearCameraMode(0x40);
                func_80055B7C(savedCamState);
                savedCamState = 0;
            }
        }
    }
}

