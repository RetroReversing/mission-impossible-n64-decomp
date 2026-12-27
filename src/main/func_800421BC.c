#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x6A]; u16 id; } Obj;
typedef struct { Obj *obj; u16 kind; s16 count; s32 w8; u16 hC; s16 icon; } Slot;
s32 func_80035E9C(void);
void func_8006E35C(s32);
void func_8006C9BC(u8);
void func_80063480(s16);
void func_80023670(s32);
void func_80023684(f32);
s32 func_80055B88(void);
void func_80055B7C(s32);
void func_80010178(s16);
u16 func_8000E2E0(void);
u16 func_8000EB20(void);
s32 getFrameCount(void);
u8 func_8003D0F4(void);
u8 func_80048C68(void);
u8 func_8003C348(s32);
s8 func_80027080(void);
void objClearFlags(Obj *, s32);
void func_80002610(Obj *, s32);
void func_80004244(Obj *, u16);
void func_8003C4EC(s32);
void clearCameraMode(u16);
void func_800638FC(s16, s16, s16);
void func_80063A10(s32, s16, s16);
void func_8006C9A0(u8, u8, u8);
void drawText(s32, s16, s16, char *, u8);
void func_80056300(s32, s16, s16, s16, s16, u8, u8, u8, u8);
int sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
extern s32 osTvType;
extern u16 selectedSlot;
extern u16 slotCount;
extern u8 D_80089414;
extern s16 emptySlotRingPos;
extern s16 liveSlotRingPos;
extern u16 lastActiveSlot;
extern u8 D_8008941C;
extern s16 D_8008941E;
extern s16 D_80089420;
extern s16 D_80089422;
extern s16 D_80089424;
extern u16 activeSlot;
extern u16 D_80093F12[3];
extern u16 D_80093F18[3];
extern u8 D_80093F1E;
extern u16 emptySlotRingLen;
extern Slot slotTable[];
extern u16 emptySlotRing[];
extern s32 D_800A9854;
extern u16 liveSlotRing[];
extern u16 liveSlotRingLen;
extern s32 savedCamState;

static inline void sort_slots(void) {
    s16 i;

    emptySlotRingLen = 0;
    liveSlotRingLen = 0;
    for (i = 0; i < slotCount; i++) {
        if (slotTable[i].obj != NULL && slotTable[i].obj->id != 0xFFFF) {
            *(liveSlotRing + liveSlotRingLen) = i; liveSlotRingLen++;
        } else {
            *(emptySlotRing + emptySlotRingLen) = i; emptySlotRingLen++;
        }
    }
}

static inline u8 elapsed(s16 n) {
    s32 t;

    t = getFrameCount();
    if (osTvType != 0) {
        if ((t - D_800A9854) / 60 >= n) {
            return 1;
        }
        return 0;
    } else {
        if ((t - D_800A9854) / 50 >= n) {
            return 1;
        }
        return 0;
    }
}

