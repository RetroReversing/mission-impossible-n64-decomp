#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
typedef s32 (*ReadFn)(s32, void *, s32, s32);
extern ReadFn resourceReadFn;
void debugPrint(const char *);

/* Reads the 0x534F4F4C ("SOOL") resource header from handle into hdr through the read
 * callback, then sets the data and table pointers. Returns 1 on success, 0 otherwise. */
s32 readSoolHeader(u8 *hdr, s32 handle) {
    if (resourceReadFn == NULL) {
        debugPrint("NULL");
    }
    if (resourceReadFn(handle, hdr, 4, 0) < 4) {
        return 0;
    }
    if (*(s32 *)hdr != 0x534F4F4C) {
        return 0;
    }
    if (resourceReadFn(handle, hdr + 4, 4, 4) < 4) {
        return 0;
    }
    if (resourceReadFn(handle, hdr + 8, 2, 8) < 2) {
        return 0;
    }
    *(s32 *)(hdr + 0x18) = handle + 0xC;
    *(s32 *)(hdr + 0xC) = handle + 0xC;
    *(s32 *)(hdr + 0x10) = *(s32 *)(hdr + 0x18) + *(u16 *)(hdr + 8) * 4;
    *(s32 *)(hdr + 0x14) = *(s32 *)(hdr + 0x18) + *(u16 *)(hdr + 8) * 4 + *(u16 *)(hdr + 8) * 2;
    return 1;
}

