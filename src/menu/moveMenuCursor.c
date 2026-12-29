#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { u16 m0; u16 m2; u16 m4; s16 m6; s16 m8; s16 mA; s16 mC; u16 mE; s16 m10; } Info;
typedef struct { s16 m0; u16 m2; u16 m4; s16 m6; s16 m8; s16 mA; s16 mC; u16 mE; u16 m10; } Info2;
extern Info2 recordTable[];
extern Info2 spawnTable[];
extern s16 menuSelTable[][10];
extern s16 (*menuPartTable[])[10];
extern u8 menuPartIndex;
extern u8 menuSelIndex;
void pollPadButtons(void);
void pollMenuDirections(void);
u16 getButtonsPressed(void);
u16 playSoundAt(u16, void *, u16);

static inline Info2 *findA(s16 id) {
    s16 i;
    for (i = 0; recordTable[i].m0 != -1; i++) {
        if ((s16) recordTable[i].m10 == id) {
            return &recordTable[i];
        }
    }
    return (Info2 *) -1;
}
static inline Info2 *findB(s16 id) {
    s16 i;
    for (i = 0; spawnTable[i].m0 != -1; i++) {
        if (spawnTable[i].m0 == id) {
            return &spawnTable[i];
        }
    }
    return (Info2 *) -1;
}

/* Moves the menu cursor one entry up or down (on the directional buttons), or resets it
 * to the first entry when reset is set. Returns 1 and the new entry when it moved. */
s32 moveMenuCursor(s16 *index, Info2 **outItem, u8 reset, u8 useTableA) {
    s8 step;
    u16 buttons;

    if (reset) {
        step = 1;
        *index = -1;
        pollPadButtons();
    } else {
        pollMenuDirections();
        buttons = getButtonsPressed();
        if (buttons & 0x200) {
            playSoundAt(0x53, 0, 0);
            step = -1;
        } else if (buttons & 0x100) {
            playSoundAt(0x53, 0, 0);
            step = 1;
        } else {
            step = 0;
        }
    }
    if (step == 1) {
        if (useTableA) {
            if (menuSelTable[menuSelIndex][*index + 1] != -1) {
                *index += 1;
                *outItem = findA(menuSelTable[menuSelIndex][*index]);
                return 1;
            }
        } else {
            s32 k = menuPartIndex;
            if (menuPartTable[menuSelIndex][k][*index + 1] != -1) {
                *index += 1;
                *outItem = findB(menuPartTable[menuSelIndex][menuPartIndex][*index]);
                return 1;
            }
        }
    } else if (step == -1) {
        *index -= 1;
        if (*index < 0) {
            *index = 0;
            return 0;
        }
        if (useTableA) {
            *outItem = findA(menuSelTable[menuSelIndex][*index]);
        } else {
            *outItem = findB(menuPartTable[menuSelIndex][menuPartIndex][*index]);
        }
        return 1;
    }
    return 0;
}

