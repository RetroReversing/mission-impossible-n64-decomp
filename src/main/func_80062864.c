#include "common.h"

void func_80062864(u8 *arg0) {
    *(u16 *)(arg0 + 0xB0) = *(u16 *)((*(u16 *)(arg0 + 0xA4) * 2) + *(s32 *)(arg0 + 0xBC));
}
