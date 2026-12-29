#include "decompdecomp_sync_12f5c6091cbb66ba4851.h"
#line 1 "func.c"
extern u8 D_800BA904[];
extern s32 D_800BA90C;
extern s32 D_800BA910;
extern s32 leoDiskBuffer;
extern s32 __osPiTable;
s32 bzero(void *, s32);
s32 __osDisableInt(void);
void __osRestoreInt(s32);

/* Sets up the Leo disk drive: fills in the timing bytes and the drive's registers, clears the buffer, and
 * links the buffer into the PI device list. Returns the buffer. */
void *osLeoDiskInit(void) {
    u8 *buf = D_800BA904;
    s32 oldPiTable;
    s32 savedInt;

    buf[0] = 2;
    D_800BA90C = 0xA5000000;
    buf[1] = 3;
    buf[4] = 6;
    buf[2] = 6;
    buf[5] = 1;
    buf[3] = 2;
    *(volatile s32 *)0xA4600024 = 3;
    *(volatile s32 *)0xA4600028 = 6;
    *(volatile s32 *)0xA460002C = 6;
    *(volatile s32 *)0xA4600030 = 2;
    D_800BA910 = 0;
    bzero(buf + 0x10, 0x60);
    savedInt = __osDisableInt();
    oldPiTable = __osPiTable;
    __osPiTable = (s32)(buf - 4);
    leoDiskBuffer = (s32)(buf - 4);
    *(s32 *)(buf - 4) = oldPiTable;
    __osRestoreInt(savedInt);
    return buf - 4;
}

