#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
typedef s32 OSMesg_;
typedef struct OSMesgQueue_s OSMesgQueue_;
typedef struct OSTimer_s OSTimer_;
extern s32 osSetTimer(OSTimer_ *, u64, u64, OSMesgQueue_ *, OSMesg_ *);
extern s32 osRecvMesg(OSMesgQueue_ *, OSMesg_ *, s32);
extern s32 osEepromWrite(OSMesgQueue_ *, u8, u8 *);
extern u64 D_8008F0E0;
extern OSTimer_ D_800BADA8;
extern OSMesgQueue_ D_800BAFD0;
extern OSMesg_ D_800BA8B4;

s32 func_80075360(OSMesgQueue_ *mq, u8 address, u8 *buffer, s32 length) {
    s32 ret;

    ret = 0;
    if (address > 0x40) {
        return -1;
    }
    while (length > 0) {
        ret = osEepromWrite(mq, address, buffer);
        if (ret != 0) {
            return ret;
        }
        length -= 8;
        address++;
        buffer += 8;
        osSetTimer(&D_800BADA8, (u64) 12000 * D_8008F0E0 / 1000000, 0, &D_800BAFD0, &D_800BA8B4);
        osRecvMesg(&D_800BAFD0, 0, 1);
    }
    return ret;
}

