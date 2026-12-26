#include "common.h"

extern s8 *D_80093D04;

s32 func_8003A5D4(s16 arg0) {
    s8 *p = D_80093D04 + arg0 * 0x2C;
    return p[0x29] == 1;
}
