#include "common.h"

s32 func_8000EB20();

s32 func_8005A0B4(void) {
    s32 v = func_8000EB20() & 0x40;
    return v != 0;
}