void func_800421BC(s32 arg0) {
    char buf[4];
    s16 i;
    s16 n;
    s16 pos;
    u16 kind;

    func_8006E35C(func_80035E9C());
    func_8006C9BC(0xFF);
    func_80063480(0x67);
    func_80063480(2);
    if (D_8008941C != 0) {
        if (D_80089422 == 0) {
            if (D_80089424 == 0) {
                func_80023670(0);
                func_80023684(16000.0f);
                if (savedCamState == 0) {
                    savedCamState = func_80055B88();
                }
                func_80055B7C(0);
                func_80010178(1);
                D_80089424 = 1;
            }
        } else if (D_80089424 == 0) {
            func_80023670(0);
            func_80023684(16000.0f);
            if (savedCamState == 0) {
                savedCamState = func_80055B88();
            }
            func_80055B7C(0);
            func_80010178(2);
            D_80089424 = 1;
        }
        if (func_8000E2E0() & 0x4000) {
            D_80089424 = 0;
            if (D_80089422 == 0) {
                D_80089422 = 1;
            } else {
                D_80089422 = 0;
            }
        }
    } else if (D_80089414 != 0) {
        if (func_8000E2E0() & 2) {
            D_800A9854 = getFrameCount();
            D_8008941E = 0xFF;
            D_80089414 = 0;
            liveSlotRingPos = 0;
            D_80089420 = 1;
        }
        if (func_8003D0F4() == 0) {
            sort_slots();
            if (func_8000E2E0() & 0x4000) {
                if (D_80089420 == 1) {
                    emptySlotRingPos++;
                } else {
                    D_80089420 = 1;
                }
                if (emptySlotRingPos >= emptySlotRingLen) {
                    emptySlotRingPos = 0;
                }
                selectedSlot = emptySlotRing[emptySlotRingPos];
            }
            if ((func_8000E2E0() & 4) && liveSlotRingLen != 0) {
                if (D_80089420 == 0) {
                    liveSlotRingPos++;
                } else {
                    D_80089420 = 0;
                }
                if (liveSlotRingPos >= liveSlotRingLen) {
                    liveSlotRingPos = 0;
                }
                selectedSlot = liveSlotRing[liveSlotRingPos];
            }
            if (func_8000E2E0() & 0x8000) {
                if (func_80027080() == 1) {
                    if (slotTable[selectedSlot].obj != NULL && slotTable[selectedSlot].obj->id != 0xFFFF && slotTable[selectedSlot].count > 0) {
                        objClearFlags(slotTable[selectedSlot].obj, 0x10);
                        objClearFlags(slotTable[selectedSlot].obj, 0x20);
                        func_80002610(slotTable[selectedSlot].obj, 0x20);
                        func_80004244(slotTable[selectedSlot].obj, slotTable[selectedSlot].obj->id);
                        liveSlotRingPos = 0;
                        D_800A9854 = getFrameCount();
                        D_8008941E = 0xFF;
                        D_80089414 = 0;
                        D_80089420 = 1;
                    } else {
                        liveSlotRingPos = 0;
                        lastActiveSlot = activeSlot = selectedSlot;
                        D_800A9854 = getFrameCount();
                        D_8008941E = 0xFF;
                        D_80089420 = 1;
                        D_80089414 = 0;
                        if (slotTable[lastActiveSlot].kind == 0x19) {
                            func_80023670(0);
                            func_80023684(16000.0f);
                            if (savedCamState == 0) {
                                savedCamState = func_80055B88();
                            }
                            func_80055B7C(0);
                            func_80010178(1);
                        } else if (slotTable[lastActiveSlot].kind == 0x26) {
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
                } else {
                    D_800A9854 = getFrameCount();
                    D_8008941E = 0xFF;
                    D_80089414 = 0;
                    liveSlotRingPos = 0;
                    D_80089420 = 1;
                }
            }
        }
        D_80093F12[1] = emptySlotRing[emptySlotRingPos];
        if (emptySlotRingPos == 0) {
            D_80093F12[0] = emptySlotRing[emptySlotRingLen - 1];
        } else {
            D_80093F12[0] = emptySlotRing[emptySlotRingPos - 1];
        }
        if (emptySlotRingPos >= emptySlotRingLen - 1) {
            D_80093F12[2] = emptySlotRing[0];
        } else {
            D_80093F12[2] = emptySlotRing[emptySlotRingPos + 1];
        }
        D_80093F18[1] = liveSlotRing[liveSlotRingPos];
        if (liveSlotRingPos == 0) {
            D_80093F18[0] = liveSlotRing[liveSlotRingLen - 1];
        } else {
            D_80093F18[0] = liveSlotRing[liveSlotRingPos - 1];
        }
        if (liveSlotRingPos >= liveSlotRingLen - 1) {
            D_80093F18[2] = liveSlotRing[0];
        } else {
            D_80093F18[2] = liveSlotRing[liveSlotRingPos + 1];
        }
        if (liveSlotRingLen != 0) {
            n = (liveSlotRingLen < 3) ? liveSlotRingLen : 3;
            for (i = 0; i < n; i++) {
                func_80063480(slotTable[D_80093F18[i]].icon);
                pos = 0xAD - (n - i) * 32;
                func_800638FC(slotTable[D_80093F18[i]].icon, 0x103, pos);
                if (D_80093F18[i] == selectedSlot) {
                    func_800638FC(0x67, 0x103, pos);
                    func_80063A10(arg0, 0x67, 0x7F);
                    func_80063A10(arg0, slotTable[D_80093F18[i]].icon, 0xFF);
                    func_8006C9A0(0xD2, 0xD2, 0xD2);
                } else {
                    func_800638FC(2, 0x103, pos);
                    func_80063A10(arg0, 2, 0x7F);
                    func_80063A10(arg0, slotTable[D_80093F18[i]].icon, 0x7F);
                    func_8006C9A0(0x96, 0x96, 0x96);
                }
                if (slotTable[D_80093F18[i]].count < 100) {
                    sprintf(buf, "%02d", slotTable[D_80093F18[i]].count);
                } else {
                    strcpy(buf, "99");
                }
                if (slotTable[D_80093F18[i]].count != 0) {
                    drawText(arg0, 0x103, 0xCD - (n - i) * 32, buf, 0);
                }
            }
        }
        if (emptySlotRingLen != 0) {
            n = (emptySlotRingLen < 3) ? emptySlotRingLen : 3;
            for (i = 0; i < n; i++) {
                func_80063480(slotTable[D_80093F12[i]].icon);
                pos = 0xFE - (n - i) * 32;
                func_800638FC(slotTable[D_80093F12[i]].icon, pos, 0xB2);
                if (D_80093F12[i] == selectedSlot) {
                    func_800638FC(0x67, pos, 0xB2);
                    func_80063A10(arg0, 0x67, 0x7F);
                    func_80063A10(arg0, slotTable[D_80093F12[i]].icon, 0xFF);
                    func_8006C9A0(0xD2, 0xD2, 0xD2);
                } else {
                    func_800638FC(2, pos, 0xB2);
                    func_80063A10(arg0, 2, 0x7F);
                    func_80063A10(arg0, slotTable[D_80093F12[i]].icon, 0x7F);
                    func_8006C9A0(0x96, 0x96, 0x96);
                }
                if (slotTable[D_80093F12[i]].count < 100) {
                    sprintf(buf, "%02d", slotTable[D_80093F12[i]].count);
                } else {
                    strcpy(buf, "99");
                }
                if (slotTable[D_80093F12[i]].count != 0) {
                    kind = slotTable[D_80093F12[i]].kind;
                    if (kind != 0x19 && kind != 0x26 && kind != 0x36 && kind != 0x34) {
                        drawText(arg0, 0x100 - (n - i) * 32, 0xD0, buf, 0);
                    }
                }
            }
        }
    } else {
        if (D_80093F1E != 0) {
            D_800A9854 = getFrameCount();
            D_8008941E = 0xFF;
            D_80089414 = 0;
            liveSlotRingPos = 0;
            D_80089420 = 1;
            D_80093F1E = 0;
        }
        selectedSlot = activeSlot;
        if (func_80048C68() && (func_8000E2E0() & 0x4000) && !func_8003D0F4() && slotCount > 1) {
            D_80089414 = 1;
        }
        if (!func_8003C348(0x80000)) {
            if (D_8008941E > 0x4B) {
                if (elapsed(5)) {
                    D_8008941E -= 5;
                }
                func_80063480(0x21);
                func_800638FC(0x21, 0x103, 0xB2);
                func_80063A10(arg0, 0x21, D_8008941E - 0x4B);
                func_80063480(slotTable[lastActiveSlot].icon);
                func_800638FC(slotTable[lastActiveSlot].icon, 0x103, 0xB2);
                func_80063A10(arg0, slotTable[lastActiveSlot].icon, D_8008941E);
            }
            if (slotTable[lastActiveSlot].count < 100) {
                sprintf(buf, "%02d", slotTable[lastActiveSlot].count);
            } else {
                strcpy(buf, "99");
            }
            if (slotTable[lastActiveSlot].count != 0) {
                kind = slotTable[lastActiveSlot].kind;
                if (kind != 0x19 && kind != 0x26 && kind != 0x36 && kind != 0x34) {
                    func_8006C9A0(0xD2, 0xD2, 0xD2);
                    func_80056300(arg0, 0x112, 0xCB, 0x121, 0xD3, 1, 1, 1, 0x50);
                    drawText(arg0, 0x113, 0xD2, buf, 0);
                }
            }
        }
    }
}

