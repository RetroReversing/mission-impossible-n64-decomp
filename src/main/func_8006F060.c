#include "common.h"

extern u8 D_8008E721;
extern s32 D_800A3100;

s32 func_8006F060(u16 arg0) {
    if (arg0 < D_8008E721) {
        return (&D_800A3100)[arg0];
    }
    return 1;
}
