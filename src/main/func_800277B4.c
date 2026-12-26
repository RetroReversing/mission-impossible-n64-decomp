#include "common.h"

s32 func_8006C364(void);
extern s32 D_80000300;
extern s32 D_80093A98[];

void func_800277B4(s16 arg0, s16 arg1) {
    D_80093A98[arg0] = arg1 * (D_80000300 != 0 ? 6 : 5) + func_8006C364();
}
