#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
u8 getMenuMode(void);
extern u8 menuCursorMax;
extern u8 menuCursor;
extern u8 menuSavedCursor;

/* Resets the menu cursor and its maximum to a per-mode default, and saves the same value to menuSavedCursor. */ void resetMenuCursor(void) {
    s32 mode;
    u8 cursor;

    mode = getMenuMode() & 0xFF;
    switch (mode) {
        case 0:
            cursor = 0xFF;
            menuCursor = cursor;
            menuCursorMax = cursor;
            menuSavedCursor = cursor;
            break;
        case 1:
            cursor = 0xE6;
            menuCursor = cursor;
            menuCursorMax = cursor;
            menuSavedCursor = cursor;
            break;
        case 2:
            cursor = 0xCD;
            menuCursor = cursor;
            menuCursorMax = cursor;
            menuSavedCursor = cursor;
            break;
    }
    return;
}

