#include "common.h"

extern u16 D_8008E6D6;
extern s32 D_8008E6FC;

void func_8006BF10(s32 arg0) {
    if (D_8008E6D6 == 2) {
        arg0 = arg0 & 0xFFFF;
        D_8008E6FC = (arg0 << 16) | arg0;
        return;
    }
    D_8008E6FC = arg0;
}
