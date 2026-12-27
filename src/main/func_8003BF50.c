#include "common.h"

extern s16 D_80093D40;
extern s16 D_80093D42;

s32 func_8003BF50(void) {
    if (D_80093D40 == 0 && D_80093D42 == 0) {
        return 1;
    }
    return 0;
}
