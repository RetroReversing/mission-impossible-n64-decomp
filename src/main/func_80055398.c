#include "common.h"

extern u8 *D_8009C770;

s8 func_80055398(s32 arg0) {
    return (s8) (D_8009C770[arg0] & 0xF0);
}
