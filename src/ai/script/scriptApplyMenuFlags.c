#include "common.h"

/* Script op: if the value two entries down the script stack is 0x80, reset the menu fade;
 * otherwise OR that value into menuFlags. */
void setMenuFlags();
void menuResetFade();
s16 scriptStackTop();

void scriptApplyMenuFlags(s32 script, s32 stack) {
    if (scriptStackTop(stack, 2) == 0x80) {
        menuResetFade();
        return;
    }
    setMenuFlags((s32) scriptStackTop(stack, 2));
}
