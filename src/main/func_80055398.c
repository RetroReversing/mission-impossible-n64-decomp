#include "common.h"

extern u8 *menuEntries;

s8 func_80055398(s32 arg0) {
    return (s8) (menuEntries[arg0] & 0xF0);
}
