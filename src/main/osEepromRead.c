#include "decompdecomp_sync_1853f30838ba3d2bec8b.h"
#line 1 "func.c"
/* identical to osEepromRead in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromRead in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047590 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromRead in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromRead in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromRead in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEepromRead in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern void func_8007EA54(void);
extern void func_8007EAC0(void);
extern void __osPackEepReadData(u8);
extern s32 __osEepStatus(s32, u16 *);
extern void __osSiRawStartDma(s32, void *);
extern s32 osRecvMesg(s32, void *, s32);
extern u8 __osContLastCmd;
extern u8 __osEepPifRam[];

u32 osEepromRead(s32 arg0, u8 arg1, u8 *arg2) {
    u8 work[8];
    u8 buf[12];
    u16 st;
    u32 res;
    u8 *p;
    u8 *s;
    s32 i;
    func_8007EA54();
    res = __osEepStatus(arg0, (u16 *)work);
    st = (*(u16 *)work & 0xC000) & 0xFFFF;
    s = __osEepPifRam;
    if (res != 0) {
        func_8007EAC0();
        return 8;
    }
    if (st == 0x8000) {
        if (arg1 > 0x40) {
            func_8007EAC0();
            return -1;
        }
    } else if (st != 0xC000) {
        func_8007EAC0();
        return 8;
    }
    while (work[2] & 0x80) {
        __osEepStatus(arg0, (u16 *)work);
    }
    __osPackEepReadData(arg1);
    __osSiRawStartDma(1, __osEepPifRam);
    osRecvMesg(arg0, 0, 1);
    __osSiRawStartDma(0, __osEepPifRam);
    __osContLastCmd = 4;
    osRecvMesg(arg0, 0, 1);
    for (i = 3; i >= 0; i--) s++;
    __builtin_memcpy(buf, s, 12);
    res = (buf[1] & 0xC0) >> 4;
    if (res == 0) {
        p = buf + 4;
        do { *arg2++ = *p++; } while ((s32)p < (s32)(buf + 12));
    }
    func_8007EAC0();
    return res;
}

