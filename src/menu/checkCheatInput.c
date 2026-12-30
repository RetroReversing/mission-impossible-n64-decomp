#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef struct { s8 keys[0xA]; s16 len; void (*fn)(s16, s16); s16 a; s16 b; } Cheat;
s32 getButtonsPressed(void);
void playSoundAt(s32, s32, s32);
extern s8 cheatInputBuf[];
extern s16 cheatInputLength;
extern Cheat cheatCodes[];

/* Reads the pad each frame, appends a letter for the pressed button to cheatInputBuf, and once five letters are in, runs the cheat whose sequence matches, if any. Clears the buffer after each full entry. */
void checkCheatInput(void) {
    u8 ok; /* the original never clears it when no button is pressed */
    u16 i;
    u16 j;

    if (getButtonsPressed() & 2) {
        cheatInputBuf[cheatInputLength++] = 'G';
        ok = 1;
    } else if (getButtonsPressed() & 1) {
        cheatInputBuf[cheatInputLength++] = 'D';
        ok = 1;
    } else if (getButtonsPressed() & 8) {
        cheatInputBuf[cheatInputLength++] = 'H';
        ok = 1;
    } else if (getButtonsPressed() & 4) {
        cheatInputBuf[cheatInputLength++] = 'B';
        ok = 1;
    } else if (getButtonsPressed() & 0x20) {
        cheatInputBuf[cheatInputLength++] = 'L';
        ok = 1;
    } else if (getButtonsPressed() & 0x10) {
        cheatInputBuf[cheatInputLength++] = 'R';
        ok = 1;
    } else if (getButtonsPressed() & 0x2000) {
        cheatInputBuf[cheatInputLength++] = 'Z';
        ok = 1;
    }
    if (ok) {
        for (i = 0; cheatCodes[i].len != 0; i++) {
            ok = 1;
            for (j = 0; j < cheatInputLength; j++) {
                if (cheatCodes[i].keys[j] != cheatInputBuf[j]) {
                    ok = 0;
                    break;
                }
            }
            if (ok) {
                break;
            }
        }
        if (!ok) {
            cheatInputLength = 0;
        } else if (cheatInputLength >= 5) {
            cheatInputLength = 0;
            if (cheatCodes[i].fn != 0) {
                playSoundAt(0x6F, 0, 0);
                cheatCodes[i].fn(cheatCodes[i].a, cheatCodes[i].b);
            }
        }
    }
}

