#include "common.h"

extern u8 D_800A1F39;
extern u8 D_800A1F3A;

void func_8006C2F0(void) {
    u8 *flag = &D_800A1F39;

loop:
    if (*flag != 0 || D_800A1F3A != 0) {
        flag = &D_800A1F39;
        goto loop;
    }
}
