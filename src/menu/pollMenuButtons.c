#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s32 getFirstPadButtons();
extern char menuButtonMaps[];
extern u16 menuDirsHeld;
extern s16 menuButtonsPressed;
extern u16 menuButtonMapIndex;

/* Reads the pad buttons and maps each one through the active button layout (menuButtonMaps, row
 * menuButtonMapIndex) into menu button bits. Stores the mapped bits as held and the newly pressed ones as pressed. */
void pollMenuButtons(void) {
    char *mapBase;
    s32 padButtons;
    s32 bitMask;
    s32 bitIndex;
    u16 mapped;
    char *row;
    u16 prevHeld;

    padButtons = getFirstPadButtons();
    mapped = 0;
    bitIndex = 0;
    bitMask = 1;
    mapBase = menuButtonMaps;
    row = mapBase + (menuButtonMapIndex << 5);
    do {
        if (padButtons & bitMask & 0xFFFF) {
            mapped |= *(u16 *)(row + ((bitIndex & 0xFFFF) * 2));
        }
        bitIndex += 1;
        bitMask *= 2;
    } while ((u32)(bitIndex & 0xFFFF) < 0x10U);
    prevHeld = menuDirsHeld;
    menuDirsHeld = mapped;
    menuButtonsPressed = mapped & ~prevHeld;
}
