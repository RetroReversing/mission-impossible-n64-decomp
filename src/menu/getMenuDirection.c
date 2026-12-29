#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
u16 getButtonsPressed(void);
void playSoundAt(s32, s32, s32);
void pollMenuDirections(void);

/* Polls menu input and returns -1, 0 or 1 for a move, playing the cursor sound on a move. When verticalOnly is nonzero, only the 0x200/0x100 buttons count. */ s32 getMenuDirection(s32 verticalOnly) {
    u16 pressed;

    pollMenuDirections();
    pressed = getButtonsPressed();
    if (verticalOnly & 0xFF) {
        if (pressed & 0x200) {
            playSoundAt(0x53, 0, 0);
            return -1;
        }
        if (pressed & 0x100) {
            playSoundAt(0x53, 0, 0);
            return 1;
        }
        return 0;
    }
    if (pressed & 0x400) {
        playSoundAt(0x53, 0, 0);
        return 1;
    }
    if (pressed & 0x800) {
        playSoundAt(0x53, 0, 0);
        return -1;
    }
    return 0;
}
