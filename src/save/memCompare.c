#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
/* identical to memcmp in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* identical to func_80057E60 in BRUNSWICKBOWLING (matched), with its names changed by decompdecomp */
/* identical to compareMemory in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
/* Compares size bytes at left and right, returning the first difference or 0. Once both pointers are aligned it compares whole words. */ /* Compares count bytes at left and right like memCompare, returning the first difference or 0; compares whole words once both pointers are aligned. */ s32 memCompare(u8 *left, u8 *right, u32 size) {
    s32 diff;
    u32 tailSize;

    if (size == 0) {
        return 0;
    }

    if (((u32)left - (u32)right) & 3) {
        while (size-- != 0) {
            diff = *left++ - *right++;
            if (diff != 0) {
                return diff;
            }
        }
        return 0;
    }

    if ((u32)left & 1) {
        diff = *left++ - *right++;
        if (diff != 0) {
            return diff;
        }
        size -= 1;
    }

    if (size >= 2 && ((u32)left & 2)) {
        diff = *(u16 *)left - *(u16 *)right;
        right += 2;
        left += 2;
        if (diff != 0) {
            return diff;
        }
        size -= 2;
    }

    tailSize = size;
    size = tailSize >> 2;
    while (size-- != 0) {
        diff = *(u32 *)left - *(u32 *)right;
        right += 4;
        left += 4;
        if (diff != 0) {
            return diff;
        }
    }

    if (tailSize & 2) {
        diff = *(u16 *)left - *(u16 *)right;
        right += 2;
        left += 2;
        if (diff != 0) {
            return diff;
        }
    }

    if (tailSize & 1) {
        diff = *left - *right;
        if (diff != 0) {
            return diff;
        }
    }

    return 0;
}

