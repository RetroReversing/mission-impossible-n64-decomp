#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef struct { u16 m0; u16 m2; u16 m4; s16 m6; s16 m8; s16 mA; s16 mC; u16 mE; s16 m10; } Info;
typedef struct { s16 m0; u16 m2; u16 m4; s16 m6; s16 m8; s16 mA; s16 mC; u16 mE; u16 m10; } Info2;
extern Info2 D_8008A0F8[];
extern Info2 D_8008A284[];
extern s16 D_8008ABC4[][10];
extern s16 (*D_8008AB14[])[10];
extern u8 lastMenuPart;
extern u8 lastMenuSel;
void func_8000E100(void);
void func_8000E1D4(void);
u16 func_8000E2E0(void);
u16 func_8000D014(u16, void *, u16);

static inline Info2 *findA(s16 id) {
    s16 i;
    for (i = 0; D_8008A0F8[i].m0 != -1; i++) {
        if ((s16) D_8008A0F8[i].m10 == id) {
            return &D_8008A0F8[i];
        }
    }
    return (Info2 *) -1;
}
static inline Info2 *findB(s16 id) {
    s16 i;
    for (i = 0; D_8008A284[i].m0 != -1; i++) {
        if (D_8008A284[i].m0 == id) {
            return &D_8008A284[i];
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
        func_8000E100();
    } else {
        func_8000E1D4();
        buttons = func_8000E2E0();
        if (buttons & 0x200) {
            func_8000D014(0x53, 0, 0);
            step = -1;
        } else if (buttons & 0x100) {
            func_8000D014(0x53, 0, 0);
            step = 1;
        } else {
            step = 0;
        }
    }
    if (step == 1) {
        if (useTableA) {
            if (D_8008ABC4[lastMenuSel][*index + 1] != -1) {
                *index += 1;
                *outItem = findA(D_8008ABC4[lastMenuSel][*index]);
                return 1;
            }
        } else {
            s32 k = lastMenuPart;
            if (D_8008AB14[lastMenuSel][k][*index + 1] != -1) {
                *index += 1;
                *outItem = findB(D_8008AB14[lastMenuSel][lastMenuPart][*index]);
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
            *outItem = findA(D_8008ABC4[lastMenuSel][*index]);
        } else {
            *outItem = findB(D_8008AB14[lastMenuSel][lastMenuPart][*index]);
        }
        return 1;
    }
    return 0;
}

