#include "common.h"

s32 func_800467E0(s16 arg0, s16 arg1, void *arg2) {
    if ((arg0 >= *(s16 *)((s8 *)arg2 + 2)) && (*(s16 *)((s8 *)arg2 + 8) >= arg0) && (arg1 >= *(s16 *)((s8 *)arg2 + 6)) && (*(s16 *)((s8 *)arg2 + 0xC) >= arg1)) {
        return 1;
    }
    return 0;
}
