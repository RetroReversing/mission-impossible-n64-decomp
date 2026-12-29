#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
s8 runMenuChoice(s32);
s32 runSelectMenu(s32);
s8 runMenuInfoScreen(s32);

/* Runs the three-step menu sequence: choice, then select, then info screen. Choice and info can step back, and the
 * select screen's 0x4000 and 0x8000 bits step back or forward. Returns 1 when the menu was used, 0 when it was cancelled. */
s32 runMenuSequence(void) {
    s16 step = 0;
    s16 selectResult;
    s16 choice;

    for (;;) {
        switch (step) {
        case 0:
            choice = runMenuChoice(2);
            if (choice == -1) {
                return 0;
            }
            step++;
            if (choice != 0) {
                return 1;
            }
            break;
        case 1:
            selectResult = runSelectMenu(2);
            if (selectResult & 0x4000) {
                step--;
            } else if (selectResult & 0x8000) {
                step++;
            } else {
                return 1;
            }
            break;
        case 2:
            if (runMenuInfoScreen(2) == -1) {
                step--;
                break;
            }
            return 1;
        }
    }
}
